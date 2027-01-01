#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFNPIPBLFJM_CTOR_OFFSET UNITYSDK_OFFSET(0xDAB8EB0)
#define AFNPIPBLFJM_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDAB8E50)
#define AFNPIPBLFJM_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDAB8E60)
#define AFNPIPBLFJM_GET_POINTS_OFFSET UNITYSDK_OFFSET(0xDAB8E70)
#define AFNPIPBLFJM_SET_POINTS_OFFSET UNITYSDK_OFFSET(0xDAB8E80)
#define AFNPIPBLFJM_GET_RANK_OFFSET UNITYSDK_OFFSET(0xDAB8E90)
#define AFNPIPBLFJM_SET_RANK_OFFSET UNITYSDK_OFFSET(0xDAB8EA0)

namespace offsets {
struct AFNPIPBLFJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87176u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Points_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAB8EB0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xDAB8E50u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xDAB8E60u;
    static constexpr ::std::uintptr_t kRva_get_Points = 0xDAB8E70u;
    static constexpr ::std::uintptr_t kRva_set_Points = 0xDAB8E80u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xDAB8E90u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xDAB8EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFNPIPBLFJM_TypeDefinitionIndex = 87176u;
#pragma pack(push, 1)
class AFNPIPBLFJM : public ::Il2CppObject {
public:
    ::DNIDONCOAEE* m_Config_k_u_BackingField; // 0x10
    ::System::Int32 m_Points_k_u_BackingField; // 0x18
    ::System::Int32 m_Rank_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAB8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNPIPBLFJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNPIPBLFJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::DNIDONCOAEE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xDAB8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::DNIDONCOAEE* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNPIPBLFJM_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DNIDONCOAEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNPIPBLFJM_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::DNIDONCOAEE*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xDAB8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::DNIDONCOAEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNPIPBLFJM_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNIDONCOAEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNPIPBLFJM_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Points = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Points { static constexpr ::std::uintptr_t rva = 0xDAB8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Points"; using Fn = Fn_get_Points; };
    ::System::Int32 get_Points(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNPIPBLFJM_GET_POINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNPIPBLFJM_GET_POINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Points = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Points { static constexpr ::std::uintptr_t rva = 0xDAB8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Points"; using Fn = Fn_set_Points; };
    ::System::Void set_Points(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNPIPBLFJM_SET_POINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNPIPBLFJM_SET_POINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xDAB8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::Int32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNPIPBLFJM_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNPIPBLFJM_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xDAB8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFNPIPBLFJM_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFNPIPBLFJM_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFNPIPBLFJM) == 0x20, "AFNPIPBLFJM size mismatch");
static_assert(offsetof(AFNPIPBLFJM, m_Config_k_u_BackingField) == 0x10, "AFNPIPBLFJM.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(AFNPIPBLFJM, m_Points_k_u_BackingField) == 0x18, "AFNPIPBLFJM.m_Points_k_u_BackingField offset mismatch");
static_assert(offsetof(AFNPIPBLFJM, m_Rank_k_u_BackingField) == 0x1C, "AFNPIPBLFJM.m_Rank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
