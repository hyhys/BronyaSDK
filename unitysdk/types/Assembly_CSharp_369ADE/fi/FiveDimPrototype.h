#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIVEDIMPROTOTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x3076670)

namespace offsets {
struct FiveDimPrototype_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48984u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mesh = 0x0u;
    static constexpr ::std::size_t kField_material = 0x8u;
    static constexpr ::std::size_t kField_subMeshID = 0x10u;
    static constexpr ::std::size_t kField_usePanelUV = 0x14u;
    static constexpr ::std::size_t kField_prototypeID = 0x18u;
    static constexpr ::std::size_t kField_hide = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3076670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPrototype_TypeDefinitionIndex = 48984u;
#pragma pack(push, 1)
struct FiveDimPrototype {
    ::UnityEngine::Mesh* mesh; // 0x0
    ::UnityEngine::Material* material; // 0x8
    ::System::Int32 subMeshID; // 0x10
    ::System::Boolean usePanelUV; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::String* prototypeID; // 0x18
    ::System::Boolean hide; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3076670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Mesh* a1, ::UnityEngine::Material* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMPROTOTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMPROTOTYPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPrototype) == 0x28, "FiveDimPrototype size mismatch");
static_assert(offsetof(FiveDimPrototype, mesh) == 0x0, "FiveDimPrototype.mesh offset mismatch");
static_assert(offsetof(FiveDimPrototype, material) == 0x8, "FiveDimPrototype.material offset mismatch");
static_assert(offsetof(FiveDimPrototype, subMeshID) == 0x10, "FiveDimPrototype.subMeshID offset mismatch");
static_assert(offsetof(FiveDimPrototype, usePanelUV) == 0x14, "FiveDimPrototype.usePanelUV offset mismatch");
static_assert(offsetof(FiveDimPrototype, prototypeID) == 0x18, "FiveDimPrototype.prototypeID offset mismatch");
static_assert(offsetof(FiveDimPrototype, hide) == 0x20, "FiveDimPrototype.hide offset mismatch");
UNITYSDK_DIAG_POP
