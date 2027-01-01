#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD70CFD0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD70D010)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_U_U_C_GETMONSTERDATA_B_1_0_OFFSET UNITYSDK_OFFSET(0xD70D020)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_U_U_C_GETPINNEDAVATARS_B_5_0_OFFSET UNITYSDK_OFFSET(0xD70D070)

namespace RPG::Client {
namespace offsets {
struct ActivityLocalLegendLevelData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64131u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x39300u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x39308u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD70CFD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD70D010u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterData_b_u_1_0 = 0xD70D020u;
    static constexpr ::std::uintptr_t kRva_m_GetPinnedAvatars_b_u_5_0 = 0xD70D070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendLevelData__u_u_c_TypeDefinitionIndex = 64131u;
#pragma pack(push, 1)
class ActivityLocalLegendLevelData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendLevelData__u_u_c_TypeDefinitionIndex, 0x39300u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendLevelData__u_u_c_TypeDefinitionIndex, 0x39308u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityLocalLegendLevelData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityLocalLegendLevelData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendLevelData__u_u_c_TypeDefinitionIndex, 0x39310u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD70CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD70D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMonsterData_b_u_1_0 = ::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_GetMonsterData_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD70D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsterData>b__1_0"; using Fn = Fn_m_GetMonsterData_b_u_1_0; };
    ::System::Int32 m_GetMonsterData_b_u_1_0(::RPG::Client::MonsterData* a1, ::RPG::Client::MonsterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_U_U_C_GETMONSTERDATA_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_U_U_C_GETMONSTERDATA_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetPinnedAvatars_b_u_5_0 = ::System::UInt32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_GetPinnedAvatars_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD70D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPinnedAvatars>b__5_0"; using Fn = Fn_m_GetPinnedAvatars_b_u_5_0; };
    ::System::UInt32 m_GetPinnedAvatars_b_u_5_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_U_U_C_GETPINNEDAVATARS_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_U_U_C_GETPINNEDAVATARS_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendLevelData__u_u_c) == 0x10, "ActivityLocalLegendLevelData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
