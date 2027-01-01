#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCAOKGHPNLA_CTOR_OFFSET UNITYSDK_OFFSET(0x176C1A00)
#define HCAOKGHPNLA_KGAFHLGGNHJ_OFFSET UNITYSDK_OFFSET(0x176C1A20)
#define HCAOKGHPNLA_GET_FROMPROPID_OFFSET UNITYSDK_OFFSET(0x176C1A90)
#define HCAOKGHPNLA_SET_FROMPROPID_OFFSET UNITYSDK_OFFSET(0x176C1AA0)
#define HCAOKGHPNLA_GET_TOPROPID_OFFSET UNITYSDK_OFFSET(0x176C1AB0)
#define HCAOKGHPNLA_SET_TOPROPID_OFFSET UNITYSDK_OFFSET(0x176C1AC0)

namespace offsets {
struct HCAOKGHPNLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83165u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FromPropID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ToPropID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176C1A00u;
    static constexpr ::std::uintptr_t kRva_KGAFHLGGNHJ = 0x176C1A20u;
    static constexpr ::std::uintptr_t kRva_get_FromPropID = 0x176C1A90u;
    static constexpr ::std::uintptr_t kRva_set_FromPropID = 0x176C1AA0u;
    static constexpr ::std::uintptr_t kRva_get_ToPropID = 0x176C1AB0u;
    static constexpr ::std::uintptr_t kRva_set_ToPropID = 0x176C1AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCAOKGHPNLA_TypeDefinitionIndex = 83165u;
#pragma pack(push, 1)
class HCAOKGHPNLA : public ::Il2CppObject {
public:
    ::System::UInt32 m_FromPropID_k_u_BackingField; // 0x10
    ::System::UInt32 m_ToPropID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176C1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAOKGHPNLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAOKGHPNLA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGAFHLGGNHJ = ::System::Int32 (*)(void*, ::HCAOKGHPNLA*, const ::MethodInfo*);
    struct Hook_KGAFHLGGNHJ { static constexpr ::std::uintptr_t rva = 0x176C1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGAFHLGGNHJ"; using Fn = Fn_KGAFHLGGNHJ; };
    ::System::Int32 KGAFHLGGNHJ(::HCAOKGHPNLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAOKGHPNLA_KGAFHLGGNHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HCAOKGHPNLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAOKGHPNLA_KGAFHLGGNHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FromPropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromPropID { static constexpr ::std::uintptr_t rva = 0x176C1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromPropID"; using Fn = Fn_get_FromPropID; };
    ::System::UInt32 get_FromPropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAOKGHPNLA_GET_FROMPROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAOKGHPNLA_GET_FROMPROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FromPropID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FromPropID { static constexpr ::std::uintptr_t rva = 0x176C1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FromPropID"; using Fn = Fn_set_FromPropID; };
    ::System::Void set_FromPropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAOKGHPNLA_SET_FROMPROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAOKGHPNLA_SET_FROMPROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToPropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToPropID { static constexpr ::std::uintptr_t rva = 0x176C1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToPropID"; using Fn = Fn_get_ToPropID; };
    ::System::UInt32 get_ToPropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAOKGHPNLA_GET_TOPROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAOKGHPNLA_GET_TOPROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToPropID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ToPropID { static constexpr ::std::uintptr_t rva = 0x176C1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToPropID"; using Fn = Fn_set_ToPropID; };
    ::System::Void set_ToPropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCAOKGHPNLA_SET_TOPROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCAOKGHPNLA_SET_TOPROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCAOKGHPNLA) == 0x18, "HCAOKGHPNLA size mismatch");
static_assert(offsetof(HCAOKGHPNLA, m_FromPropID_k_u_BackingField) == 0x10, "HCAOKGHPNLA.m_FromPropID_k_u_BackingField offset mismatch");
static_assert(offsetof(HCAOKGHPNLA, m_ToPropID_k_u_BackingField) == 0x14, "HCAOKGHPNLA.m_ToPropID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
