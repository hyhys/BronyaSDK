#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOBFCPPBLFD_MJPMCDOJDEL_CTOR_OFFSET UNITYSDK_OFFSET(0xCD8CB70)
#define NOBFCPPBLFD_MJPMCDOJDEL_GET_QUERYLIST_OFFSET UNITYSDK_OFFSET(0xCD8D2E0)
#define NOBFCPPBLFD_MJPMCDOJDEL_SET_QUERYLIST_OFFSET UNITYSDK_OFFSET(0xCD8D2F0)
#define NOBFCPPBLFD_MJPMCDOJDEL_GET_PROMISE_OFFSET UNITYSDK_OFFSET(0xCD8D300)
#define NOBFCPPBLFD_MJPMCDOJDEL_SET_PROMISE_OFFSET UNITYSDK_OFFSET(0xCD8D310)

namespace offsets {
struct NOBFCPPBLFD__MJPMCDOJDEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69881u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QueryList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Promise_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD8CB70u;
    static constexpr ::std::uintptr_t kRva_get_QueryList = 0xCD8D2E0u;
    static constexpr ::std::uintptr_t kRva_set_QueryList = 0xCD8D2F0u;
    static constexpr ::std::uintptr_t kRva_get_Promise = 0xCD8D300u;
    static constexpr ::std::uintptr_t kRva_set_Promise = 0xCD8D310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOBFCPPBLFD__MJPMCDOJDEL_TypeDefinitionIndex = 69881u;
#pragma pack(push, 1)
class NOBFCPPBLFD__MJPMCDOJDEL : public ::Il2CppObject {
public:
    ::Il2CppList<::NNAGJHEBNJD*>* m_QueryList_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Promise_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD8CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFCPPBLFD_MJPMCDOJDEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFCPPBLFD_MJPMCDOJDEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QueryList = ::Il2CppList<::NNAGJHEBNJD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QueryList { static constexpr ::std::uintptr_t rva = 0xCD8D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QueryList"; using Fn = Fn_get_QueryList; };
    ::Il2CppList<::NNAGJHEBNJD*>* get_QueryList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFCPPBLFD_MJPMCDOJDEL_GET_QUERYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NNAGJHEBNJD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFCPPBLFD_MJPMCDOJDEL_GET_QUERYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QueryList = ::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, const ::MethodInfo*);
    struct Hook_set_QueryList { static constexpr ::std::uintptr_t rva = 0xCD8D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QueryList"; using Fn = Fn_set_QueryList; };
    ::System::Void set_QueryList(::Il2CppList<::NNAGJHEBNJD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFCPPBLFD_MJPMCDOJDEL_SET_QUERYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFCPPBLFD_MJPMCDOJDEL_SET_QUERYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Promise = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Promise { static constexpr ::std::uintptr_t rva = 0xCD8D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Promise"; using Fn = Fn_get_Promise; };
    ::Il2CppObject* get_Promise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFCPPBLFD_MJPMCDOJDEL_GET_PROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFCPPBLFD_MJPMCDOJDEL_GET_PROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Promise = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Promise { static constexpr ::std::uintptr_t rva = 0xCD8D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Promise"; using Fn = Fn_set_Promise; };
    ::System::Void set_Promise(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFCPPBLFD_MJPMCDOJDEL_SET_PROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFCPPBLFD_MJPMCDOJDEL_SET_PROMISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOBFCPPBLFD__MJPMCDOJDEL) == 0x20, "NOBFCPPBLFD__MJPMCDOJDEL size mismatch");
static_assert(offsetof(NOBFCPPBLFD__MJPMCDOJDEL, m_QueryList_k_u_BackingField) == 0x10, "NOBFCPPBLFD__MJPMCDOJDEL.m_QueryList_k_u_BackingField offset mismatch");
static_assert(offsetof(NOBFCPPBLFD__MJPMCDOJDEL, m_Promise_k_u_BackingField) == 0x18, "NOBFCPPBLFD__MJPMCDOJDEL.m_Promise_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
