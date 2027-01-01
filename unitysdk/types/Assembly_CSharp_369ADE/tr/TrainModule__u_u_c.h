#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF728F10)
#define RPG_CLIENT_TRAINMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF728F40)
#define RPG_CLIENT_TRAINMODULE_U_U_C_ISVISITORONTRAIN_B_22_0_OFFSET UNITYSDK_OFFSET(0xF728F50)
#define RPG_CLIENT_TRAINMODULE_U_U_C_GETUNSEENVISITORIDLIST_B_36_1_OFFSET UNITYSDK_OFFSET(0xF728F80)
#define RPG_CLIENT_TRAINMODULE_U_U_C_REFRESHREWARDREDDOT_B_38_0_OFFSET UNITYSDK_OFFSET(0xF728FA0)

namespace RPG::Client {
namespace offsets {
struct TrainModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71302u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x2FB20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_38_0 = 0x2FB28u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2FB30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_1 = 0x2FB38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF728F10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF728F40u;
    static constexpr ::std::uintptr_t kRva_m_IsVisitorOnTrain_b_u_22_0 = 0xF728F50u;
    static constexpr ::std::uintptr_t kRva_m_GetUnseenVisitorIDList_b_u_36_1 = 0xF728F80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRewardRedDot_b_u_38_0 = 0xF728FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainModule__u_u_c_TypeDefinitionIndex = 71302u;
#pragma pack(push, 1)
class TrainModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainModule__u_u_c_TypeDefinitionIndex, 0x2FB20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_38_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainModule__u_u_c_TypeDefinitionIndex, 0x2FB28u));
    }
    [[nodiscard]] static ::RPG::Client::TrainModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TrainModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TrainModule__u_u_c_TypeDefinitionIndex, 0x2FB30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainModule__u_u_c_TypeDefinitionIndex, 0x2FB38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF728F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF728F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsVisitorOnTrain_b_u_22_0 = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_m_IsVisitorOnTrain_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xF728F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsVisitorOnTrain>b__22_0"; using Fn = Fn_m_IsVisitorOnTrain_b_u_22_0; };
    ::System::Boolean m_IsVisitorOnTrain_b_u_22_0(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_U_U_C_ISVISITORONTRAIN_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_U_U_C_ISVISITORONTRAIN_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetUnseenVisitorIDList_b_u_36_1 = ::System::UInt32 (*)(void*, ::RPG::Client::TrainVisitorInfo*, const ::MethodInfo*);
    struct Hook_m_GetUnseenVisitorIDList_b_u_36_1 { static constexpr ::std::uintptr_t rva = 0xF728F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUnseenVisitorIDList>b__36_1"; using Fn = Fn_m_GetUnseenVisitorIDList_b_u_36_1; };
    ::System::UInt32 m_GetUnseenVisitorIDList_b_u_36_1(::RPG::Client::TrainVisitorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_U_U_C_GETUNSEENVISITORIDLIST_B_36_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::TrainVisitorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_U_U_C_GETUNSEENVISITORIDLIST_B_36_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshRewardRedDot_b_u_38_0 = ::System::Boolean (*)(void*, ::RPG::Client::TrainVisitorInfo*, const ::MethodInfo*);
    struct Hook_m_RefreshRewardRedDot_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0xF728FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshRewardRedDot>b__38_0"; using Fn = Fn_m_RefreshRewardRedDot_b_u_38_0; };
    ::System::Boolean m_RefreshRewardRedDot_b_u_38_0(::RPG::Client::TrainVisitorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_U_U_C_REFRESHREWARDREDDOT_B_38_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainVisitorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_U_U_C_REFRESHREWARDREDDOT_B_38_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainModule__u_u_c) == 0x10, "TrainModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
