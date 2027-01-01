#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNAGJHEBNJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCD39860)
#define NNAGJHEBNJD_GET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xCD39820)
#define NNAGJHEBNJD_SET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xCD39830)
#define NNAGJHEBNJD_GET_ONLINEID_OFFSET UNITYSDK_OFFSET(0xCD39840)
#define NNAGJHEBNJD_SET_ONLINEID_OFFSET UNITYSDK_OFFSET(0xCD39850)

namespace offsets {
struct NNAGJHEBNJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69873u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AccountID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnlineID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD39860u;
    static constexpr ::std::uintptr_t kRva_get_AccountID = 0xCD39820u;
    static constexpr ::std::uintptr_t kRva_set_AccountID = 0xCD39830u;
    static constexpr ::std::uintptr_t kRva_get_OnlineID = 0xCD39840u;
    static constexpr ::std::uintptr_t kRva_set_OnlineID = 0xCD39850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNAGJHEBNJD_TypeDefinitionIndex = 69873u;
#pragma pack(push, 1)
class NNAGJHEBNJD : public ::Il2CppObject {
public:
    ::System::String* m_AccountID_k_u_BackingField; // 0x10
    ::System::String* m_OnlineID_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD39860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAGJHEBNJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAGJHEBNJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AccountID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccountID { static constexpr ::std::uintptr_t rva = 0xCD39820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccountID"; using Fn = Fn_get_AccountID; };
    ::System::String* get_AccountID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAGJHEBNJD_GET_ACCOUNTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAGJHEBNJD_GET_ACCOUNTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AccountID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AccountID { static constexpr ::std::uintptr_t rva = 0xCD39830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AccountID"; using Fn = Fn_set_AccountID; };
    ::System::Void set_AccountID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAGJHEBNJD_SET_ACCOUNTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAGJHEBNJD_SET_ACCOUNTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnlineID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnlineID { static constexpr ::std::uintptr_t rva = 0xCD39840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnlineID"; using Fn = Fn_get_OnlineID; };
    ::System::String* get_OnlineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAGJHEBNJD_GET_ONLINEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAGJHEBNJD_GET_ONLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnlineID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OnlineID { static constexpr ::std::uintptr_t rva = 0xCD39850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnlineID"; using Fn = Fn_set_OnlineID; };
    ::System::Void set_OnlineID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAGJHEBNJD_SET_ONLINEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAGJHEBNJD_SET_ONLINEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNAGJHEBNJD) == 0x20, "NNAGJHEBNJD size mismatch");
static_assert(offsetof(NNAGJHEBNJD, m_AccountID_k_u_BackingField) == 0x10, "NNAGJHEBNJD.m_AccountID_k_u_BackingField offset mismatch");
static_assert(offsetof(NNAGJHEBNJD, m_OnlineID_k_u_BackingField) == 0x18, "NNAGJHEBNJD.m_OnlineID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
