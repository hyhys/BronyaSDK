#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHOAKGIMBNL_CTOR_OFFSET UNITYSDK_OFFSET(0x17110)
#define JHOAKGIMBNL_GET_DIALOGID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define JHOAKGIMBNL_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x1D10)

namespace offsets {
struct JHOAKGIMBNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82807u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DialogID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17110u;
    static constexpr ::std::uintptr_t kRva_get_DialogID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x1D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHOAKGIMBNL_TypeDefinitionIndex = 82807u;
#pragma pack(push, 1)
struct JHOAKGIMBNL {
    ::System::UInt32 m_DialogID_k_u_BackingField; // 0x0
    ::System::Single m_Duration_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOAKGIMBNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOAKGIMBNL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DialogID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogID"; using Fn = Fn_get_DialogID; };
    ::System::UInt32 get_DialogID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOAKGIMBNL_GET_DIALOGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOAKGIMBNL_GET_DIALOGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOAKGIMBNL_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOAKGIMBNL_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHOAKGIMBNL) == 0x8, "JHOAKGIMBNL size mismatch");
static_assert(offsetof(JHOAKGIMBNL, m_DialogID_k_u_BackingField) == 0x0, "JHOAKGIMBNL.m_DialogID_k_u_BackingField offset mismatch");
static_assert(offsetof(JHOAKGIMBNL, m_Duration_k_u_BackingField) == 0x4, "JHOAKGIMBNL.m_Duration_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
