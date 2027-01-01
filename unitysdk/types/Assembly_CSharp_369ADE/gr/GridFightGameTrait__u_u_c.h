#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4E39D0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE4E3A10)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_GETTRAITS_B_18_0_OFFSET UNITYSDK_OFFSET(0xE4E3A20)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_GETPREPARATIONTRAITEFFECTINDICATORS_B_19_0_OFFSET UNITYSDK_OFFSET(0xE4E3A70)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_GETALLTRAITCANEFFECTSLOT_B_20_0_OFFSET UNITYSDK_OFFSET(0xE4E3B80)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_ISSHOWSPECIALFRONTBACKTYPETRAIT_B_32_0_OFFSET UNITYSDK_OFFSET(0xE4E3BA0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameTrait__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68491u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xCD40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0xCD48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0xCD50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0xCD58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0xCD60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4E39D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4E3A10u;
    static constexpr ::std::uintptr_t kRva_m_GetTraits_b_u_18_0 = 0xE4E3A20u;
    static constexpr ::std::uintptr_t kRva_m_GetPreparationTraitEffectIndicators_b_u_19_0 = 0xE4E3A70u;
    static constexpr ::std::uintptr_t kRva_m_GetAllTraitCanEffectSlot_b_u_20_0 = 0xE4E3B80u;
    static constexpr ::std::uintptr_t kRva_m_IsShowSpecialFrontBackTypeTrait_b_u_32_0 = 0xE4E3BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameTrait__u_u_c_TypeDefinitionIndex = 68491u;
#pragma pack(push, 1)
class GridFightGameTrait__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightGameTrait__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGameTrait__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameTrait__u_u_c_TypeDefinitionIndex, 0xCD40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameTrait__u_u_c_TypeDefinitionIndex, 0xCD48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameTrait__u_u_c_TypeDefinitionIndex, 0xCD50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameTrait__u_u_c_TypeDefinitionIndex, 0xCD58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameTrait__u_u_c_TypeDefinitionIndex, 0xCD60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4E39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4E3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTraits_b_u_18_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_m_GetTraits_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xE4E3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTraits>b__18_0"; using Fn = Fn_m_GetTraits_b_u_18_0; };
    ::System::Boolean m_GetTraits_b_u_18_0(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_GETTRAITS_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_GETTRAITS_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPreparationTraitEffectIndicators_b_u_19_0 = ::System::Int32 (*)(void*, ::RPG::Client::GridFightPreparationTraitEffectIndicator*, ::RPG::Client::GridFightPreparationTraitEffectIndicator*, const ::MethodInfo*);
    struct Hook_m_GetPreparationTraitEffectIndicators_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xE4E3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPreparationTraitEffectIndicators>b__19_0"; using Fn = Fn_m_GetPreparationTraitEffectIndicators_b_u_19_0; };
    ::System::Int32 m_GetPreparationTraitEffectIndicators_b_u_19_0(::RPG::Client::GridFightPreparationTraitEffectIndicator* a1, ::RPG::Client::GridFightPreparationTraitEffectIndicator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_GETPREPARATIONTRAITEFFECTINDICATORS_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightPreparationTraitEffectIndicator*, ::RPG::Client::GridFightPreparationTraitEffectIndicator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_GETPREPARATIONTRAITEFFECTINDICATORS_B_19_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAllTraitCanEffectSlot_b_u_20_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_m_GetAllTraitCanEffectSlot_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xE4E3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllTraitCanEffectSlot>b__20_0"; using Fn = Fn_m_GetAllTraitCanEffectSlot_b_u_20_0; };
    ::System::Boolean m_GetAllTraitCanEffectSlot_b_u_20_0(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_GETALLTRAITCANEFFECTSLOT_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_GETALLTRAITCANEFFECTSLOT_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsShowSpecialFrontBackTypeTrait_b_u_32_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_IsShowSpecialFrontBackTypeTrait_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xE4E3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsShowSpecialFrontBackTypeTrait>b__32_0"; using Fn = Fn_m_IsShowSpecialFrontBackTypeTrait_b_u_32_0; };
    ::System::Boolean m_IsShowSpecialFrontBackTypeTrait_b_u_32_0(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_ISSHOWSPECIALFRONTBACKTYPETRAIT_B_32_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_ISSHOWSPECIALFRONTBACKTYPETRAIT_B_32_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameTrait__u_u_c) == 0x10, "GridFightGameTrait__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
