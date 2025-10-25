def delete_elem(self, data):
    cur=self.head
    prev=cur
    while(cur is not None):
        if (cur==data):
            prev.next=cur.next
            cur=None
        prev=cur
        cur=cur.next    
        break


void delete_elem(data){
    cur=head
}