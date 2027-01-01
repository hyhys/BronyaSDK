#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_PGBJOBLLAOP_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E6E60)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_PGBJOBLLAOP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xE9E8280)

namespace RPG::Client {
namespace offsets {
struct MaterialBlockEffectBase__PGBJOBLLAOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73842u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIEBFDCAFOP = 0x10u;
    static constexpr ::std::size_t kField_NDACGJCNDFF = 0x18u;
    static constexpr ::std::size_t kField_OOFKPGNKMJK = 0x20u;
    static constexpr ::std::size_t kField_BOMIJODMJOE = 0x28u;
    static constexpr ::std::size_t kField_FNJBFPALOAO = 0x30u;
    static constexpr ::std::size_t kField_KFEPMPHNMPG = 0x38u;
    static constexpr ::std::size_t kField_MEOADCBLHLH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E6E60u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xE9E8280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialBlockEffectBase__PGBJOBLLAOP_TypeDefinitionIndex = 73842u;
#pragma pack(push, 1)
class MaterialBlockEffectBase__PGBJOBLLAOP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* BIEBFDCAFOP; // 0x10
    ::UnityEngine::Renderer* NDACGJCNDFF; // 0x18
    ::UnityEngine::MaterialPropertyBlock* OOFKPGNKMJK; // 0x20
    ::System::String* BOMIJODMJOE; // 0x28
    ::UnityEngine::Material* FNJBFPALOAO; // 0x30
    ::RPG::Client::RendererMaterialCache* KFEPMPHNMPG; // 0x38
    ::System::Int32 MEOADCBLHLH; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_PGBJOBLLAOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_PGBJOBLLAOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xE9E8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_PGBJOBLLAOP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_PGBJOBLLAOP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialBlockEffectBase__PGBJOBLLAOP) == 0x48, "MaterialBlockEffectBase__PGBJOBLLAOP size mismatch");
static_assert(offsetof(MaterialBlockEffectBase__PGBJOBLLAOP, BIEBFDCAFOP) == 0x10, "MaterialBlockEffectBase__PGBJOBLLAOP.BIEBFDCAFOP offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase__PGBJOBLLAOP, NDACGJCNDFF) == 0x18, "MaterialBlockEffectBase__PGBJOBLLAOP.NDACGJCNDFF offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase__PGBJOBLLAOP, OOFKPGNKMJK) == 0x20, "MaterialBlockEffectBase__PGBJOBLLAOP.OOFKPGNKMJK offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase__PGBJOBLLAOP, BOMIJODMJOE) == 0x28, "MaterialBlockEffectBase__PGBJOBLLAOP.BOMIJODMJOE offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase__PGBJOBLLAOP, FNJBFPALOAO) == 0x30, "MaterialBlockEffectBase__PGBJOBLLAOP.FNJBFPALOAO offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase__PGBJOBLLAOP, KFEPMPHNMPG) == 0x38, "MaterialBlockEffectBase__PGBJOBLLAOP.KFEPMPHNMPG offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase__PGBJOBLLAOP, MEOADCBLHLH) == 0x40, "MaterialBlockEffectBase__PGBJOBLLAOP.MEOADCBLHLH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
