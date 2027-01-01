#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE270800)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE270840)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_BUILDFIGHTVIEWMODELS_B_3_0_OFFSET UNITYSDK_OFFSET(0xE270850)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_BUILDFIGHTVIEWMODELS_B_3_2_OFFSET UNITYSDK_OFFSET(0xE270880)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_BUILDFIGHTVIEWMODELS_B_3_3_OFFSET UNITYSDK_OFFSET(0xE270940)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_GET_ISALLNORMALFIGHTSFINISHED_B_12_0_OFFSET UNITYSDK_OFFSET(0xE2709A0)

namespace RPG::Client::FateRin::HouguMap {
namespace offsets {
struct FateRinHouguMapViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85473u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_2 = 0x627C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x627C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x627D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x627D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_3 = 0x627E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE270800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE270840u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildFightViewModels_b_u_3_0 = 0xE270850u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildFightViewModels_b_u_3_2 = 0xE270880u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildFightViewModels_b_u_3_3 = 0xE270940u;
    static constexpr ::std::uintptr_t kRva__get_IsAllNormalFightsFinished_b_u_12_0 = 0xE2709A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHouguMapViewModel__u_u_c_TypeDefinitionIndex = 85473u;
#pragma pack(push, 1)
class FateRinHouguMapViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHouguMapViewModel__u_u_c_TypeDefinitionIndex, 0x627C0u));
    }
    [[nodiscard]] static ::RPG::Client::FateRin::HouguMap::FateRinHouguMapViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::HouguMap::FateRinHouguMapViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHouguMapViewModel__u_u_c_TypeDefinitionIndex, 0x627C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHouguMapViewModel__u_u_c_TypeDefinitionIndex, 0x627D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHouguMapViewModel__u_u_c_TypeDefinitionIndex, 0x627D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHouguMapViewModel__u_u_c_TypeDefinitionIndex, 0x627E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE270800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE270840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildFightViewModels_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, const ::MethodInfo*);
    struct Hook_u_u_BuildFightViewModels_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE270850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildFightViewModels>b__3_0"; using Fn = Fn_u_u_BuildFightViewModels_b_u_3_0; };
    ::System::Boolean u_u_BuildFightViewModels_b_u_3_0(::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_BUILDFIGHTVIEWMODELS_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_BUILDFIGHTVIEWMODELS_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildFightViewModels_b_u_3_2 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel*, const ::MethodInfo*);
    struct Hook_u_u_BuildFightViewModels_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xE270880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildFightViewModels>b__3_2"; using Fn = Fn_u_u_BuildFightViewModels_b_u_3_2; };
    ::System::Boolean u_u_BuildFightViewModels_b_u_3_2(::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_BUILDFIGHTVIEWMODELS_B_3_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_BUILDFIGHTVIEWMODELS_B_3_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildFightViewModels_b_u_3_3 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel*, const ::MethodInfo*);
    struct Hook_u_u_BuildFightViewModels_b_u_3_3 { static constexpr ::std::uintptr_t rva = 0xE270940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildFightViewModels>b__3_3"; using Fn = Fn_u_u_BuildFightViewModels_b_u_3_3; };
    ::System::Boolean u_u_BuildFightViewModels_b_u_3_3(::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_BUILDFIGHTVIEWMODELS_B_3_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_BUILDFIGHTVIEWMODELS_B_3_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsAllNormalFightsFinished_b_u_12_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel*, const ::MethodInfo*);
    struct Hook__get_IsAllNormalFightsFinished_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xE2709A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsAllNormalFightsFinished>b__12_0"; using Fn = Fn__get_IsAllNormalFightsFinished_b_u_12_0; };
    ::System::Boolean _get_IsAllNormalFightsFinished_b_u_12_0(::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_GET_ISALLNORMALFIGHTSFINISHED_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_GET_ISALLNORMALFIGHTSFINISHED_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHouguMapViewModel__u_u_c) == 0x10, "FateRinHouguMapViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::HouguMap
