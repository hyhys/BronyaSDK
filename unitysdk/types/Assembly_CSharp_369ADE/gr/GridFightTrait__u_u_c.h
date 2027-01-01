#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE663240)
#define RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE663280)
#define RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GETMEMBERSONBOARD_B_14_0_OFFSET UNITYSDK_OFFSET(0xE663290)
#define RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GETSHOWNEFFECTLIST_B_15_0_OFFSET UNITYSDK_OFFSET(0xE663300)
#define RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GETEDITEFFECTLIST_B_16_0_OFFSET UNITYSDK_OFFSET(0xE663360)
#define RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GETEDITEFFECTLIST_B_16_1_OFFSET UNITYSDK_OFFSET(0xE6633C0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GET_TRAITPROJECTION_B_34_0_OFFSET UNITYSDK_OFFSET(0xE663420)

namespace RPG::Client {
namespace offsets {
struct GridFightTrait__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68516u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x206E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x206E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x206F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_1 = 0x206F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x20700u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x20708u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE663240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE663280u;
    static constexpr ::std::uintptr_t kRva_m_GetMembersOnBoard_b_u_14_0 = 0xE663290u;
    static constexpr ::std::uintptr_t kRva_m_GetShownEffectList_b_u_15_0 = 0xE663300u;
    static constexpr ::std::uintptr_t kRva_m_GetEditEffectList_b_u_16_0 = 0xE663360u;
    static constexpr ::std::uintptr_t kRva_m_GetEditEffectList_b_u_16_1 = 0xE6633C0u;
    static constexpr ::std::uintptr_t kRva__get_TraitProjection_b_u_34_0 = 0xE663420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrait__u_u_c_TypeDefinitionIndex = 68516u;
#pragma pack(push, 1)
class GridFightTrait__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTrait__u_u_c_TypeDefinitionIndex, 0x206E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTrait__u_u_c_TypeDefinitionIndex, 0x206E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTrait__u_u_c_TypeDefinitionIndex, 0x206F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTrait__u_u_c_TypeDefinitionIndex, 0x206F8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightTrait__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTrait__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTrait__u_u_c_TypeDefinitionIndex, 0x20700u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTrait__u_u_c_TypeDefinitionIndex, 0x20708u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE663240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE663280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMembersOnBoard_b_u_14_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_GetMembersOnBoard_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xE663290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMembersOnBoard>b__14_0"; using Fn = Fn_m_GetMembersOnBoard_b_u_14_0; };
    ::System::Boolean m_GetMembersOnBoard_b_u_14_0(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GETMEMBERSONBOARD_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GETMEMBERSONBOARD_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShownEffectList_b_u_15_0 = ::RPG::Client::IGridFightTraitShowEffect* (*)(void*, ::RPG::Client::IGridFightTraitEffect*, const ::MethodInfo*);
    struct Hook_m_GetShownEffectList_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xE663300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShownEffectList>b__15_0"; using Fn = Fn_m_GetShownEffectList_b_u_15_0; };
    ::RPG::Client::IGridFightTraitShowEffect* m_GetShownEffectList_b_u_15_0(::RPG::Client::IGridFightTraitEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GETSHOWNEFFECTLIST_B_15_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitShowEffect* (*)(void*, ::RPG::Client::IGridFightTraitEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GETSHOWNEFFECTLIST_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEditEffectList_b_u_16_0 = ::System::Boolean (*)(void*, ::RPG::Client::IGridFightTraitEffect*, const ::MethodInfo*);
    struct Hook_m_GetEditEffectList_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xE663360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEditEffectList>b__16_0"; using Fn = Fn_m_GetEditEffectList_b_u_16_0; };
    ::System::Boolean m_GetEditEffectList_b_u_16_0(::RPG::Client::IGridFightTraitEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GETEDITEFFECTLIST_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IGridFightTraitEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GETEDITEFFECTLIST_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEditEffectList_b_u_16_1 = ::RPG::Client::IGridFightTraitEditEffect* (*)(void*, ::RPG::Client::IGridFightTraitEffect*, const ::MethodInfo*);
    struct Hook_m_GetEditEffectList_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0xE6633C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEditEffectList>b__16_1"; using Fn = Fn_m_GetEditEffectList_b_u_16_1; };
    ::RPG::Client::IGridFightTraitEditEffect* m_GetEditEffectList_b_u_16_1(::RPG::Client::IGridFightTraitEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GETEDITEFFECTLIST_B_16_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitEditEffect* (*)(void*, ::RPG::Client::IGridFightTraitEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GETEDITEFFECTLIST_B_16_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_TraitProjection_b_u_34_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__get_TraitProjection_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xE663420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_TraitProjection>b__34_0"; using Fn = Fn__get_TraitProjection_b_u_34_0; };
    ::System::Boolean _get_TraitProjection_b_u_34_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GET_TRAITPROJECTION_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_U_U_C_GET_TRAITPROJECTION_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrait__u_u_c) == 0x10, "GridFightTrait__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
