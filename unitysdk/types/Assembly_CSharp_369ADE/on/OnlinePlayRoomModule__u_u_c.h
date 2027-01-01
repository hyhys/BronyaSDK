#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE40A30)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEE40A70)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_ONSOCIALPLAYGAMEPLAYOPERATIONSCNOTIFY_B_9_0_OFFSET UNITYSDK_OFFSET(0xEE40A80)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_TRYQUERYONLINEROOMSTATUS_B_36_0_OFFSET UNITYSDK_OFFSET(0xEE40AC0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETONLINEROOMPLAYERBRIEFDISPLAYDATALIST_B_39_0_OFFSET UNITYSDK_OFFSET(0xEE40B50)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETONLINEROOMPLAYERBRIEFDISPLAYDATALISTBYFLOOR_B_40_0_OFFSET UNITYSDK_OFFSET(0xEE40B90)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_TRANSFERTOARRANGEPAGE_B_62_3_OFFSET UNITYSDK_OFFSET(0xEE40BD0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETRECENTVISITORLIST_B_69_0_OFFSET UNITYSDK_OFFSET(0xEE40C10)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETMAPUIBRIDGELIST_B_70_0_OFFSET UNITYSDK_OFFSET(0xEE40C50)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETMAPUIBRIDGELIST_B_70_1_OFFSET UNITYSDK_OFFSET(0xEE40DB0)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETONLINEPLAYERINFOLISTINROOM_B_82_0_OFFSET UNITYSDK_OFFSET(0xEE40E40)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GET_FIRSTPENDINGVISITINFO_B_129_0_OFFSET UNITYSDK_OFFSET(0xEE40E50)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69530u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_129_0 = 0x26B70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x26B78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_82_0 = 0x26B80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_69_0 = 0x26B88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_40_0 = 0x26B90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_39_0 = 0x26B98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_62_3 = 0x26BA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x26BA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_70_1 = 0x26BB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_70_0 = 0x26BB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x26BC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE40A30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE40A70u;
    static constexpr ::std::uintptr_t kRva_u_u_OnSocialPlayGameplayOperationScNotify_b_u_9_0 = 0xEE40A80u;
    static constexpr ::std::uintptr_t kRva_m_TryqueryOnlineRoomStatus_b_u_36_0 = 0xEE40AC0u;
    static constexpr ::std::uintptr_t kRva_m_GetOnlineRoomPlayerBriefDisplayDataList_b_u_39_0 = 0xEE40B50u;
    static constexpr ::std::uintptr_t kRva_m_GetOnlineRoomPlayerBriefDisplayDataListByFloor_b_u_40_0 = 0xEE40B90u;
    static constexpr ::std::uintptr_t kRva_m_TransferToArrangePage_b_u_62_3 = 0xEE40BD0u;
    static constexpr ::std::uintptr_t kRva_m_GetRecentVisitorList_b_u_69_0 = 0xEE40C10u;
    static constexpr ::std::uintptr_t kRva_m_GetMapUIBridgeList_b_u_70_0 = 0xEE40C50u;
    static constexpr ::std::uintptr_t kRva_m_GetMapUIBridgeList_b_u_70_1 = 0xEE40DB0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetOnlinePlayerInfoListInRoom_b_u_82_0 = 0xEE40E40u;
    static constexpr ::std::uintptr_t kRva__get_u_FirstPendingVisitInfo_b_u_129_0 = 0xEE40E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomModule__u_u_c_TypeDefinitionIndex = 69530u;
