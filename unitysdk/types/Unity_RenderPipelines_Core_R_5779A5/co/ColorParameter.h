#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_RENDERING_COLORPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x214531C0)
#define UNITYENGINE_RENDERING_COLORPARAMETER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21453310)
#define UNITYENGINE_RENDERING_COLORPARAMETER_INTERP_OFFSET UNITYSDK_OFFSET(0x21453480)

namespace UnityEngine::Rendering {
namespace offsets {
struct ColorParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37329u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hdr = 0x28u;
    static constexpr ::std::size_t kField_showAlpha = 0x29u;
    static constexpr ::std::size_t kField_showEyeDropper = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214531C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21453310u;
    static constexpr ::std::uintptr_t kRva_Interp = 0x21453480u;
    static constexpr int kSlot_Interp = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorParameter_TypeDefinitionIndex = 37329u;
#pragma pack(push, 1)
class ColorParameter : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Boolean hdr; // 0x28
    ::System::Boolean showAlpha; // 0x29
    ::System::Boolean showEyeDropper; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214531C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Color a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21453310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Color a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORPARAMETER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORPARAMETER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Interp = ::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_Interp { static constexpr ::std::uintptr_t rva = 0x21453480u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Interp"; using Fn = Fn_Interp; };
    ::System::Void Interp(::UnityEngine::Color a1, ::UnityEngine::Color a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COLORPARAMETER_INTERP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COLORPARAMETER_INTERP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Interp(::UnityEngine::Color a1, ::UnityEngine::Color a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorParameter) == 0x30, "ColorParameter size mismatch");
static_assert(offsetof(ColorParameter, hdr) == 0x28, "ColorParameter.hdr offset mismatch");
static_assert(offsetof(ColorParameter, showAlpha) == 0x29, "ColorParameter.showAlpha offset mismatch");
static_assert(offsetof(ColorParameter, showEyeDropper) == 0x2A, "ColorParameter.showEyeDropper offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
