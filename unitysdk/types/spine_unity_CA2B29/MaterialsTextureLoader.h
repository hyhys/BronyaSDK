#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_MATERIALSTEXTURELOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x20EB2330)
#define SPINE_UNITY_MATERIALSTEXTURELOADER_LOAD_OFFSET UNITYSDK_OFFSET(0x20EB2340)
#define SPINE_UNITY_MATERIALSTEXTURELOADER_UNLOAD_OFFSET UNITYSDK_OFFSET(0x20EB2790)

namespace Spine::Unity {
namespace offsets {
struct MaterialsTextureLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46913u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_atlasAsset = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EB2330u;
    static constexpr ::std::uintptr_t kRva_Load = 0x20EB2340u;
    static constexpr int kSlot_Load = 4;
    static constexpr ::std::uintptr_t kRva_Unload = 0x20EB2790u;
    static constexpr int kSlot_Unload = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialsTextureLoader_TypeDefinitionIndex = 46913u;
#pragma pack(push, 1)
class MaterialsTextureLoader : public ::Il2CppObject {
public:
    ::Spine::Unity::SpineAtlasAsset* atlasAsset; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::Unity::SpineAtlasAsset*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EB2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::Unity::SpineAtlasAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MATERIALSTEXTURELOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SpineAtlasAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MATERIALSTEXTURELOADER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::Spine::AtlasPage*, ::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x20EB2340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::Spine::AtlasPage* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MATERIALSTEXTURELOADER_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AtlasPage*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MATERIALSTEXTURELOADER_LOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::Spine::AtlasPage* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Unload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Unload { static constexpr ::std::uintptr_t rva = 0x20EB2790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Unload"; using Fn = Fn_Unload; };
    ::System::Void Unload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MATERIALSTEXTURELOADER_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MATERIALSTEXTURELOADER_UNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unload(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialsTextureLoader) == 0x18, "MaterialsTextureLoader size mismatch");
static_assert(offsetof(MaterialsTextureLoader, atlasAsset) == 0x10, "MaterialsTextureLoader.atlasAsset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
