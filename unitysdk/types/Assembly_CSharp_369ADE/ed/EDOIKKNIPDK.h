#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDOIKKNIPDK_CTOR_OFFSET UNITYSDK_OFFSET(0x15D17900)
#define EDOIKKNIPDK_GET_PLAYCOUNT_OFFSET UNITYSDK_OFFSET(0x15D17800)
#define EDOIKKNIPDK_SET_PLAYCOUNT_OFFSET UNITYSDK_OFFSET(0x15D17810)
#define EDOIKKNIPDK_GET_BESTCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0x15D17820)
#define EDOIKKNIPDK_SET_BESTCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0x15D17830)
#define EDOIKKNIPDK_EIBHHOPHJCK_OFFSET UNITYSDK_OFFSET(0x15D17840)
#define EDOIKKNIPDK_FKKAEANHMGM_OFFSET UNITYSDK_OFFSET(0x15D178A0)

namespace offsets {
struct EDOIKKNIPDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78320u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BestCustomerCount_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D17900u;
    static constexpr ::std::uintptr_t kRva_get_PlayCount = 0x15D17800u;
    static constexpr ::std::uintptr_t kRva_set_PlayCount = 0x15D17810u;
    static constexpr ::std::uintptr_t kRva_get_BestCustomerCount = 0x15D17820u;
    static constexpr ::std::uintptr_t kRva_set_BestCustomerCount = 0x15D17830u;
    static constexpr ::std::uintptr_t kRva_EIBHHOPHJCK = 0x15D17840u;
    static constexpr ::std::uintptr_t kRva_FKKAEANHMGM = 0x15D178A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDOIKKNIPDK_TypeDefinitionIndex = 78320u;
#pragma pack(push, 1)
class EDOIKKNIPDK : public ::Il2CppObject {
public:
    ::System::UInt32 m_PlayCount_k_u_BackingField; // 0x10
    ::System::UInt32 m_BestCustomerCount_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D17900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOIKKNIPDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOIKKNIPDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayCount { static constexpr ::std::uintptr_t rva = 0x15D17800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayCount"; using Fn = Fn_get_PlayCount; };
    ::System::UInt32 get_PlayCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOIKKNIPDK_GET_PLAYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOIKKNIPDK_GET_PLAYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayCount { static constexpr ::std::uintptr_t rva = 0x15D17810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayCount"; using Fn = Fn_set_PlayCount; };
    ::System::Void set_PlayCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOIKKNIPDK_SET_PLAYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOIKKNIPDK_SET_PLAYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BestCustomerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BestCustomerCount { static constexpr ::std::uintptr_t rva = 0x15D17820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BestCustomerCount"; using Fn = Fn_get_BestCustomerCount; };
    ::System::UInt32 get_BestCustomerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOIKKNIPDK_GET_BESTCUSTOMERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOIKKNIPDK_GET_BESTCUSTOMERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BestCustomerCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BestCustomerCount { static constexpr ::std::uintptr_t rva = 0x15D17830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BestCustomerCount"; using Fn = Fn_set_BestCustomerCount; };
    ::System::Void set_BestCustomerCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOIKKNIPDK_SET_BESTCUSTOMERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOIKKNIPDK_SET_BESTCUSTOMERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIBHHOPHJCK = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIBHHOPHJCK { static constexpr ::std::uintptr_t rva = 0x15D17840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIBHHOPHJCK"; using Fn = Fn_EIBHHOPHJCK; };
    ::System::Void EIBHHOPHJCK(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOIKKNIPDK_EIBHHOPHJCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOIKKNIPDK_EIBHHOPHJCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FKKAEANHMGM = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FKKAEANHMGM { static constexpr ::std::uintptr_t rva = 0x15D178A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKAEANHMGM"; using Fn = Fn_FKKAEANHMGM; };
    ::System::Void FKKAEANHMGM(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOIKKNIPDK_FKKAEANHMGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOIKKNIPDK_FKKAEANHMGM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDOIKKNIPDK) == 0x18, "EDOIKKNIPDK size mismatch");
static_assert(offsetof(EDOIKKNIPDK, m_PlayCount_k_u_BackingField) == 0x10, "EDOIKKNIPDK.m_PlayCount_k_u_BackingField offset mismatch");
static_assert(offsetof(EDOIKKNIPDK, m_BestCustomerCount_k_u_BackingField) == 0x14, "EDOIKKNIPDK.m_BestCustomerCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
