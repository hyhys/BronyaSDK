#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD776860)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD776890)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_ONPLAYERRETURNTAKEEXTRAHCOINSCNOTIFY_B_15_1_OFFSET UNITYSDK_OFFSET(0xD7768A0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_REFRESHCURINVITECONFIG_B_57_0_OFFSET UNITYSDK_OFFSET(0xD7768E0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_REFRESHCURINVITECONFIG_B_57_1_OFFSET UNITYSDK_OFFSET(0xD776900)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDGETINVITERINFOWWWREQ_B_92_0_OFFSET UNITYSDK_OFFSET(0xD776970)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDGETINVITERINFOWWWREQ_B_92_1_OFFSET UNITYSDK_OFFSET(0xD7769A0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDGETINVITEEINFOWWWREQ_B_93_0_OFFSET UNITYSDK_OFFSET(0xD7769F0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDGETINVITEEINFOWWWREQ_B_93_1_OFFSET UNITYSDK_OFFSET(0xD776A20)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDBINDINVITATIONCODEWWWREQ_B_94_0_OFFSET UNITYSDK_OFFSET(0xD776A70)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDBINDINVITATIONCODEWWWREQ_B_94_1_OFFSET UNITYSDK_OFFSET(0xD776AA0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDBINDINVITATIONCODEWWWREQ_B_94_2_OFFSET UNITYSDK_OFFSET(0xD776AF0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_ONPLAYERRETURNINFOQUERYSCRSP_B_192_0_OFFSET UNITYSDK_OFFSET(0xD776B00)

