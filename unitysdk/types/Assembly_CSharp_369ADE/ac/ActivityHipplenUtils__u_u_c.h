#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD662A30)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD662A70)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_GETSTATGRADETYPE_B_1_0_OFFSET UNITYSDK_OFFSET(0xD662A80)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_GETNEWUNLOCKEDINTERACTPROPS_B_25_0_OFFSET UNITYSDK_OFFSET(0xD662AC0)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_GETCYCLEGROWTHPHASETRIALNAMELIST_B_26_0_OFFSET UNITYSDK_OFFSET(0xD662B10)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_GETITEMDISPLAYDATAFROMGIFTLIST_B_28_0_OFFSET UNITYSDK_OFFSET(0xD662B50)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_OPENHIPPLENMAINPAGE_B_31_1_OFFSET UNITYSDK_OFFSET(0xD662BB0)

namespace RPG::Client {
namespace offsets {
struct ActivityHipplenUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64088u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2D8D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x2D8D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x2D8E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_1 = 0x2D8E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x2D8F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x2D8F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD662A30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD662A70u;
    static constexpr ::std::uintptr_t kRva_m_GetStatGradeType_b_u_1_0 = 0xD662A80u;
    static constexpr ::std::uintptr_t kRva_m_GetNewUnlockedInteractProps_b_u_25_0 = 0xD662AC0u;
    static constexpr ::std::uintptr_t kRva_m_GetCycleGrowthPhaseTrialNameList_b_u_26_0 = 0xD662B10u;
    static constexpr ::std::uintptr_t kRva_m_GetItemDisplayDataFromGiftList_b_u_28_0 = 0xD662B50u;
    static constexpr ::std::uintptr_t kRva_m_OpenHipplenMainPage_b_u_31_1 = 0xD662BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenUtils__u_u_c_TypeDefinitionIndex = 64088u;
#pragma pack(push, 1)
class ActivityHipplenUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityHipplenUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityHipplenUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityHipplenUtils__u_u_c_TypeDefinitionIndex, 0x2D8D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityHipplenUtils__u_u_c_TypeDefinitionIndex, 0x2D8D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityHipplenUtils__u_u_c_TypeDefinitionIndex, 0x2D8E0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_31_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityHipplenUtils__u_u_c_TypeDefinitionIndex, 0x2D8E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityHipplenUtils__u_u_c_TypeDefinitionIndex, 0x2D8F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityHipplenUtils__u_u_c_TypeDefinitionIndex, 0x2D8F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD662A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD662A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStatGradeType_b_u_1_0 = ::System::Int32 (*)(void*, ::KPHMLOHPAAD*, ::KPHMLOHPAAD*, const ::MethodInfo*);
    struct Hook_m_GetStatGradeType_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD662A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetStatGradeType>b__1_0"; using Fn = Fn_m_GetStatGradeType_b_u_1_0; };
    ::System::Int32 m_GetStatGradeType_b_u_1_0(::KPHMLOHPAAD* a1, ::KPHMLOHPAAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_GETSTATGRADETYPE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KPHMLOHPAAD*, ::KPHMLOHPAAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_GETSTATGRADETYPE_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetNewUnlockedInteractProps_b_u_25_0 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenInteractPropData*, ::RPG::Client::ActivityHipplen::ActivityHipplenInteractPropData*, const ::MethodInfo*);
    struct Hook_m_GetNewUnlockedInteractProps_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xD662AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNewUnlockedInteractProps>b__25_0"; using Fn = Fn_m_GetNewUnlockedInteractProps_b_u_25_0; };
    ::System::Int32 m_GetNewUnlockedInteractProps_b_u_25_0(::RPG::Client::ActivityHipplen::ActivityHipplenInteractPropData* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenInteractPropData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_GETNEWUNLOCKEDINTERACTPROPS_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenInteractPropData*, ::RPG::Client::ActivityHipplen::ActivityHipplenInteractPropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_GETNEWUNLOCKEDINTERACTPROPS_B_25_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetCycleGrowthPhaseTrialNameList_b_u_26_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::ActivityHipplenPhaseRow*, ::RPG::GameCore::ActivityHipplenPhaseRow*, const ::MethodInfo*);
    struct Hook_m_GetCycleGrowthPhaseTrialNameList_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xD662B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCycleGrowthPhaseTrialNameList>b__26_0"; using Fn = Fn_m_GetCycleGrowthPhaseTrialNameList_b_u_26_0; };
    ::System::Int32 m_GetCycleGrowthPhaseTrialNameList_b_u_26_0(::RPG::GameCore::ActivityHipplenPhaseRow* a1, ::RPG::GameCore::ActivityHipplenPhaseRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_GETCYCLEGROWTHPHASETRIALNAMELIST_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::ActivityHipplenPhaseRow*, ::RPG::GameCore::ActivityHipplenPhaseRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_GETCYCLEGROWTHPHASETRIALNAMELIST_B_26_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetItemDisplayDataFromGiftList_b_u_28_0 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*, const ::MethodInfo*);
    struct Hook_m_GetItemDisplayDataFromGiftList_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xD662B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetItemDisplayDataFromGiftList>b__28_0"; using Fn = Fn_m_GetItemDisplayDataFromGiftList_b_u_28_0; };
    ::System::UInt32 m_GetItemDisplayDataFromGiftList_b_u_28_0(::RPG::Client::ActivityHipplen::ActivityHipplenGiftData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_GETITEMDISPLAYDATAFROMGIFTLIST_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_GETITEMDISPLAYDATAFROMGIFTLIST_B_28_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OpenHipplenMainPage_b_u_31_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenHipplenMainPage_b_u_31_1 { static constexpr ::std::uintptr_t rva = 0xD662BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenHipplenMainPage>b__31_1"; using Fn = Fn_m_OpenHipplenMainPage_b_u_31_1; };
    ::System::Void m_OpenHipplenMainPage_b_u_31_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_OPENHIPPLENMAINPAGE_B_31_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_OPENHIPPLENMAINPAGE_B_31_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenUtils__u_u_c) == 0x10, "ActivityHipplenUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
