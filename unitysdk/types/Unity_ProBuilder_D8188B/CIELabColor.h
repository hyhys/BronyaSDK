#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_PROBUILDER_CIELABCOLOR_CTOR_OFFSET UNITYSDK_OFFSET(0x21341F60)
#define UNITYENGINE_PROBUILDER_CIELABCOLOR_FROMXYZ_OFFSET UNITYSDK_OFFSET(0x21341F70)
#define UNITYENGINE_PROBUILDER_CIELABCOLOR_FROMRGB_OFFSET UNITYSDK_OFFSET(0x21342140)
#define UNITYENGINE_PROBUILDER_CIELABCOLOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21342200)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct CIELabColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46252u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_a = 0x10u;
    static constexpr ::std::size_t kField_b = 0x14u;
    static constexpr ::std::size_t kField_L = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21341F60u;
    static constexpr ::std::uintptr_t kRva_FromXYZ = 0x21341F70u;
    static constexpr ::std::uintptr_t kRva_FromRGB = 0x21342140u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21342200u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIELabColor_TypeDefinitionIndex = 46252u;
#pragma pack(push, 1)
class CIELabColor : public ::Il2CppObject {
public:
    ::System::Single a; // 0x10
    ::System::Single b; // 0x14
    ::System::Single L; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21341F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CIELABCOLOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CIELABCOLOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FromXYZ = ::UnityEngine::ProBuilder::CIELabColor* (*)(::UnityEngine::ProBuilder::XYZColor*, const ::MethodInfo*);
    struct Hook_FromXYZ { static constexpr ::std::uintptr_t rva = 0x21341F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromXYZ"; using Fn = Fn_FromXYZ; };
    static ::UnityEngine::ProBuilder::CIELabColor* FromXYZ(::UnityEngine::ProBuilder::XYZColor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CIELABCOLOR_FROMXYZ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::CIELabColor* (*)(::UnityEngine::ProBuilder::XYZColor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CIELABCOLOR_FROMXYZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromRGB = ::UnityEngine::ProBuilder::CIELabColor* (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_FromRGB { static constexpr ::std::uintptr_t rva = 0x21342140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromRGB"; using Fn = Fn_FromRGB; };
    static ::UnityEngine::ProBuilder::CIELabColor* FromRGB(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CIELABCOLOR_FROMRGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::CIELabColor* (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CIELABCOLOR_FROMRGB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21342200u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_CIELABCOLOR_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_CIELABCOLOR_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIELabColor) == 0x20, "CIELabColor size mismatch");
static_assert(offsetof(CIELabColor, a) == 0x10, "CIELabColor.a offset mismatch");
static_assert(offsetof(CIELabColor, b) == 0x14, "CIELabColor.b offset mismatch");
static_assert(offsetof(CIELabColor, L) == 0x18, "CIELabColor.L offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
