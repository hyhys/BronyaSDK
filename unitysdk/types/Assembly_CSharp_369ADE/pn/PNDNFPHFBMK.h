#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNDNFPHFBMK_CTOR_OFFSET UNITYSDK_OFFSET(0xD492AC0)
#define PNDNFPHFBMK_GET_BLACKBOARD_OFFSET UNITYSDK_OFFSET(0xD492820)
#define PNDNFPHFBMK_SET_BLACKBOARD_OFFSET UNITYSDK_OFFSET(0xD492830)
#define PNDNFPHFBMK_GET_GLOBALBLACKBOARD_OFFSET UNITYSDK_OFFSET(0xD492840)
#define PNDNFPHFBMK_SET_GLOBALBLACKBOARD_OFFSET UNITYSDK_OFFSET(0xD492850)
#define PNDNFPHFBMK_OOBADKHILIH_OFFSET UNITYSDK_OFFSET(0xD492860)

namespace offsets {
struct PNDNFPHFBMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70317u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Blackboard_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GlobalBlackboard_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD492AC0u;
    static constexpr ::std::uintptr_t kRva_get_Blackboard = 0xD492820u;
    static constexpr ::std::uintptr_t kRva_set_Blackboard = 0xD492830u;
    static constexpr ::std::uintptr_t kRva_get_GlobalBlackboard = 0xD492840u;
    static constexpr ::std::uintptr_t kRva_set_GlobalBlackboard = 0xD492850u;
    static constexpr ::std::uintptr_t kRva_OOBADKHILIH = 0xD492860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNDNFPHFBMK_TypeDefinitionIndex = 70317u;
#pragma pack(push, 1)
class PNDNFPHFBMK : public ::Il2CppObject {
public:
    ::OAFCOIPLJAH* m_Blackboard_k_u_BackingField; // 0x10
    ::OAFCOIPLJAH* m_GlobalBlackboard_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD492AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNDNFPHFBMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNDNFPHFBMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Blackboard = ::OAFCOIPLJAH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Blackboard { static constexpr ::std::uintptr_t rva = 0xD492820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Blackboard"; using Fn = Fn_get_Blackboard; };
    ::OAFCOIPLJAH* get_Blackboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNDNFPHFBMK_GET_BLACKBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAFCOIPLJAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNDNFPHFBMK_GET_BLACKBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Blackboard = ::System::Void (*)(void*, ::OAFCOIPLJAH*, const ::MethodInfo*);
    struct Hook_set_Blackboard { static constexpr ::std::uintptr_t rva = 0xD492830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Blackboard"; using Fn = Fn_set_Blackboard; };
    ::System::Void set_Blackboard(::OAFCOIPLJAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNDNFPHFBMK_SET_BLACKBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAFCOIPLJAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNDNFPHFBMK_SET_BLACKBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalBlackboard = ::OAFCOIPLJAH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalBlackboard { static constexpr ::std::uintptr_t rva = 0xD492840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalBlackboard"; using Fn = Fn_get_GlobalBlackboard; };
    ::OAFCOIPLJAH* get_GlobalBlackboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNDNFPHFBMK_GET_GLOBALBLACKBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAFCOIPLJAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNDNFPHFBMK_GET_GLOBALBLACKBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalBlackboard = ::System::Void (*)(void*, ::OAFCOIPLJAH*, const ::MethodInfo*);
    struct Hook_set_GlobalBlackboard { static constexpr ::std::uintptr_t rva = 0xD492850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalBlackboard"; using Fn = Fn_set_GlobalBlackboard; };
    ::System::Void set_GlobalBlackboard(::OAFCOIPLJAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNDNFPHFBMK_SET_GLOBALBLACKBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAFCOIPLJAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNDNFPHFBMK_SET_GLOBALBLACKBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOBADKHILIH = ::PNDNFPHFBMK* (*)(void*, const ::MethodInfo*);
    struct Hook_OOBADKHILIH { static constexpr ::std::uintptr_t rva = 0xD492860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOBADKHILIH"; using Fn = Fn_OOBADKHILIH; };
    ::PNDNFPHFBMK* OOBADKHILIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNDNFPHFBMK_OOBADKHILIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDNFPHFBMK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNDNFPHFBMK_OOBADKHILIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNDNFPHFBMK) == 0x20, "PNDNFPHFBMK size mismatch");
static_assert(offsetof(PNDNFPHFBMK, m_Blackboard_k_u_BackingField) == 0x10, "PNDNFPHFBMK.m_Blackboard_k_u_BackingField offset mismatch");
static_assert(offsetof(PNDNFPHFBMK, m_GlobalBlackboard_k_u_BackingField) == 0x18, "PNDNFPHFBMK.m_GlobalBlackboard_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
