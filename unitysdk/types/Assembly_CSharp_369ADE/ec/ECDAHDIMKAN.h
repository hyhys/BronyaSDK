#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECDAHDIMKAN_CTOR_OFFSET UNITYSDK_OFFSET(0x15224FA0)
#define ECDAHDIMKAN_GET_PLAN_OFFSET UNITYSDK_OFFSET(0x15224F80)
#define ECDAHDIMKAN_GET_AUTOSUPPORTCELLS_OFFSET UNITYSDK_OFFSET(0x15224F90)

namespace offsets {
struct ECDAHDIMKAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82603u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AutoSupportCells_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Plan_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15224FA0u;
    static constexpr ::std::uintptr_t kRva_get_Plan = 0x15224F80u;
    static constexpr ::std::uintptr_t kRva_get_AutoSupportCells = 0x15224F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECDAHDIMKAN_TypeDefinitionIndex = 82603u;
#pragma pack(push, 1)
class ECDAHDIMKAN : public ::Il2CppObject {
public:
    ::Il2CppObject* m_AutoSupportCells_k_u_BackingField; // 0x10
    ::DEOCAEACKGG* m_Plan_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DEOCAEACKGG*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15224FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DEOCAEACKGG* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECDAHDIMKAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEOCAEACKGG*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECDAHDIMKAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Plan = ::DEOCAEACKGG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Plan { static constexpr ::std::uintptr_t rva = 0x15224F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Plan"; using Fn = Fn_get_Plan; };
    ::DEOCAEACKGG* get_Plan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECDAHDIMKAN_GET_PLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEOCAEACKGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECDAHDIMKAN_GET_PLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoSupportCells = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoSupportCells { static constexpr ::std::uintptr_t rva = 0x15224F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoSupportCells"; using Fn = Fn_get_AutoSupportCells; };
    ::Il2CppObject* get_AutoSupportCells(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECDAHDIMKAN_GET_AUTOSUPPORTCELLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECDAHDIMKAN_GET_AUTOSUPPORTCELLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECDAHDIMKAN) == 0x20, "ECDAHDIMKAN size mismatch");
static_assert(offsetof(ECDAHDIMKAN, m_AutoSupportCells_k_u_BackingField) == 0x10, "ECDAHDIMKAN.m_AutoSupportCells_k_u_BackingField offset mismatch");
static_assert(offsetof(ECDAHDIMKAN, m_Plan_k_u_BackingField) == 0x18, "ECDAHDIMKAN.m_Plan_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
