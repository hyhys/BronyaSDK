#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyGroup.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"

#define RPG_CLIENT_NOTIFYMANAGER_NOTIFYHANDLERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE23230)

namespace RPG::Client {
namespace offsets {
struct NotifyManager__NotifyHandlerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61700u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Handler = 0x10u;
    static constexpr ::std::size_t kField_Add = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::size_t kField_Group = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE23230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotifyManager__NotifyHandlerInfo_TypeDefinitionIndex = 61700u;
#pragma pack(push, 1)
class NotifyManager__NotifyHandlerInfo : public ::Il2CppObject {
public:
    ::RPG::Client::NotifyHandler* Handler; // 0x10
    ::System::Boolean Add; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::Client::NotifyType Type; // 0x1C
    ::RPG::Client::NotifyGroup Group; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE23230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NotifyGroup a1, ::RPG::Client::NotifyType a2, ::RPG::Client::NotifyHandler* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_NOTIFYHANDLERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_NOTIFYHANDLERINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotifyManager__NotifyHandlerInfo) == 0x28, "NotifyManager__NotifyHandlerInfo size mismatch");
static_assert(offsetof(NotifyManager__NotifyHandlerInfo, Handler) == 0x10, "NotifyManager__NotifyHandlerInfo.Handler offset mismatch");
static_assert(offsetof(NotifyManager__NotifyHandlerInfo, Add) == 0x18, "NotifyManager__NotifyHandlerInfo.Add offset mismatch");
static_assert(offsetof(NotifyManager__NotifyHandlerInfo, Type) == 0x1C, "NotifyManager__NotifyHandlerInfo.Type offset mismatch");
static_assert(offsetof(NotifyManager__NotifyHandlerInfo, Group) == 0x20, "NotifyManager__NotifyHandlerInfo.Group offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
