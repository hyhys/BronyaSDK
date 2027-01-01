#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKGOTOJUMPCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xDE63820)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKGOTOJUMPCOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDE63830)

namespace RPG::Client::Compliance::Ftc::DropLink {
namespace offsets {
struct FtcDropLinkGotoJumpCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78235u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GotoParams = 0x10u;
    static constexpr ::std::size_t kField_m_GotoId = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE63820u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xDE63830u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FtcDropLinkGotoJumpCommand_TypeDefinitionIndex = 78235u;
#pragma pack(push, 1)
class FtcDropLinkGotoJumpCommand : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* m_GotoParams; // 0x10
    ::System::UInt32 m_GotoId; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE63820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKGOTOJUMPCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKGOTOJUMPCOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xDE63830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKGOTOJUMPCOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKGOTOJUMPCOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FtcDropLinkGotoJumpCommand) == 0x20, "FtcDropLinkGotoJumpCommand size mismatch");
static_assert(offsetof(FtcDropLinkGotoJumpCommand, m_GotoParams) == 0x10, "FtcDropLinkGotoJumpCommand.m_GotoParams offset mismatch");
static_assert(offsetof(FtcDropLinkGotoJumpCommand, m_GotoId) == 0x18, "FtcDropLinkGotoJumpCommand.m_GotoId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance::Ftc::DropLink
