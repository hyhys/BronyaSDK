#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATERIALGROUPASSET_RENDERERNAMEMATERIALS_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E87E0)
#define RPG_CLIENT_MATERIALGROUPASSET_RENDERERNAMEMATERIALS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9E8850)

namespace RPG::Client {
namespace offsets {
struct MaterialGroupAsset__RendererNameMaterials_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73015u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rendererName = 0x10u;
    static constexpr ::std::size_t kField_materials = 0x18u;
    static constexpr ::std::uint32_t kStatic_EMPTY_MATERIALS = 0x59BD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E87E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9E8850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialGroupAsset__RendererNameMaterials_TypeDefinitionIndex = 73015u;
#pragma pack(push, 1)
class MaterialGroupAsset__RendererNameMaterials : public ::Il2CppObject {
public:
    ::System::String* rendererName; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* materials; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Material*>** StaticGet_EMPTY_MATERIALS() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialGroupAsset__RendererNameMaterials_TypeDefinitionIndex, 0x59BD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E87E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALGROUPASSET_RENDERERNAMEMATERIALS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALGROUPASSET_RENDERERNAMEMATERIALS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9E8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALGROUPASSET_RENDERERNAMEMATERIALS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALGROUPASSET_RENDERERNAMEMATERIALS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialGroupAsset__RendererNameMaterials) == 0x20, "MaterialGroupAsset__RendererNameMaterials size mismatch");
static_assert(offsetof(MaterialGroupAsset__RendererNameMaterials, rendererName) == 0x10, "MaterialGroupAsset__RendererNameMaterials.rendererName offset mismatch");
static_assert(offsetof(MaterialGroupAsset__RendererNameMaterials, materials) == 0x18, "MaterialGroupAsset__RendererNameMaterials.materials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
