#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Sockets {
namespace offsets {
struct IOControlCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2895u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IOControlCode : ::System::Int64 {
    AsyncIO = 2147772029LL,
    NonBlockingIO = 2147772030LL,
    DataToRead = 1074030207LL,
    OobDataRead = 1074033415LL,
    AssociateHandle = 2281701377LL,
    EnableCircularQueuing = 671088642LL,
    Flush = 671088644LL,
    GetBroadcastAddress = 1207959557LL,
    GetExtensionFunctionPointer = 3355443206LL,
    GetQos = 3355443207LL,
    GetGroupQos = 3355443208LL,
    MultipointLoopback = 2281701385LL,
    MulticastScope = 2281701386LL,
    SetQos = 2281701387LL,
    SetGroupQos = 2281701388LL,
    TranslateHandle = 3355443213LL,
    RoutingInterfaceQuery = 3355443220LL,
    RoutingInterfaceChange = 2281701397LL,
    AddressListQuery = 1207959574LL,
    AddressListChange = 671088663LL,
    QueryTargetPnpHandle = 1207959576LL,
    NamespaceChange = 2281701401LL,
    AddressListSort = 3355443225LL,
    ReceiveAll = 2550136833LL,
    ReceiveAllMulticast = 2550136834LL,
    ReceiveAllIgmpMulticast = 2550136835LL,
    KeepAliveValues = 2550136836LL,
    AbsorbRouterAlert = 2550136837LL,
    UnicastInterface = 2550136838LL,
    LimitBroadcasts = 2550136839LL,
    BindToInterface = 2550136840LL,
    MulticastInterface = 2550136841LL,
    AddMulticastGroupOnInterface = 2550136842LL,
    DeleteMulticastGroupFromInterface = 2550136843LL,
};
static_assert(sizeof(IOControlCode) == 0x8, "IOControlCode enum size mismatch");
} // namespace System::Net::Sockets
