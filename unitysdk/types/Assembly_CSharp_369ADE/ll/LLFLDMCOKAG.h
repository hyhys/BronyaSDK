#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLFLDMCOKAG_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define LLFLDMCOKAG_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x1D30)

namespace offsets {
struct LLFLDMCOKAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82611u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0x1D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLFLDMCOKAG_TypeDefinitionIndex = 82611u;
#pragma pack(push, 1)
struct LLFLDMCOKAG {
    ::AOPFJGOELGI* m_Entity_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFLDMCOKAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFLDMCOKAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Entity = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::AOPFJGOELGI* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFLDMCOKAG_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFLDMCOKAG_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLFLDMCOKAG) == 0x8, "LLFLDMCOKAG size mismatch");
static_assert(offsetof(LLFLDMCOKAG, m_Entity_k_u_BackingField) == 0x0, "LLFLDMCOKAG.m_Entity_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
