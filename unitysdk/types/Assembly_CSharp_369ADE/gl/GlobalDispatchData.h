#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GLOBALDISPATCHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3CB4E0)

namespace RPG::Client {
namespace offsets {
struct GlobalDispatchData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72547u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Url = 0x10u;
    static constexpr ::std::size_t kField_ForceUpdateUrl = 0x18u;
    static constexpr ::std::size_t kField_ServerList = 0x20u;
    static constexpr ::std::size_t kField_ForceUpdateMsg = 0x28u;
    static constexpr ::std::size_t kField_IsForceUpdate = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3CB4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalDispatchData_TypeDefinitionIndex = 72547u;
#pragma pack(push, 1)
class GlobalDispatchData : public ::Il2CppObject {
public:
    using ServerData = ::RPG::Client::GlobalDispatchData__ServerData;
    ::System::String* Url; // 0x10
    ::System::String* ForceUpdateUrl; // 0x18
    ::Il2CppList<::RPG::Client::GlobalDispatchData__ServerData*>* ServerList; // 0x20
    ::System::String* ForceUpdateMsg; // 0x28
    ::System::Boolean IsForceUpdate; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3CB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALDISPATCHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALDISPATCHDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalDispatchData) == 0x38, "GlobalDispatchData size mismatch");
static_assert(offsetof(GlobalDispatchData, Url) == 0x10, "GlobalDispatchData.Url offset mismatch");
static_assert(offsetof(GlobalDispatchData, ForceUpdateUrl) == 0x18, "GlobalDispatchData.ForceUpdateUrl offset mismatch");
static_assert(offsetof(GlobalDispatchData, ServerList) == 0x20, "GlobalDispatchData.ServerList offset mismatch");
static_assert(offsetof(GlobalDispatchData, ForceUpdateMsg) == 0x28, "GlobalDispatchData.ForceUpdateMsg offset mismatch");
static_assert(offsetof(GlobalDispatchData, IsForceUpdate) == 0x30, "GlobalDispatchData.IsForceUpdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
