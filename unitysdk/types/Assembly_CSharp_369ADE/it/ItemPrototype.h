#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_LITEINSTANCEDITEM_ITEMPROTOTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D5FC0)

namespace RPG::Client::LiteInstancedItem {
namespace offsets {
struct ItemPrototype_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77064u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mesh = 0x10u;
    static constexpr ::std::size_t kField_SubMeshIndex = 0x18u;
    static constexpr ::std::size_t kField_Material = 0x20u;
    static constexpr ::std::size_t kField_UseCustomBounds = 0x28u;
    static constexpr ::std::size_t kField_CustomBounds = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D5FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemPrototype_TypeDefinitionIndex = 77064u;
#pragma pack(push, 1)
class ItemPrototype : public ::Il2CppObject {
public:
    ::UnityEngine::Mesh* Mesh; // 0x10
    ::System::Int32 SubMeshIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Material* Material; // 0x20
    ::System::Boolean UseCustomBounds; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Bounds CustomBounds; // 0x2C
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Mesh* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, ::System::Boolean a4, ::UnityEngine::Bounds a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITEINSTANCEDITEM_ITEMPROTOTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITEINSTANCEDITEM_ITEMPROTOTYPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemPrototype) == 0x48, "ItemPrototype size mismatch");
static_assert(offsetof(ItemPrototype, Mesh) == 0x10, "ItemPrototype.Mesh offset mismatch");
static_assert(offsetof(ItemPrototype, SubMeshIndex) == 0x18, "ItemPrototype.SubMeshIndex offset mismatch");
static_assert(offsetof(ItemPrototype, Material) == 0x20, "ItemPrototype.Material offset mismatch");
static_assert(offsetof(ItemPrototype, UseCustomBounds) == 0x28, "ItemPrototype.UseCustomBounds offset mismatch");
static_assert(offsetof(ItemPrototype, CustomBounds) == 0x2C, "ItemPrototype.CustomBounds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LiteInstancedItem
