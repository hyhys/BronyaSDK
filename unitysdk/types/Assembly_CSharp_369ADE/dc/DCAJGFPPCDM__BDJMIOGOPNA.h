#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCAJGFPPCDM_BDJMIOGOPNA_CTOR_OFFSET UNITYSDK_OFFSET(0xF852A70)
#define DCAJGFPPCDM_BDJMIOGOPNA_GET_VALUES_OFFSET UNITYSDK_OFFSET(0xF852A30)
#define DCAJGFPPCDM_BDJMIOGOPNA_SET_VALUES_OFFSET UNITYSDK_OFFSET(0xF852A40)
#define DCAJGFPPCDM_BDJMIOGOPNA_GET_REACHEDTARGETS_OFFSET UNITYSDK_OFFSET(0xF852A50)
#define DCAJGFPPCDM_BDJMIOGOPNA_SET_REACHEDTARGETS_OFFSET UNITYSDK_OFFSET(0xF852A60)

namespace offsets {
struct DCAJGFPPCDM__BDJMIOGOPNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84487u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Values_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ReachedTargets_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF852A70u;
    static constexpr ::std::uintptr_t kRva_get_Values = 0xF852A30u;
    static constexpr ::std::uintptr_t kRva_set_Values = 0xF852A40u;
    static constexpr ::std::uintptr_t kRva_get_ReachedTargets = 0xF852A50u;
    static constexpr ::std::uintptr_t kRva_set_ReachedTargets = 0xF852A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCAJGFPPCDM__BDJMIOGOPNA_TypeDefinitionIndex = 84487u;
#pragma pack(push, 1)
class DCAJGFPPCDM__BDJMIOGOPNA : public ::Il2CppObject {
public:
    ::HEKHCLACHJE* m_Values_k_u_BackingField; // 0x10
    ::Il2CppObject* m_ReachedTargets_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF852A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAJGFPPCDM_BDJMIOGOPNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAJGFPPCDM_BDJMIOGOPNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Values = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Values { static constexpr ::std::uintptr_t rva = 0xF852A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Values"; using Fn = Fn_get_Values; };
    ::HEKHCLACHJE* get_Values(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAJGFPPCDM_BDJMIOGOPNA_GET_VALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAJGFPPCDM_BDJMIOGOPNA_GET_VALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Values = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_set_Values { static constexpr ::std::uintptr_t rva = 0xF852A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Values"; using Fn = Fn_set_Values; };
    ::System::Void set_Values(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAJGFPPCDM_BDJMIOGOPNA_SET_VALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAJGFPPCDM_BDJMIOGOPNA_SET_VALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReachedTargets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReachedTargets { static constexpr ::std::uintptr_t rva = 0xF852A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReachedTargets"; using Fn = Fn_get_ReachedTargets; };
    ::Il2CppObject* get_ReachedTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAJGFPPCDM_BDJMIOGOPNA_GET_REACHEDTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAJGFPPCDM_BDJMIOGOPNA_GET_REACHEDTARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReachedTargets = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ReachedTargets { static constexpr ::std::uintptr_t rva = 0xF852A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReachedTargets"; using Fn = Fn_set_ReachedTargets; };
    ::System::Void set_ReachedTargets(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAJGFPPCDM_BDJMIOGOPNA_SET_REACHEDTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAJGFPPCDM_BDJMIOGOPNA_SET_REACHEDTARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCAJGFPPCDM__BDJMIOGOPNA) == 0x20, "DCAJGFPPCDM__BDJMIOGOPNA size mismatch");
static_assert(offsetof(DCAJGFPPCDM__BDJMIOGOPNA, m_Values_k_u_BackingField) == 0x10, "DCAJGFPPCDM__BDJMIOGOPNA.m_Values_k_u_BackingField offset mismatch");
static_assert(offsetof(DCAJGFPPCDM__BDJMIOGOPNA, m_ReachedTargets_k_u_BackingField) == 0x18, "DCAJGFPPCDM__BDJMIOGOPNA.m_ReachedTargets_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
