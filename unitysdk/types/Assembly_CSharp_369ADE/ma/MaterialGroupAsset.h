#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_MATERIALGROUPASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E87D0)

namespace RPG::Client {
namespace offsets {
struct MaterialGroupAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73014u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_groupName = 0x18u;
    static constexpr ::std::size_t kField_entries = 0x20u;
    static constexpr ::std::size_t kField_useOriginalTexture = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E87D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialGroupAsset_TypeDefinitionIndex = 73014u;
#pragma pack(push, 1)
class MaterialGroupAsset : public ::UnityEngine::ScriptableObject {
public:
    using RendererNameMaterials = ::RPG::Client::MaterialGroupAsset__RendererNameMaterials;
    ::System::String* groupName; // 0x18
    ::Il2CppArray<::RPG::Client::MaterialGroupAsset__RendererNameMaterials*>* entries; // 0x20
    ::System::Boolean useOriginalTexture; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALGROUPASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALGROUPASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialGroupAsset) == 0x30, "MaterialGroupAsset size mismatch");
static_assert(offsetof(MaterialGroupAsset, groupName) == 0x18, "MaterialGroupAsset.groupName offset mismatch");
static_assert(offsetof(MaterialGroupAsset, entries) == 0x20, "MaterialGroupAsset.entries offset mismatch");
static_assert(offsetof(MaterialGroupAsset, useOriginalTexture) == 0x28, "MaterialGroupAsset.useOriginalTexture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
