#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_PROPEFFECTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E87C0)

namespace RPG::Client {
namespace offsets {
struct MaterialBlockEffectBase__PropEffectItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73841u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropRenderer = 0x10u;
    static constexpr ::std::size_t kField_RendererName = 0x18u;
    static constexpr ::std::size_t kField_PropMaterialIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E87C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialBlockEffectBase__PropEffectItem_TypeDefinitionIndex = 73841u;
#pragma pack(push, 1)
class MaterialBlockEffectBase__PropEffectItem : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* PropRenderer; // 0x10
    ::System::String* RendererName; // 0x18
    ::System::Int32 PropMaterialIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_PROPEFFECTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_PROPEFFECTITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialBlockEffectBase__PropEffectItem) == 0x28, "MaterialBlockEffectBase__PropEffectItem size mismatch");
static_assert(offsetof(MaterialBlockEffectBase__PropEffectItem, PropRenderer) == 0x10, "MaterialBlockEffectBase__PropEffectItem.PropRenderer offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase__PropEffectItem, RendererName) == 0x18, "MaterialBlockEffectBase__PropEffectItem.RendererName offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase__PropEffectItem, PropMaterialIndex) == 0x20, "MaterialBlockEffectBase__PropEffectItem.PropMaterialIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
