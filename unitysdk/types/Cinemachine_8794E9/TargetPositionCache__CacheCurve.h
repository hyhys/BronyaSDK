#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/TargetPositionCache__CacheCurve__Item.h"

#define CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEC880)
#define CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x17DEC860)
#define CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ADD_OFFSET UNITYSDK_OFFSET(0x17DEC9B0)
#define CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ADDUNTIL_OFFSET UNITYSDK_OFFSET(0x17DECA40)
#define CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x17DEC630)

namespace Cinemachine {
namespace offsets {
struct TargetPositionCache__CacheCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41436u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cache = 0x10u;
    static constexpr ::std::size_t kField_StartTime = 0x18u;
    static constexpr ::std::size_t kField_StepSize = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEC880u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x17DEC860u;
    static constexpr ::std::uintptr_t kRva_Add = 0x17DEC9B0u;
    static constexpr ::std::uintptr_t kRva_AddUntil = 0x17DECA40u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x17DEC630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetPositionCache__CacheCurve_TypeDefinitionIndex = 41436u;
#pragma pack(push, 1)
class TargetPositionCache__CacheCurve : public ::Il2CppObject {
public:
    using Item = ::Cinemachine::TargetPositionCache__CacheCurve__Item;
    ::Il2CppList<::Cinemachine::TargetPositionCache__CacheCurve__Item>* m_Cache; // 0x10
    ::System::Single StartTime; // 0x18
    ::System::Single StepSize; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x17DEC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::Cinemachine::TargetPositionCache__CacheCurve__Item, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x17DEC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::Cinemachine::TargetPositionCache__CacheCurve__Item a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::TargetPositionCache__CacheCurve__Item, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUntil = ::System::Void (*)(void*, ::Cinemachine::TargetPositionCache__CacheCurve__Item, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddUntil { static constexpr ::std::uintptr_t rva = 0x17DECA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUntil"; using Fn = Fn_AddUntil; };
    ::System::Void AddUntil(::Cinemachine::TargetPositionCache__CacheCurve__Item a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ADDUNTIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::TargetPositionCache__CacheCurve__Item, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_ADDUNTIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Evaluate = ::Cinemachine::TargetPositionCache__CacheCurve__Item (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x17DEC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::Cinemachine::TargetPositionCache__CacheCurve__Item Evaluate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::TargetPositionCache__CacheCurve__Item (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TARGETPOSITIONCACHE_CACHECURVE_EVALUATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetPositionCache__CacheCurve) == 0x20, "TargetPositionCache__CacheCurve size mismatch");
static_assert(offsetof(TargetPositionCache__CacheCurve, m_Cache) == 0x10, "TargetPositionCache__CacheCurve.m_Cache offset mismatch");
static_assert(offsetof(TargetPositionCache__CacheCurve, StartTime) == 0x18, "TargetPositionCache__CacheCurve.StartTime offset mismatch");
static_assert(offsetof(TargetPositionCache__CacheCurve, StepSize) == 0x1C, "TargetPositionCache__CacheCurve.StepSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
