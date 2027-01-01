#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define EFFECT_SETMATERIALPROPERTYBYRULES_CTOR_OFFSET UNITYSDK_OFFSET(0x16FCFCD0)
#define EFFECT_SETMATERIALPROPERTYBYRULES_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16FCFC60)

namespace offsets {
struct Effect_SetMaterialPropertyByRules_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49330u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Render = 0x18u;
    static constexpr ::std::size_t kField_PropertyName = 0x20u;
    static constexpr ::std::size_t kField_MaterialIndex = 0x28u;
    static constexpr ::std::size_t kField_Weight = 0x2Cu;
    static constexpr ::std::size_t kField_matBlock = 0x30u;
    static constexpr ::std::size_t kField_m_PrevisData = 0x38u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FCFCD0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x16FCFC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_SetMaterialPropertyByRules_TypeDefinitionIndex = 49330u;
#pragma pack(push, 1)
class Effect_SetMaterialPropertyByRules : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* Render; // 0x18
    ::System::String* PropertyName; // 0x20
    ::System::Int32 MaterialIndex; // 0x28
    ::System::Single Weight; // 0x2C
    ::UnityEngine::MaterialPropertyBlock* matBlock; // 0x30
    ::System::Single m_PrevisData; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::LADMBCFPJGM* KADDKEGNCHE; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FCFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_SETMATERIALPROPERTYBYRULES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_SETMATERIALPROPERTYBYRULES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x16FCFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_SETMATERIALPROPERTYBYRULES_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_SETMATERIALPROPERTYBYRULES_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_SetMaterialPropertyByRules) == 0x48, "Effect_SetMaterialPropertyByRules size mismatch");
static_assert(offsetof(Effect_SetMaterialPropertyByRules, Render) == 0x18, "Effect_SetMaterialPropertyByRules.Render offset mismatch");
static_assert(offsetof(Effect_SetMaterialPropertyByRules, PropertyName) == 0x20, "Effect_SetMaterialPropertyByRules.PropertyName offset mismatch");
static_assert(offsetof(Effect_SetMaterialPropertyByRules, MaterialIndex) == 0x28, "Effect_SetMaterialPropertyByRules.MaterialIndex offset mismatch");
static_assert(offsetof(Effect_SetMaterialPropertyByRules, Weight) == 0x2C, "Effect_SetMaterialPropertyByRules.Weight offset mismatch");
static_assert(offsetof(Effect_SetMaterialPropertyByRules, matBlock) == 0x30, "Effect_SetMaterialPropertyByRules.matBlock offset mismatch");
static_assert(offsetof(Effect_SetMaterialPropertyByRules, m_PrevisData) == 0x38, "Effect_SetMaterialPropertyByRules.m_PrevisData offset mismatch");
static_assert(offsetof(Effect_SetMaterialPropertyByRules, KADDKEGNCHE) == 0x40, "Effect_SetMaterialPropertyByRules.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
