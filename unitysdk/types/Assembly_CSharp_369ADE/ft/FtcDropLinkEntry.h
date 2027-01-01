#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE63550)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDE63650)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDE636E0)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDE63740)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_GET_ISDISCOUNT_OFFSET UNITYSDK_OFFSET(0xDE63750)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_GET_JUMPCOMMAND_OFFSET UNITYSDK_OFFSET(0xDE63760)

namespace RPG::Client::Compliance::Ftc::DropLink {
namespace offsets {
struct FtcDropLinkEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78231u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NameProvider = 0x18u;
    static constexpr ::std::size_t kField_m_JumpCommand_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsDiscount_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE63550u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDE63650u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDE636E0u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDE63740u;
    static constexpr int kSlot_get_IconPath = 5;
    static constexpr ::std::uintptr_t kRva_get_IsDiscount = 0xDE63750u;
    static constexpr int kSlot_get_IsDiscount = 6;
    static constexpr ::std::uintptr_t kRva_get_JumpCommand = 0xDE63760u;
    static constexpr int kSlot_get_JumpCommand = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FtcDropLinkEntry_TypeDefinitionIndex = 78231u;
#pragma pack(push, 1)
class FtcDropLinkEntry : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLinkEntry__u_u_c_u_DisplayClass0_0;
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_NameProvider; // 0x18
    ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand* m_JumpCommand_k_u_BackingField; // 0x20
    ::System::Boolean m_IsDiscount_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, ::System::Boolean, ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE63550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::String* a2, ::System::Boolean a3, ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, ::System::Boolean, ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::Boolean, ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDE63650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, ::System::String* a2, ::System::Boolean a3, ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::Boolean, ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDE636E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDE63740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsDiscount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDiscount { static constexpr ::std::uintptr_t rva = 0xDE63750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsDiscount"; using Fn = Fn_get_IsDiscount; };
    ::System::Boolean get_IsDiscount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_GET_ISDISCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_GET_ISDISCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDiscount() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_JumpCommand = ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JumpCommand { static constexpr ::std::uintptr_t rva = 0xDE63760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_JumpCommand"; using Fn = Fn_get_JumpCommand; };
    ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand* get_JumpCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_GET_JUMPCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_FTCDROPLINKENTRY_GET_JUMPCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand* CallVirtual_get_JumpCommand() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FtcDropLinkEntry) == 0x30, "FtcDropLinkEntry size mismatch");
static_assert(offsetof(FtcDropLinkEntry, m_IconPath_k_u_BackingField) == 0x10, "FtcDropLinkEntry.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FtcDropLinkEntry, m_NameProvider) == 0x18, "FtcDropLinkEntry.m_NameProvider offset mismatch");
static_assert(offsetof(FtcDropLinkEntry, m_JumpCommand_k_u_BackingField) == 0x20, "FtcDropLinkEntry.m_JumpCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(FtcDropLinkEntry, m_IsDiscount_k_u_BackingField) == 0x28, "FtcDropLinkEntry.m_IsDiscount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance::Ftc::DropLink
