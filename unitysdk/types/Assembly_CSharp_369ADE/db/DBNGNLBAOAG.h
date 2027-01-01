#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBNGNLBAOAG_CTOR_OFFSET UNITYSDK_OFFSET(0xF84D340)
#define DBNGNLBAOAG_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xF84D320)
#define DBNGNLBAOAG_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xF84D330)
#define DBNGNLBAOAG_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF84D3A0)
#define DBNGNLBAOAG_LHGOLMGGOJL_OFFSET UNITYSDK_OFFSET(0xF84D3F0)
#define DBNGNLBAOAG_CJOGOKJOJAA_OFFSET UNITYSDK_OFFSET(0xF84D5A0)
#define DBNGNLBAOAG_NEBADKFMPKK_OFFSET UNITYSDK_OFFSET(0xF84D660)

namespace offsets {
struct DBNGNLBAOAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63969u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF84D340u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xF84D320u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xF84D330u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF84D3A0u;
    static constexpr ::std::uintptr_t kRva_LHGOLMGGOJL = 0xF84D3F0u;
    static constexpr int kSlot_LHGOLMGGOJL = 5;
    static constexpr ::std::uintptr_t kRva_CJOGOKJOJAA = 0xF84D5A0u;
    static constexpr int kSlot_CJOGOKJOJAA = 6;
    static constexpr ::std::uintptr_t kRva_NEBADKFMPKK = 0xF84D660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBNGNLBAOAG_TypeDefinitionIndex = 63969u;
#pragma pack(push, 1)
class DBNGNLBAOAG : public ::Il2CppObject {
public:
    using u_u_c = ::DBNGNLBAOAG__u_u_c;
    using m_IterateRewardingRoundIndices_d_u_12 = ::DBNGNLBAOAG__m_IterateRewardingRoundIndices_d_u_12;
    ::JNBAPNPIADL* m_Config_k_u_BackingField; // 0x10
    ::PMEKHCELADI* m_Progress_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JNBAPNPIADL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF84D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JNBAPNPIADL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBNGNLBAOAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNBAPNPIADL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBNGNLBAOAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::JNBAPNPIADL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xF84D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::JNBAPNPIADL* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBNGNLBAOAG_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNBAPNPIADL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBNGNLBAOAG_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::PMEKHCELADI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xF84D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::PMEKHCELADI* get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBNGNLBAOAG_GET_PROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMEKHCELADI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBNGNLBAOAG_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF84D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBNGNLBAOAG_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBNGNLBAOAG_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHGOLMGGOJL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LHGOLMGGOJL { static constexpr ::std::uintptr_t rva = 0xF84D3F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LHGOLMGGOJL"; using Fn = Fn_LHGOLMGGOJL; };
    ::System::Boolean LHGOLMGGOJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBNGNLBAOAG_LHGOLMGGOJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBNGNLBAOAG_LHGOLMGGOJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LHGOLMGGOJL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CJOGOKJOJAA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CJOGOKJOJAA { static constexpr ::std::uintptr_t rva = 0xF84D5A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CJOGOKJOJAA"; using Fn = Fn_CJOGOKJOJAA; };
    ::System::Boolean CJOGOKJOJAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBNGNLBAOAG_CJOGOKJOJAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBNGNLBAOAG_CJOGOKJOJAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CJOGOKJOJAA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NEBADKFMPKK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NEBADKFMPKK { static constexpr ::std::uintptr_t rva = 0xF84D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEBADKFMPKK"; using Fn = Fn_NEBADKFMPKK; };
    ::Il2CppObject* NEBADKFMPKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBNGNLBAOAG_NEBADKFMPKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBNGNLBAOAG_NEBADKFMPKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBNGNLBAOAG) == 0x20, "DBNGNLBAOAG size mismatch");
static_assert(offsetof(DBNGNLBAOAG, m_Config_k_u_BackingField) == 0x10, "DBNGNLBAOAG.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(DBNGNLBAOAG, m_Progress_k_u_BackingField) == 0x18, "DBNGNLBAOAG.m_Progress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
