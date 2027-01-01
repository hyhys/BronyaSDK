#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyGroup.h"

#define RPG_CLIENT_NOTIFYMANAGER_RSPHANDLERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE24880)

namespace RPG::Client {
namespace offsets {
struct NotifyManager__RspHandlerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61701u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Handler = 0x10u;
    static constexpr ::std::size_t kField_Group = 0x18u;
    static constexpr ::std::size_t kField_CmdID = 0x1Cu;
    static constexpr ::std::size_t kField_Add = 0x1Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE24880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotifyManager__RspHandlerInfo_TypeDefinitionIndex = 61701u;
#pragma pack(push, 1)
class NotifyManager__RspHandlerInfo : public ::Il2CppObject {
public:
    ::RPG::Client::RspHandler* Handler; // 0x10
    ::RPG::Client::NotifyGroup Group; // 0x18
    ::System::UInt16 CmdID; // 0x1C
    ::System::Boolean Add; // 0x1E
    ::std::uint8_t _tail_pad_0x1F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NotifyGroup, ::System::UInt16, ::RPG::Client::RspHandler*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE24880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NotifyGroup a1, ::System::UInt16 a2, ::RPG::Client::RspHandler* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOTIFYMANAGER_RSPHANDLERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyGroup, ::System::UInt16, ::RPG::Client::RspHandler*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOTIFYMANAGER_RSPHANDLERINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotifyManager__RspHandlerInfo) == 0x20, "NotifyManager__RspHandlerInfo size mismatch");
static_assert(offsetof(NotifyManager__RspHandlerInfo, Handler) == 0x10, "NotifyManager__RspHandlerInfo.Handler offset mismatch");
static_assert(offsetof(NotifyManager__RspHandlerInfo, Group) == 0x18, "NotifyManager__RspHandlerInfo.Group offset mismatch");
static_assert(offsetof(NotifyManager__RspHandlerInfo, CmdID) == 0x1C, "NotifyManager__RspHandlerInfo.CmdID offset mismatch");
static_assert(offsetof(NotifyManager__RspHandlerInfo, Add) == 0x1E, "NotifyManager__RspHandlerInfo.Add offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
