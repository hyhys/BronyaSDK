#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EZYSLICE_TRIANGULATOR_MAPPED2D_CTOR_OFFSET UNITYSDK_OFFSET(0x2520)
#define EZYSLICE_TRIANGULATOR_MAPPED2D_GET_MAPPEDVALUE_OFFSET UNITYSDK_OFFSET(0x2580)
#define EZYSLICE_TRIANGULATOR_MAPPED2D_GET_ORIGINALVALUE_OFFSET UNITYSDK_OFFSET(0x1670)

namespace EzySlice {
namespace offsets {
struct Triangulator__Mapped2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48877u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_original = 0x0u;
    static constexpr ::std::size_t kField_mapped = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2520u;
    static constexpr ::std::uintptr_t kRva_get_mappedValue = 0x2580u;
    static constexpr ::std::uintptr_t kRva_get_originalValue = 0x1670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Triangulator__Mapped2D_TypeDefinitionIndex = 48877u;
#pragma pack(push, 1)
struct Triangulator__Mapped2D {
    ::UnityEngine::Vector3 original; // 0x0
    ::UnityEngine::Vector2 mapped; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGULATOR_MAPPED2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGULATOR_MAPPED2D_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_mappedValue = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mappedValue { static constexpr ::std::uintptr_t rva = 0x2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mappedValue"; using Fn = Fn_get_mappedValue; };
    ::UnityEngine::Vector2 get_mappedValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGULATOR_MAPPED2D_GET_MAPPEDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGULATOR_MAPPED2D_GET_MAPPEDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_originalValue = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_originalValue { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_originalValue"; using Fn = Fn_get_originalValue; };
    ::UnityEngine::Vector3 get_originalValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGULATOR_MAPPED2D_GET_ORIGINALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGULATOR_MAPPED2D_GET_ORIGINALVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Triangulator__Mapped2D) == 0x14, "Triangulator__Mapped2D size mismatch");
static_assert(offsetof(Triangulator__Mapped2D, original) == 0x0, "Triangulator__Mapped2D.original offset mismatch");
static_assert(offsetof(Triangulator__Mapped2D, mapped) == 0xC, "Triangulator__Mapped2D.mapped offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
