#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE619E0)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xDE63880)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CREATEGACHACONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0xDE64460)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CREATEFORGACHANORMALTOKEN_OFFSET UNITYSDK_OFFSET(0xDE63A80)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CREATEFORGACHAUPTOKEN_OFFSET UNITYSDK_OFFSET(0xDE63F70)
#define RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_GET_GACHASHOPID_OFFSET UNITYSDK_OFFSET(0xDE64520)

namespace RPG::Client::Compliance::Ftc::DropLink {
namespace offsets {
struct GachaFtcDropLinkFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78237u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE619E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE63880u;
    static constexpr ::std::uintptr_t kRva_CreateGachaConfirmDialog = 0xDE64460u;
    static constexpr ::std::uintptr_t kRva_m_CreateForGachaNormalToken = 0xDE63A80u;
    static constexpr ::std::uintptr_t kRva_m_CreateForGachaUpToken = 0xDE63F70u;
    static constexpr ::std::uintptr_t kRva_get_u_GachaShopId = 0xDE64520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaFtcDropLinkFactory_TypeDefinitionIndex = 78237u;
#pragma pack(push, 1)
class GachaFtcDropLinkFactory : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::Compliance::Ftc::DropLink::GachaFtcDropLinkFactory__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::Compliance::Ftc::DropLink::GachaFtcDropLinkFactory__u_u_c_u_DisplayClass3_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE619E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE63880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateGachaConfirmDialog = ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_CreateGachaConfirmDialog { static constexpr ::std::uintptr_t rva = 0xDE64460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGachaConfirmDialog"; using Fn = Fn_CreateGachaConfirmDialog; };
    ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* CreateGachaConfirmDialog(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CREATEGACHACONFIRMDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CREATEGACHACONFIRMDIALOG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateForGachaNormalToken = ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* (*)(::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand*, const ::MethodInfo*);
    struct Hook_m_CreateForGachaNormalToken { static constexpr ::std::uintptr_t rva = 0xDE63A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateForGachaNormalToken"; using Fn = Fn_m_CreateForGachaNormalToken; };
    static ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* m_CreateForGachaNormalToken(::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CREATEFORGACHANORMALTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* (*)(::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CREATEFORGACHANORMALTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateForGachaUpToken = ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* (*)(::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand*, const ::MethodInfo*);
    struct Hook_m_CreateForGachaUpToken { static constexpr ::std::uintptr_t rva = 0xDE63F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateForGachaUpToken"; using Fn = Fn_m_CreateForGachaUpToken; };
    static ::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* m_CreateForGachaUpToken(::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CREATEFORGACHAUPTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DropLink::FtcDropLink* (*)(::RPG::Client::Compliance::Ftc::DropLink::IFtcDropLinkJumpCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_CREATEFORGACHAUPTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_u_GachaShopId = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_u_GachaShopId { static constexpr ::std::uintptr_t rva = 0xDE64520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GachaShopId"; using Fn = Fn_get_u_GachaShopId; };
    static ::System::UInt32 get_u_GachaShopId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_GET_GACHASHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DROPLINK_GACHAFTCDROPLINKFACTORY_GET_GACHASHOPID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaFtcDropLinkFactory) == 0x10, "GachaFtcDropLinkFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance::Ftc::DropLink
