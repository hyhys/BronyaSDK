#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE676A80)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE676AC0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_GETROLETRAITDISPLAYDATAS_B_18_0_OFFSET UNITYSDK_OFFSET(0xE676AD0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_GET_TRAITCONFIGS_B_26_0_OFFSET UNITYSDK_OFFSET(0xE676BB0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitComponent__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68523u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x21ED0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x21ED8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x21EE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE676A80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE676AC0u;
    static constexpr ::std::uintptr_t kRva_m_GetRoleTraitDisplayDatas_b_u_18_0 = 0xE676AD0u;
    static constexpr ::std::uintptr_t kRva__get_TraitConfigs_b_u_26_0 = 0xE676BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitComponent__u_u_c_TypeDefinitionIndex = 68523u;
#pragma pack(push, 1)
class GridFightTraitComponent__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightTraitComponent__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTraitComponent__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitComponent__u_u_c_TypeDefinitionIndex, 0x21ED0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitComponent__u_u_c_TypeDefinitionIndex, 0x21ED8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitComponent__u_u_c_TypeDefinitionIndex, 0x21EE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE676A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE676AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRoleTraitDisplayDatas_b_u_18_0 = ::System::Int32 (*)(void*, ::RPG::Client::GridFightTraitDisplayData*, ::RPG::Client::GridFightTraitDisplayData*, const ::MethodInfo*);
    struct Hook_m_GetRoleTraitDisplayDatas_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xE676AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRoleTraitDisplayDatas>b__18_0"; using Fn = Fn_m_GetRoleTraitDisplayDatas_b_u_18_0; };
    ::System::Int32 m_GetRoleTraitDisplayDatas_b_u_18_0(::RPG::Client::GridFightTraitDisplayData* a1, ::RPG::Client::GridFightTraitDisplayData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_GETROLETRAITDISPLAYDATAS_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightTraitDisplayData*, ::RPG::Client::GridFightTraitDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_GETROLETRAITDISPLAYDATAS_B_18_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__get_TraitConfigs_b_u_26_0 = ::RPG::Client::GridFightTraitConfigBase* (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__get_TraitConfigs_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xE676BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_TraitConfigs>b__26_0"; using Fn = Fn__get_TraitConfigs_b_u_26_0; };
    ::RPG::Client::GridFightTraitConfigBase* _get_TraitConfigs_b_u_26_0(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_GET_TRAITCONFIGS_B_26_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfigBase* (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_GET_TRAITCONFIGS_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitComponent__u_u_c) == 0x10, "GridFightTraitComponent__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
