#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEMV2SPACE_LAYOUTGRADIENTPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x17042850)
#define ENVIROMENTSYSTEMV2SPACE_LAYOUTGRADIENTPROPERTYDATA_BLBAJHCAMNE_OFFSET UNITYSDK_OFFSET(0x170426E0)
#define ENVIROMENTSYSTEMV2SPACE_LAYOUTGRADIENTPROPERTYDATA_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x17042790)

namespace EnviromentSystemV2Space {
namespace offsets {
struct LayoutGradientPropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51311u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17042850u;
    static constexpr ::std::uintptr_t kRva_BLBAJHCAMNE = 0x170426E0u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x17042790u;
    static constexpr int kSlot_FCMDLFKMBMH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayoutGradientPropertyData_TypeDefinitionIndex = 51311u;
#pragma pack(push, 1)
class LayoutGradientPropertyData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17042850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LAYOUTGRADIENTPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LAYOUTGRADIENTPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLBAJHCAMNE = ::UnityEngine::Gradient* (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_BLBAJHCAMNE { static constexpr ::std::uintptr_t rva = 0x170426E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBAJHCAMNE"; using Fn = Fn_BLBAJHCAMNE; };
    ::UnityEngine::Gradient* BLBAJHCAMNE(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LAYOUTGRADIENTPROPERTYDATA_BLBAJHCAMNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Gradient* (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LAYOUTGRADIENTPROPERTYDATA_BLBAJHCAMNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x17042790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    ::GGJFAFONDHN* FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LAYOUTGRADIENTPROPERTYDATA_FCMDLFKMBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LAYOUTGRADIENTPROPERTYDATA_FCMDLFKMBMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_FCMDLFKMBMH() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace EnviromentSystemV2Space
