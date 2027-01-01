#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_MATERIALREFERENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F05650)
#define TMPRO_MATERIALREFERENCE_CONTAINS_OFFSET UNITYSDK_OFFSET(0x2148EE70)
#define TMPRO_MATERIALREFERENCE_ADDMATERIALREFERENCE_OFFSET UNITYSDK_OFFSET(0x2148EF50)
#define TMPRO_MATERIALREFERENCE_ADDMATERIALREFERENCE_OFFSET_2 UNITYSDK_OFFSET(0x2148F150)

namespace TMPro {
namespace offsets {
struct MaterialReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46442u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x0u;
    static constexpr ::std::size_t kField_fontAsset = 0x8u;
    static constexpr ::std::size_t kField_spriteAsset = 0x10u;
    static constexpr ::std::size_t kField_material = 0x18u;
    static constexpr ::std::size_t kField_isDefaultMaterial = 0x20u;
    static constexpr ::std::size_t kField_isFallbackMaterial = 0x21u;
    static constexpr ::std::size_t kField_fallbackMaterial = 0x28u;
    static constexpr ::std::size_t kField_padding = 0x30u;
    static constexpr ::std::size_t kField_referenceCount = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F05650u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x2148EE70u;
    static constexpr ::std::uintptr_t kRva_AddMaterialReference = 0x2148EF50u;
    static constexpr ::std::uintptr_t kRva_AddMaterialReference_2 = 0x2148F150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialReference_TypeDefinitionIndex = 46442u;
#pragma pack(push, 1)
struct MaterialReference {
    ::System::Int32 index; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::TMPro::TMP_FontAsset* fontAsset; // 0x8
    ::TMPro::TMP_SpriteAsset* spriteAsset; // 0x10
    ::UnityEngine::Material* material; // 0x18
    ::System::Boolean isDefaultMaterial; // 0x20
    ::System::Boolean isFallbackMaterial; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::UnityEngine::Material* fallbackMaterial; // 0x28
    ::System::Single padding; // 0x30
    ::System::Int32 referenceCount; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::TMPro::TMP_FontAsset*, ::TMPro::TMP_SpriteAsset*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F05650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::TMPro::TMP_FontAsset* a2, ::TMPro::TMP_SpriteAsset* a3, ::UnityEngine::Material* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::TMPro::TMP_FontAsset*, ::TMPro::TMP_SpriteAsset*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(::Il2CppArray<::TMPro::MaterialReference>*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x2148EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    static ::System::Boolean Contains(::Il2CppArray<::TMPro::MaterialReference>* a1, ::TMPro::TMP_FontAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCE_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::TMPro::MaterialReference>*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCE_CONTAINS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddMaterialReference = ::System::Int32 (*)(::UnityEngine::Material*, ::TMPro::TMP_FontAsset*, ::Il2CppArray<::TMPro::MaterialReference>**, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_AddMaterialReference { static constexpr ::std::uintptr_t rva = 0x2148EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMaterialReference"; using Fn = Fn_AddMaterialReference; };
    static ::System::Int32 AddMaterialReference(::UnityEngine::Material* a1, ::TMPro::TMP_FontAsset* a2, ::Il2CppArray<::TMPro::MaterialReference>** a3, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCE_ADDMATERIALREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Material*, ::TMPro::TMP_FontAsset*, ::Il2CppArray<::TMPro::MaterialReference>**, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCE_ADDMATERIALREFERENCE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddMaterialReference_2 = ::System::Int32 (*)(::UnityEngine::Material*, ::TMPro::TMP_SpriteAsset*, ::Il2CppArray<::TMPro::MaterialReference>**, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_AddMaterialReference_2 { static constexpr ::std::uintptr_t rva = 0x2148F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMaterialReference"; using Fn = Fn_AddMaterialReference_2; };
    static ::System::Int32 AddMaterialReference_2(::UnityEngine::Material* a1, ::TMPro::TMP_SpriteAsset* a2, ::Il2CppArray<::TMPro::MaterialReference>** a3, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_MATERIALREFERENCE_ADDMATERIALREFERENCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Material*, ::TMPro::TMP_SpriteAsset*, ::Il2CppArray<::TMPro::MaterialReference>**, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_MATERIALREFERENCE_ADDMATERIALREFERENCE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialReference) == 0x38, "MaterialReference size mismatch");
static_assert(offsetof(MaterialReference, index) == 0x0, "MaterialReference.index offset mismatch");
static_assert(offsetof(MaterialReference, fontAsset) == 0x8, "MaterialReference.fontAsset offset mismatch");
static_assert(offsetof(MaterialReference, spriteAsset) == 0x10, "MaterialReference.spriteAsset offset mismatch");
static_assert(offsetof(MaterialReference, material) == 0x18, "MaterialReference.material offset mismatch");
static_assert(offsetof(MaterialReference, isDefaultMaterial) == 0x20, "MaterialReference.isDefaultMaterial offset mismatch");
static_assert(offsetof(MaterialReference, isFallbackMaterial) == 0x21, "MaterialReference.isFallbackMaterial offset mismatch");
static_assert(offsetof(MaterialReference, fallbackMaterial) == 0x28, "MaterialReference.fallbackMaterial offset mismatch");
static_assert(offsetof(MaterialReference, padding) == 0x30, "MaterialReference.padding offset mismatch");
static_assert(offsetof(MaterialReference, referenceCount) == 0x34, "MaterialReference.referenceCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
