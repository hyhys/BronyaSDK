#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_VECTOR2INTEQUALITYCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x212CA330)
#define CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_VECTOR2INTEQUALITYCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x212CAC50)
#define CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_VECTOR2INTEQUALITYCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x212CAC60)

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct UnityEqualityComparer__Vector2IntEqualityComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40272u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212CA330u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x212CAC50u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x212CAC60u;
    static constexpr int kSlot_GetHashCode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityEqualityComparer__Vector2IntEqualityComparer_TypeDefinitionIndex = 40272u;
#pragma pack(push, 1)
class UnityEqualityComparer__Vector2IntEqualityComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212CA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_VECTOR2INTEQUALITYCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_VECTOR2INTEQUALITYCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x212CAC50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_VECTOR2INTEQUALITYCOMPARER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_VECTOR2INTEQUALITYCOMPARER_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x212CAC60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_VECTOR2INTEQUALITYCOMPARER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_VECTOR2INTEQUALITYCOMPARER_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::UnityEngine::Vector2Int a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityEqualityComparer__Vector2IntEqualityComparer) == 0x10, "UnityEqualityComparer__Vector2IntEqualityComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Internal
