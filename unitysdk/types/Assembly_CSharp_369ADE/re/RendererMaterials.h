#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAUTILS_RENDERERMATERIALS_CTOR_OFFSET UNITYSDK_OFFSET(0xF638180)
#define RPG_CLIENT_TAUTILS_RENDERERMATERIALS_NPIIEBDOBAE_OFFSET UNITYSDK_OFFSET(0xF638190)

namespace RPG::Client::TAUtils {
namespace offsets {
struct RendererMaterials_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77007u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderer = 0x10u;
    static constexpr ::std::size_t kField_materials = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF638180u;
    static constexpr ::std::uintptr_t kRva_NPIIEBDOBAE = 0xF638190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererMaterials_TypeDefinitionIndex = 77007u;
#pragma pack(push, 1)
class RendererMaterials : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* renderer; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* materials; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF638180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Renderer* a1, ::Il2CppArray<::UnityEngine::Material*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERMATERIALS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERMATERIALS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPIIEBDOBAE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NPIIEBDOBAE { static constexpr ::std::uintptr_t rva = 0xF638190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPIIEBDOBAE"; using Fn = Fn_NPIIEBDOBAE; };
    ::System::Void NPIIEBDOBAE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERMATERIALS_NPIIEBDOBAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERMATERIALS_NPIIEBDOBAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererMaterials) == 0x20, "RendererMaterials size mismatch");
static_assert(offsetof(RendererMaterials, renderer) == 0x10, "RendererMaterials.renderer offset mismatch");
static_assert(offsetof(RendererMaterials, materials) == 0x18, "RendererMaterials.materials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
