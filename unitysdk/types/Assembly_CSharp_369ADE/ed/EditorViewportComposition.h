#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/ViewportComposition.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define CINEMACHINE_EDITORVIEWPORTCOMPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x102320)
#define CINEMACHINE_EDITORVIEWPORTCOMPOSITION_FJCOLNKJLBO_OFFSET UNITYSDK_OFFSET(0x102340)
#define CINEMACHINE_EDITORVIEWPORTCOMPOSITION_PGCHGHNMIPH_OFFSET UNITYSDK_OFFSET(0x102390)

namespace Cinemachine {
namespace offsets {
struct EditorViewportComposition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51570u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x0u;
    static constexpr ::std::size_t kField_X = 0x8u;
    static constexpr ::std::size_t kField_Y = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x102320u;
    static constexpr ::std::uintptr_t kRva_FJCOLNKJLBO = 0x102340u;
    static constexpr ::std::uintptr_t kRva_PGCHGHNMIPH = 0x102390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EditorViewportComposition_TypeDefinitionIndex = 51570u;
#pragma pack(push, 1)
struct EditorViewportComposition {
    ::System::String* Name; // 0x0
    ::System::Single X; // 0x8
    ::System::Single Y; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Cinemachine::ViewportComposition, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x102320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Cinemachine::ViewportComposition a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_EDITORVIEWPORTCOMPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Cinemachine::ViewportComposition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_EDITORVIEWPORTCOMPOSITION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJCOLNKJLBO = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_FJCOLNKJLBO { static constexpr ::std::uintptr_t rva = 0x102340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJCOLNKJLBO"; using Fn = Fn_FJCOLNKJLBO; };
    ::UnityEngine::Vector2 FJCOLNKJLBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_EDITORVIEWPORTCOMPOSITION_FJCOLNKJLBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_EDITORVIEWPORTCOMPOSITION_FJCOLNKJLBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCHGHNMIPH = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PGCHGHNMIPH { static constexpr ::std::uintptr_t rva = 0x102390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCHGHNMIPH"; using Fn = Fn_PGCHGHNMIPH; };
    ::System::Void PGCHGHNMIPH(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_EDITORVIEWPORTCOMPOSITION_PGCHGHNMIPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_EDITORVIEWPORTCOMPOSITION_PGCHGHNMIPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EditorViewportComposition) == 0x10, "EditorViewportComposition size mismatch");
static_assert(offsetof(EditorViewportComposition, Name) == 0x0, "EditorViewportComposition.Name offset mismatch");
static_assert(offsetof(EditorViewportComposition, X) == 0x8, "EditorViewportComposition.X offset mismatch");
static_assert(offsetof(EditorViewportComposition, Y) == 0xC, "EditorViewportComposition.Y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
