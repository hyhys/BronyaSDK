#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AELFKKJBNCB_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define AELFKKJBNCB_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)

namespace offsets {
struct AELFKKJBNCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82612u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xEC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AELFKKJBNCB_TypeDefinitionIndex = 82612u;
#pragma pack(push, 1)
struct AELFKKJBNCB {
    ::System::Int32 m_RuntimeID_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELFKKJBNCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELFKKJBNCB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::Int32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELFKKJBNCB_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELFKKJBNCB_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AELFKKJBNCB) == 0x4, "AELFKKJBNCB size mismatch");
static_assert(offsetof(AELFKKJBNCB, m_RuntimeID_k_u_BackingField) == 0x0, "AELFKKJBNCB.m_RuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
