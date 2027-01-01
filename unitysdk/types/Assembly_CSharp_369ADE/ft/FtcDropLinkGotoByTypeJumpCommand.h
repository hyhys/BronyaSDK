#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/go/GotoType.h"

#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKGOTOBYTYPEJUMPCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xDE637C0)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKGOTOBYTYPEJUMPCOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDE637D0)

namespace RPG::Client::Compliance::Ftc::DropLink {
namespace offsets {
struct FtcDropLinkGotoByTypeJumpCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78234u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GotoParams = 0x10u;
    static constexpr ::std::size_t kField_m_GotoType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE637C0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xDE637D0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FtcDropLinkGotoByTypeJumpCommand_TypeDefinitionIndex = 78234u;
#pragma pack(push, 1)
class FtcDropLinkGotoByTypeJumpCommand : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* m_GotoParams; // 0x10
    ::RPG::GameCore::GotoType m_GotoType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GotoType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE637C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GotoType a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKGOTOBYTYPEJUMPCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GotoType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKGOTOBYTYPEJUMPCOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xDE637D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKGOTOBYTYPEJUMPCOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKGOTOBYTYPEJUMPCOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FtcDropLinkGotoByTypeJumpCommand) == 0x20, "FtcDropLinkGotoByTypeJumpCommand size mismatch");
static_assert(offsetof(FtcDropLinkGotoByTypeJumpCommand, m_GotoParams) == 0x10, "FtcDropLinkGotoByTypeJumpCommand.m_GotoParams offset mismatch");
static_assert(offsetof(FtcDropLinkGotoByTypeJumpCommand, m_GotoType) == 0x18, "FtcDropLinkGotoByTypeJumpCommand.m_GotoType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance::Ftc::DropLink
