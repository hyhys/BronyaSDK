#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDCFFA10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDCFFA50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_SYNCGAMEWEEKDATA_B_2_0_OFFSET UNITYSDK_OFFSET(0xDCFFA60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_GET_PROGRESS_B_20_0_OFFSET UNITYSDK_OFFSET(0xDCFFA80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_GET_PROGRESSBEFORE_B_22_0_OFFSET UNITYSDK_OFFSET(0xDCFFAA0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayTargetViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86832u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xD810u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0xD818u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0xD820u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0xD828u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDCFFA10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCFFA50u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncGameWeekData_b_u_2_0 = 0xDCFFA60u;
    static constexpr ::std::uintptr_t kRva__get_Progress_b_u_20_0 = 0xDCFFA80u;
    static constexpr ::std::uintptr_t kRva__get_ProgressBefore_b_u_22_0 = 0xDCFFAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayTargetViewModel__u_u_c_TypeDefinitionIndex = 86832u;
#pragma pack(push, 1)
class ChenLingFesGameplayTargetViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesGameplayTargetViewModel__u_u_c_TypeDefinitionIndex, 0xD810u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesGameplayTargetViewModel__u_u_c_TypeDefinitionIndex, 0xD818u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesGameplayTargetViewModel__u_u_c_TypeDefinitionIndex, 0xD820u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesGameplayTargetViewModel__u_u_c_TypeDefinitionIndex, 0xD828u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDCFFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCFFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncGameWeekData_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel*, const ::MethodInfo*);
    struct Hook_u_u_SyncGameWeekData_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDCFFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncGameWeekData>b__2_0"; using Fn = Fn_u_u_SyncGameWeekData_b_u_2_0; };
    ::System::Boolean u_u_SyncGameWeekData_b_u_2_0(::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_SYNCGAMEWEEKDATA_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_SYNCGAMEWEEKDATA_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_Progress_b_u_20_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel*, const ::MethodInfo*);
    struct Hook__get_Progress_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xDCFFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Progress>b__20_0"; using Fn = Fn__get_Progress_b_u_20_0; };
    ::System::Boolean _get_Progress_b_u_20_0(::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_GET_PROGRESS_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_GET_PROGRESS_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_ProgressBefore_b_u_22_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel*, const ::MethodInfo*);
    struct Hook__get_ProgressBefore_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xDCFFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ProgressBefore>b__22_0"; using Fn = Fn__get_ProgressBefore_b_u_22_0; };
    ::System::Boolean _get_ProgressBefore_b_u_22_0(::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_GET_PROGRESSBEFORE_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_U_U_C_GET_PROGRESSBEFORE_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayTargetViewModel__u_u_c) == 0x10, "ChenLingFesGameplayTargetViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