#pragma pack(push, 1)
class OnlinePlayRoomModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_129_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomModule__u_u_c_TypeDefinitionIndex, 0x26B70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomModule__u_u_c_TypeDefinitionIndex, 0x26B78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_82_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomModule__u_u_c_TypeDefinitionIndex, 0x26B80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_69_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomModule__u_u_c_TypeDefinitionIndex, 0x26B88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_40_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomModule__u_u_c_TypeDefinitionIndex, 0x26B90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_39_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomModule__u_u_c_TypeDefinitionIndex, 0x26B98u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_62_3() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomModule__u_u_c_TypeDefinitionIndex, 0x26BA0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomModule__u_u_c_TypeDefinitionIndex, 0x26BA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_70_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomModule__u_u_c_TypeDefinitionIndex, 0x26BB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_70_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomModule__u_u_c_TypeDefinitionIndex, 0x26BB8u));
    }
    [[nodiscard]] static ::RPG::Client::OnlinePlayRoomModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::OnlinePlayRoomModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OnlinePlayRoomModule__u_u_c_TypeDefinitionIndex, 0x26BC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE40A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE40A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnSocialPlayGameplayOperationScNotify_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnSocialPlayGameplayOperationScNotify_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xEE40A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnSocialPlayGameplayOperationScNotify>b__9_0"; using Fn = Fn_u_u_OnSocialPlayGameplayOperationScNotify_b_u_9_0; };
    ::System::Void u_u_OnSocialPlayGameplayOperationScNotify_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_ONSOCIALPLAYGAMEPLAYOPERATIONSCNOTIFY_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_ONSOCIALPLAYGAMEPLAYOPERATIONSCNOTIFY_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryqueryOnlineRoomStatus_b_u_36_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryqueryOnlineRoomStatus_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xEE40AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryqueryOnlineRoomStatus>b__36_0"; using Fn = Fn_m_TryqueryOnlineRoomStatus_b_u_36_0; };
    ::System::Void m_TryqueryOnlineRoomStatus_b_u_36_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_TRYQUERYONLINEROOMSTATUS_B_36_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_TRYQUERYONLINEROOMSTATUS_B_36_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOnlineRoomPlayerBriefDisplayDataList_b_u_39_0 = ::System::Int32 (*)(void*, ::JBJNJPAOCDA*, ::JBJNJPAOCDA*, const ::MethodInfo*);
    struct Hook_m_GetOnlineRoomPlayerBriefDisplayDataList_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0xEE40B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOnlineRoomPlayerBriefDisplayDataList>b__39_0"; using Fn = Fn_m_GetOnlineRoomPlayerBriefDisplayDataList_b_u_39_0; };
    ::System::Int32 m_GetOnlineRoomPlayerBriefDisplayDataList_b_u_39_0(::JBJNJPAOCDA* a1, ::JBJNJPAOCDA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETONLINEROOMPLAYERBRIEFDISPLAYDATALIST_B_39_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::JBJNJPAOCDA*, ::JBJNJPAOCDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETONLINEROOMPLAYERBRIEFDISPLAYDATALIST_B_39_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetOnlineRoomPlayerBriefDisplayDataListByFloor_b_u_40_0 = ::System::Int32 (*)(void*, ::JBJNJPAOCDA*, ::JBJNJPAOCDA*, const ::MethodInfo*);
    struct Hook_m_GetOnlineRoomPlayerBriefDisplayDataListByFloor_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0xEE40B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOnlineRoomPlayerBriefDisplayDataListByFloor>b__40_0"; using Fn = Fn_m_GetOnlineRoomPlayerBriefDisplayDataListByFloor_b_u_40_0; };
    ::System::Int32 m_GetOnlineRoomPlayerBriefDisplayDataListByFloor_b_u_40_0(::JBJNJPAOCDA* a1, ::JBJNJPAOCDA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETONLINEROOMPLAYERBRIEFDISPLAYDATALISTBYFLOOR_B_40_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::JBJNJPAOCDA*, ::JBJNJPAOCDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETONLINEROOMPLAYERBRIEFDISPLAYDATALISTBYFLOOR_B_40_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TransferToArrangePage_b_u_62_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToArrangePage_b_u_62_3 { static constexpr ::std::uintptr_t rva = 0xEE40BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToArrangePage>b__62_3"; using Fn = Fn_m_TransferToArrangePage_b_u_62_3; };
    ::System::Void m_TransferToArrangePage_b_u_62_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_TRANSFERTOARRANGEPAGE_B_62_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_TRANSFERTOARRANGEPAGE_B_62_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecentVisitorList_b_u_69_0 = ::System::Int32 (*)(void*, ::RPG::Client::OnlinePlayRoomRecentVisitorInfo*, ::RPG::Client::OnlinePlayRoomRecentVisitorInfo*, const ::MethodInfo*);
    struct Hook_m_GetRecentVisitorList_b_u_69_0 { static constexpr ::std::uintptr_t rva = 0xEE40C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecentVisitorList>b__69_0"; using Fn = Fn_m_GetRecentVisitorList_b_u_69_0; };
    ::System::Int32 m_GetRecentVisitorList_b_u_69_0(::RPG::Client::OnlinePlayRoomRecentVisitorInfo* a1, ::RPG::Client::OnlinePlayRoomRecentVisitorInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETRECENTVISITORLIST_B_69_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::OnlinePlayRoomRecentVisitorInfo*, ::RPG::Client::OnlinePlayRoomRecentVisitorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETRECENTVISITORLIST_B_69_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetMapUIBridgeList_b_u_70_0 = ::System::Int32 (*)(void*, ::KHBEIDOCBCN*, ::KHBEIDOCBCN*, const ::MethodInfo*);
    struct Hook_m_GetMapUIBridgeList_b_u_70_0 { static constexpr ::std::uintptr_t rva = 0xEE40C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMapUIBridgeList>b__70_0"; using Fn = Fn_m_GetMapUIBridgeList_b_u_70_0; };
    ::System::Int32 m_GetMapUIBridgeList_b_u_70_0(::KHBEIDOCBCN* a1, ::KHBEIDOCBCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETMAPUIBRIDGELIST_B_70_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KHBEIDOCBCN*, ::KHBEIDOCBCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETMAPUIBRIDGELIST_B_70_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetMapUIBridgeList_b_u_70_1 = ::RPG::Client::SocialPlay::SocialPlayMapUIBridge* (*)(void*, ::KHBEIDOCBCN*, const ::MethodInfo*);
    struct Hook_m_GetMapUIBridgeList_b_u_70_1 { static constexpr ::std::uintptr_t rva = 0xEE40DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMapUIBridgeList>b__70_1"; using Fn = Fn_m_GetMapUIBridgeList_b_u_70_1; };
    ::RPG::Client::SocialPlay::SocialPlayMapUIBridge* m_GetMapUIBridgeList_b_u_70_1(::KHBEIDOCBCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETMAPUIBRIDGELIST_B_70_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::SocialPlayMapUIBridge* (*)(void*, ::KHBEIDOCBCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETMAPUIBRIDGELIST_B_70_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetOnlinePlayerInfoListInRoom_b_u_82_0 = ::System::Boolean (*)(void*, ::JBJNJPAOCDA*, const ::MethodInfo*);
    struct Hook_u_u_GetOnlinePlayerInfoListInRoom_b_u_82_0 { static constexpr ::std::uintptr_t rva = 0xEE40E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetOnlinePlayerInfoListInRoom>b__82_0"; using Fn = Fn_u_u_GetOnlinePlayerInfoListInRoom_b_u_82_0; };
    ::System::Boolean u_u_GetOnlinePlayerInfoListInRoom_b_u_82_0(::JBJNJPAOCDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETONLINEPLAYERINFOLISTINROOM_B_82_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBJNJPAOCDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GETONLINEPLAYERINFOLISTINROOM_B_82_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_u_FirstPendingVisitInfo_b_u_129_0 = ::System::Int32 (*)(void*, ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo*, ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo*, const ::MethodInfo*);
    struct Hook__get_u_FirstPendingVisitInfo_b_u_129_0 { static constexpr ::std::uintptr_t rva = 0xEE40E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__FirstPendingVisitInfo>b__129_0"; using Fn = Fn__get_u_FirstPendingVisitInfo_b_u_129_0; };
    ::System::Int32 _get_u_FirstPendingVisitInfo_b_u_129_0(::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo* a1, ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GET_FIRSTPENDINGVISITINFO_B_129_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo*, ::RPG::Client::OnlinePlayRoomModule__PendingVisitUIDInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_GET_FIRSTPENDINGVISITINFO_B_129_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomModule__u_u_c) == 0x10, "OnlinePlayRoomModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
