#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define EAKGBLEMBLN_JBPKKAPBBLK_GET_VAL_OFFSET UNITYSDK_OFFSET(0x1670)
#define EAKGBLEMBLN_JBPKKAPBBLK_SET_VAL_OFFSET UNITYSDK_OFFSET(0x2832210)
#define EAKGBLEMBLN_JBPKKAPBBLK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x2832220)
#define EAKGBLEMBLN_JBPKKAPBBLK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x28322E0)

namespace offsets {
struct EAKGBLEMBLN__JBPKKAPBBLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59266u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Val_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva_get_Val = 0x1670u;
    static constexpr ::std::uintptr_t kRva_set_Val = 0x2832210u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x2832220u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x28322E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAKGBLEMBLN__JBPKKAPBBLK_TypeDefinitionIndex = 59266u;
#pragma pack(push, 1)
struct EAKGBLEMBLN__JBPKKAPBBLK {
    ::RPG::MVector3 m_Val_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Val = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Val { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Val"; using Fn = Fn_get_Val; };
    ::RPG::MVector3 get_Val(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_JBPKKAPBBLK_GET_VAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_JBPKKAPBBLK_GET_VAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Val = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_Val { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Val"; using Fn = Fn_set_Val; };
    ::System::Void set_Val(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_JBPKKAPBBLK_SET_VAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_JBPKKAPBBLK_SET_VAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Boolean (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x2832220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Boolean PAGKOAEOLKA(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_JBPKKAPBBLK_PAGKOAEOLKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_JBPKKAPBBLK_PAGKOAEOLKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x28322E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_JBPKKAPBBLK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_JBPKKAPBBLK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAKGBLEMBLN__JBPKKAPBBLK) == 0xC, "EAKGBLEMBLN__JBPKKAPBBLK size mismatch");
static_assert(offsetof(EAKGBLEMBLN__JBPKKAPBBLK, m_Val_k_u_BackingField) == 0x0, "EAKGBLEMBLN__JBPKKAPBBLK.m_Val_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
