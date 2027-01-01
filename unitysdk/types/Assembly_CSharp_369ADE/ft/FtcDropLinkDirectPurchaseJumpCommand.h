#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKDIRECTPURCHASEJUMPCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xDE633D0)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKDIRECTPURCHASEJUMPCOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDE633E0)

namespace RPG::Client::Compliance::Ftc::DropLink {
namespace offsets {
struct FtcDropLinkDirectPurchaseJumpCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78230u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE633D0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xDE633E0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FtcDropLinkDirectPurchaseJumpCommand_TypeDefinitionIndex = 78230u;
#pragma pack(push, 1)
class FtcDropLinkDirectPurchaseJumpCommand : public ::Il2CppObject {
public:
    ::System::UInt32 m_ItemId; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE633D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKDIRECTPURCHASEJUMPCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKDIRECTPURCHASEJUMPCOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xDE633E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKDIRECTPURCHASEJUMPCOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKDIRECTPURCHASEJUMPCOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FtcDropLinkDirectPurchaseJumpCommand) == 0x18, "FtcDropLinkDirectPurchaseJumpCommand size mismatch");
static_assert(offsetof(FtcDropLinkDirectPurchaseJumpCommand, m_ItemId) == 0x10, "FtcDropLinkDirectPurchaseJumpCommand.m_ItemId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance::Ftc::DropLink