namespace RPG::Client {
namespace offsets {
struct ActivityPlayerReturnModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64453u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_57_1 = 0x3DA20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_92_1 = 0x3DA28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_94_1 = 0x3DA30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_1 = 0x3DA38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_57_0 = 0x3DA40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_94_2 = 0x3DA48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_94_0 = 0x3DA50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_93_1 = 0x3DA58u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3DA60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_192_0 = 0x3DA68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_93_0 = 0x3DA70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_92_0 = 0x3DA78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD776860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD776890u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPlayerReturnTakeExtraHcoinScNotify_b_u_15_1 = 0xD7768A0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshCurInviteConfig_b_u_57_0 = 0xD7768E0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshCurInviteConfig_b_u_57_1 = 0xD776900u;
    static constexpr ::std::uintptr_t kRva_m_SendGetInviterInfoWWWReq_b_u_92_0 = 0xD776970u;
    static constexpr ::std::uintptr_t kRva_m_SendGetInviterInfoWWWReq_b_u_92_1 = 0xD7769A0u;
    static constexpr ::std::uintptr_t kRva_m_SendGetInviteeInfoWWWReq_b_u_93_0 = 0xD7769F0u;
    static constexpr ::std::uintptr_t kRva_m_SendGetInviteeInfoWWWReq_b_u_93_1 = 0xD776A20u;
    static constexpr ::std::uintptr_t kRva_m_SendBindInvitationCodeWWWReq_b_u_94_0 = 0xD776A70u;
    static constexpr ::std::uintptr_t kRva_m_SendBindInvitationCodeWWWReq_b_u_94_1 = 0xD776AA0u;
    static constexpr ::std::uintptr_t kRva_m_SendBindInvitationCodeWWWReq_b_u_94_2 = 0xD776AF0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPlayerReturnInfoQueryScRsp_b_u_192_0 = 0xD776B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex = 64453u;
#pragma pack(push, 1)
class ActivityPlayerReturnModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_57_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex, 0x3DA20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_92_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex, 0x3DA28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_94_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex, 0x3DA30u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_15_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex, 0x3DA38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_57_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex, 0x3DA40u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_94_2() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex, 0x3DA48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_94_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex, 0x3DA50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_93_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex, 0x3DA58u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityPlayerReturnModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityPlayerReturnModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex, 0x3DA60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_192_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex, 0x3DA68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_93_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex, 0x3DA70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_92_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPlayerReturnModule__u_u_c_TypeDefinitionIndex, 0x3DA78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD776860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD776890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPlayerReturnTakeExtraHcoinScNotify_b_u_15_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnPlayerReturnTakeExtraHcoinScNotify_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0xD7768A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPlayerReturnTakeExtraHcoinScNotify>b__15_1"; using Fn = Fn_u_u_OnPlayerReturnTakeExtraHcoinScNotify_b_u_15_1; };
    ::System::Void u_u_OnPlayerReturnTakeExtraHcoinScNotify_b_u_15_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_ONPLAYERRETURNTAKEEXTRAHCOINSCNOTIFY_B_15_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_ONPLAYERRETURNTAKEEXTRAHCOINSCNOTIFY_B_15_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshCurInviteConfig_b_u_57_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::PlayerReturnInviteRow*, const ::MethodInfo*);
    struct Hook_u_u_RefreshCurInviteConfig_b_u_57_0 { static constexpr ::std::uintptr_t rva = 0xD7768E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshCurInviteConfig>b__57_0"; using Fn = Fn_u_u_RefreshCurInviteConfig_b_u_57_0; };
    ::System::UInt32 u_u_RefreshCurInviteConfig_b_u_57_0(::RPG::GameCore::PlayerReturnInviteRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_REFRESHCURINVITECONFIG_B_57_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::PlayerReturnInviteRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_REFRESHCURINVITECONFIG_B_57_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshCurInviteConfig_b_u_57_1 = ::RPG::Client::ItemData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_RefreshCurInviteConfig_b_u_57_1 { static constexpr ::std::uintptr_t rva = 0xD776900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshCurInviteConfig>b__57_1"; using Fn = Fn_u_u_RefreshCurInviteConfig_b_u_57_1; };
    ::RPG::Client::ItemData* u_u_RefreshCurInviteConfig_b_u_57_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_REFRESHCURINVITECONFIG_B_57_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_REFRESHCURINVITECONFIG_B_57_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetInviterInfoWWWReq_b_u_92_0 = ::Il2CppObject* (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*);
    struct Hook_m_SendGetInviterInfoWWWReq_b_u_92_0 { static constexpr ::std::uintptr_t rva = 0xD776970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetInviterInfoWWWReq>b__92_0"; using Fn = Fn_m_SendGetInviterInfoWWWReq_b_u_92_0; };
    ::Il2CppObject* m_SendGetInviterInfoWWWReq_b_u_92_0(::GHHJNCOAIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDGETINVITERINFOWWWREQ_B_92_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDGETINVITERINFOWWWREQ_B_92_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetInviterInfoWWWReq_b_u_92_1 = ::Il2CppObject* (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_m_SendGetInviterInfoWWWReq_b_u_92_1 { static constexpr ::std::uintptr_t rva = 0xD7769A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetInviterInfoWWWReq>b__92_1"; using Fn = Fn_m_SendGetInviterInfoWWWReq_b_u_92_1; };
    ::Il2CppObject* m_SendGetInviterInfoWWWReq_b_u_92_1(::IHGIENOHBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDGETINVITERINFOWWWREQ_B_92_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDGETINVITERINFOWWWREQ_B_92_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetInviteeInfoWWWReq_b_u_93_0 = ::Il2CppObject* (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*);
    struct Hook_m_SendGetInviteeInfoWWWReq_b_u_93_0 { static constexpr ::std::uintptr_t rva = 0xD7769F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetInviteeInfoWWWReq>b__93_0"; using Fn = Fn_m_SendGetInviteeInfoWWWReq_b_u_93_0; };
    ::Il2CppObject* m_SendGetInviteeInfoWWWReq_b_u_93_0(::GHHJNCOAIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDGETINVITEEINFOWWWREQ_B_93_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDGETINVITEEINFOWWWREQ_B_93_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetInviteeInfoWWWReq_b_u_93_1 = ::Il2CppObject* (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_m_SendGetInviteeInfoWWWReq_b_u_93_1 { static constexpr ::std::uintptr_t rva = 0xD776A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetInviteeInfoWWWReq>b__93_1"; using Fn = Fn_m_SendGetInviteeInfoWWWReq_b_u_93_1; };
    ::Il2CppObject* m_SendGetInviteeInfoWWWReq_b_u_93_1(::IHGIENOHBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDGETINVITEEINFOWWWREQ_B_93_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDGETINVITEEINFOWWWREQ_B_93_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendBindInvitationCodeWWWReq_b_u_94_0 = ::Il2CppObject* (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*);
    struct Hook_m_SendBindInvitationCodeWWWReq_b_u_94_0 { static constexpr ::std::uintptr_t rva = 0xD776A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendBindInvitationCodeWWWReq>b__94_0"; using Fn = Fn_m_SendBindInvitationCodeWWWReq_b_u_94_0; };
    ::Il2CppObject* m_SendBindInvitationCodeWWWReq_b_u_94_0(::GHHJNCOAIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDBINDINVITATIONCODEWWWREQ_B_94_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDBINDINVITATIONCODEWWWREQ_B_94_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendBindInvitationCodeWWWReq_b_u_94_1 = ::HKNBPHAJEJF* (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_m_SendBindInvitationCodeWWWReq_b_u_94_1 { static constexpr ::std::uintptr_t rva = 0xD776AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendBindInvitationCodeWWWReq>b__94_1"; using Fn = Fn_m_SendBindInvitationCodeWWWReq_b_u_94_1; };
    ::HKNBPHAJEJF* m_SendBindInvitationCodeWWWReq_b_u_94_1(::IHGIENOHBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDBINDINVITATIONCODEWWWREQ_B_94_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKNBPHAJEJF* (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDBINDINVITATIONCODEWWWREQ_B_94_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendBindInvitationCodeWWWReq_b_u_94_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendBindInvitationCodeWWWReq_b_u_94_2 { static constexpr ::std::uintptr_t rva = 0xD776AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendBindInvitationCodeWWWReq>b__94_2"; using Fn = Fn_m_SendBindInvitationCodeWWWReq_b_u_94_2; };
    ::System::Void m_SendBindInvitationCodeWWWReq_b_u_94_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDBINDINVITATIONCODEWWWREQ_B_94_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_SENDBINDINVITATIONCODEWWWREQ_B_94_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPlayerReturnInfoQueryScRsp_b_u_192_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_OnPlayerReturnInfoQueryScRsp_b_u_192_0 { static constexpr ::std::uintptr_t rva = 0xD776B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPlayerReturnInfoQueryScRsp>b__192_0"; using Fn = Fn_u_u_OnPlayerReturnInfoQueryScRsp_b_u_192_0; };
    ::System::Boolean u_u_OnPlayerReturnInfoQueryScRsp_b_u_192_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_ONPLAYERRETURNINFOQUERYSCRSP_B_192_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNMODULE_U_U_C_ONPLAYERRETURNINFOQUERYSCRSP_B_192_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPlayerReturnModule__u_u_c) == 0x10, "ActivityPlayerReturnModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
