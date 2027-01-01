#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oo/OOIFBABMIGP.h"

#define GKCNCLIOFDA_PHAAEKAJHBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1752DB10)
#define GKCNCLIOFDA_PHAAEKAJHBO_GET_MEMBER_OFFSET UNITYSDK_OFFSET(0x1752DB30)
#define GKCNCLIOFDA_PHAAEKAJHBO_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x1752DB50)

namespace offsets {
struct GKCNCLIOFDA__PHAAEKAJHBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55817u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Options_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Member_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752DB10u;
    static constexpr ::std::uintptr_t kRva_get_Member = 0x1752DB30u;
    static constexpr ::std::uintptr_t kRva_get_Options = 0x1752DB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__PHAAEKAJHBO_TypeDefinitionIndex = 55817u;
#pragma pack(push, 1)
class GKCNCLIOFDA__PHAAEKAJHBO : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Options_k_u_BackingField; // 0x10
    ::OOIFBABMIGP m_Member_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOIFBABMIGP, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOIFBABMIGP a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_PHAAEKAJHBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOIFBABMIGP, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_PHAAEKAJHBO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Member = ::OOIFBABMIGP (*)(void*, const ::MethodInfo*);
    struct Hook_get_Member { static constexpr ::std::uintptr_t rva = 0x1752DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Member"; using Fn = Fn_get_Member; };
    ::OOIFBABMIGP get_Member(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_PHAAEKAJHBO_GET_MEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OOIFBABMIGP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_PHAAEKAJHBO_GET_MEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Options = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Options { static constexpr ::std::uintptr_t rva = 0x1752DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Options"; using Fn = Fn_get_Options; };
    ::Il2CppObject* get_Options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_PHAAEKAJHBO_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_PHAAEKAJHBO_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__PHAAEKAJHBO) == 0x30, "GKCNCLIOFDA__PHAAEKAJHBO size mismatch");
static_assert(offsetof(GKCNCLIOFDA__PHAAEKAJHBO, m_Options_k_u_BackingField) == 0x10, "GKCNCLIOFDA__PHAAEKAJHBO.m_Options_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__PHAAEKAJHBO, m_Member_k_u_BackingField) == 0x18, "GKCNCLIOFDA__PHAAEKAJHBO.m_Member_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
