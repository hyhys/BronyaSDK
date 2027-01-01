#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYCHARACTERFACEMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F955900)
#define RPG_GAMECORE_MODIFYCHARACTERFACEMATERIAL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9558C0)
#define RPG_GAMECORE_MODIFYCHARACTERFACEMATERIAL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F955910)

namespace RPG::GameCore {
namespace offsets {
struct ModifyCharacterFaceMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23478u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_ExpressionCheekIntensity = 0x1Cu;
    static constexpr ::std::size_t kField_ExpressionShyIntensity = 0x20u;
    static constexpr ::std::size_t kField_ExpressionShadowIntensity = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F955900u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9558C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F955910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyCharacterFaceMaterial_TypeDefinitionIndex = 23478u;
#pragma pack(push, 1)
class ModifyCharacterFaceMaterial : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single Duration; // 0x18
    ::System::Single ExpressionCheekIntensity; // 0x1C
    ::System::Single ExpressionShyIntensity; // 0x20
    ::System::Single ExpressionShadowIntensity; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F955900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCHARACTERFACEMATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCHARACTERFACEMATERIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCharacterFaceMaterial**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9558C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyCharacterFaceMaterial** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCHARACTERFACEMATERIAL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCharacterFaceMaterial**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCHARACTERFACEMATERIAL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCharacterFaceMaterial*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F955910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyCharacterFaceMaterial* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYCHARACTERFACEMATERIAL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyCharacterFaceMaterial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYCHARACTERFACEMATERIAL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyCharacterFaceMaterial) == 0x28, "ModifyCharacterFaceMaterial size mismatch");
static_assert(offsetof(ModifyCharacterFaceMaterial, Duration) == 0x18, "ModifyCharacterFaceMaterial.Duration offset mismatch");
static_assert(offsetof(ModifyCharacterFaceMaterial, ExpressionCheekIntensity) == 0x1C, "ModifyCharacterFaceMaterial.ExpressionCheekIntensity offset mismatch");
static_assert(offsetof(ModifyCharacterFaceMaterial, ExpressionShyIntensity) == 0x20, "ModifyCharacterFaceMaterial.ExpressionShyIntensity offset mismatch");
static_assert(offsetof(ModifyCharacterFaceMaterial, ExpressionShadowIntensity) == 0x24, "ModifyCharacterFaceMaterial.ExpressionShadowIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
