#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJOFKHCIOBL_CTOR_OFFSET UNITYSDK_OFFSET(0xC723BD0)
#define LJOFKHCIOBL_GET_UNITS_OFFSET UNITYSDK_OFFSET(0xC723BB0)
#define LJOFKHCIOBL_SET_UNITS_OFFSET UNITYSDK_OFFSET(0xC723BC0)

namespace offsets {
struct LJOFKHCIOBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82511u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Units_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC723BD0u;
    static constexpr ::std::uintptr_t kRva_get_Units = 0xC723BB0u;
    static constexpr ::std::uintptr_t kRva_set_Units = 0xC723BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJOFKHCIOBL_TypeDefinitionIndex = 82511u;
#pragma pack(push, 1)
class LJOFKHCIOBL : public ::Il2CppObject {
public:
    ::Il2CppList<::AOIDAFNLOHH*>* m_Units_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC723BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOFKHCIOBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOFKHCIOBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Units = ::Il2CppList<::AOIDAFNLOHH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Units { static constexpr ::std::uintptr_t rva = 0xC723BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Units"; using Fn = Fn_get_Units; };
    ::Il2CppList<::AOIDAFNLOHH*>* get_Units(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOFKHCIOBL_GET_UNITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AOIDAFNLOHH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOFKHCIOBL_GET_UNITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Units = ::System::Void (*)(void*, ::Il2CppList<::AOIDAFNLOHH*>*, const ::MethodInfo*);
    struct Hook_set_Units { static constexpr ::std::uintptr_t rva = 0xC723BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Units"; using Fn = Fn_set_Units; };
    ::System::Void set_Units(::Il2CppList<::AOIDAFNLOHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJOFKHCIOBL_SET_UNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::AOIDAFNLOHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJOFKHCIOBL_SET_UNITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJOFKHCIOBL) == 0x18, "LJOFKHCIOBL size mismatch");
static_assert(offsetof(LJOFKHCIOBL, m_Units_k_u_BackingField) == 0x10, "LJOFKHCIOBL.m_Units_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
