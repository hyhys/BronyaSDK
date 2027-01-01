#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBAPNEEMJJC_CTOR_OFFSET UNITYSDK_OFFSET(0x17915800)
#define IBAPNEEMJJC_GET_TARGETS_OFFSET UNITYSDK_OFFSET(0x179157E0)
#define IBAPNEEMJJC_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x179157F0)

namespace offsets {
struct IBAPNEEMJJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84488u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Delta_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Targets_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17915800u;
    static constexpr ::std::uintptr_t kRva_get_Targets = 0x179157E0u;
    static constexpr ::std::uintptr_t kRva_get_Delta = 0x179157F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBAPNEEMJJC_TypeDefinitionIndex = 84488u;
#pragma pack(push, 1)
class IBAPNEEMJJC : public ::Il2CppObject {
public:
    ::HEKHCLACHJE* m_Delta_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Targets_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17915800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::HEKHCLACHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAPNEEMJJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAPNEEMJJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Targets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Targets { static constexpr ::std::uintptr_t rva = 0x179157E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Targets"; using Fn = Fn_get_Targets; };
    ::Il2CppObject* get_Targets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAPNEEMJJC_GET_TARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAPNEEMJJC_GET_TARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Delta = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Delta { static constexpr ::std::uintptr_t rva = 0x179157F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Delta"; using Fn = Fn_get_Delta; };
    ::HEKHCLACHJE* get_Delta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBAPNEEMJJC_GET_DELTA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBAPNEEMJJC_GET_DELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBAPNEEMJJC) == 0x20, "IBAPNEEMJJC size mismatch");
static_assert(offsetof(IBAPNEEMJJC, m_Delta_k_u_BackingField) == 0x10, "IBAPNEEMJJC.m_Delta_k_u_BackingField offset mismatch");
static_assert(offsetof(IBAPNEEMJJC, m_Targets_k_u_BackingField) == 0x18, "IBAPNEEMJJC.m_Targets_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
