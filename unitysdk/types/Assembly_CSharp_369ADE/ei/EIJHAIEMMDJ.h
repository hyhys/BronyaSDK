#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"

#define EIJHAIEMMDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC7A10)
#define EIJHAIEMMDJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16EC7A20)
#define EIJHAIEMMDJ_GET_VARIABLENAME_OFFSET UNITYSDK_OFFSET(0x16EC7AA0)

namespace offsets {
struct EIJHAIEMMDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80892u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VariableName_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EC7A10u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x16EC7A20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_VariableName = 0x16EC7AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIJHAIEMMDJ_TypeDefinitionIndex = 80892u;
#pragma pack(push, 1)
class EIJHAIEMMDJ : public ::CDBMFHNMJAE {
public:
    ::System::String* m_VariableName_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EC7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJHAIEMMDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJHAIEMMDJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x16EC7A20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJHAIEMMDJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJHAIEMMDJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_VariableName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VariableName { static constexpr ::std::uintptr_t rva = 0x16EC7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VariableName"; using Fn = Fn_get_VariableName; };
    ::System::String* get_VariableName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJHAIEMMDJ_GET_VARIABLENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJHAIEMMDJ_GET_VARIABLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIJHAIEMMDJ) == 0x18, "EIJHAIEMMDJ size mismatch");
static_assert(offsetof(EIJHAIEMMDJ, m_VariableName_k_u_BackingField) == 0x10, "EIJHAIEMMDJ.m_VariableName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
