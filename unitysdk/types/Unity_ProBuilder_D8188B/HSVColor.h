#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_PROBUILDER_HSVCOLOR_CTOR_OFFSET UNITYSDK_OFFSET(0x213441B0)
#define UNITYENGINE_PROBUILDER_HSVCOLOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21385B60)
#define UNITYENGINE_PROBUILDER_HSVCOLOR_FROMRGB_OFFSET UNITYSDK_OFFSET(0x21385B80)
#define UNITYENGINE_PROBUILDER_HSVCOLOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21385BE0)
#define UNITYENGINE_PROBUILDER_HSVCOLOR_SQRDISTANCE_OFFSET UNITYSDK_OFFSET(0x21385CB0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct HSVColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46250u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_v = 0x10u;
    static constexpr ::std::size_t kField_h = 0x14u;
    static constexpr ::std::size_t kField_s = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213441B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21385B60u;
    static constexpr ::std::uintptr_t kRva_FromRGB = 0x21385B80u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21385BE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_SqrDistance = 0x21385CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HSVColor_TypeDefinitionIndex = 46250u;
#pragma pack(push, 1)
class HSVColor : public ::Il2CppObject {
public:
    ::System::Single v; // 0x10
    ::System::Single h; // 0x14
    ::System::Single s; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213441B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HSVCOLOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HSVCOLOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21385B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HSVCOLOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HSVCOLOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FromRGB = ::UnityEngine::ProBuilder::HSVColor* (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_FromRGB { static constexpr ::std::uintptr_t rva = 0x21385B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromRGB"; using Fn = Fn_FromRGB; };
    static ::UnityEngine::ProBuilder::HSVColor* FromRGB(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HSVCOLOR_FROMRGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::HSVColor* (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HSVCOLOR_FROMRGB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21385BE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HSVCOLOR_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HSVCOLOR_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_SqrDistance = ::System::Single (*)(void*, ::UnityEngine::ProBuilder::HSVColor*, const ::MethodInfo*);
    struct Hook_SqrDistance { static constexpr ::std::uintptr_t rva = 0x21385CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SqrDistance"; using Fn = Fn_SqrDistance; };
    ::System::Single SqrDistance(::UnityEngine::ProBuilder::HSVColor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HSVCOLOR_SQRDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::ProBuilder::HSVColor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HSVCOLOR_SQRDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HSVColor) == 0x20, "HSVColor size mismatch");
static_assert(offsetof(HSVColor, v) == 0x10, "HSVColor.v offset mismatch");
static_assert(offsetof(HSVColor, h) == 0x14, "HSVColor.h offset mismatch");
static_assert(offsetof(HSVColor, s) == 0x18, "HSVColor.s offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
