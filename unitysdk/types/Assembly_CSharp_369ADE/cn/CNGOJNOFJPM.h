#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNGOJNOFJPM_CTOR_OFFSET UNITYSDK_OFFSET(0xEFF27A0)
#define CNGOJNOFJPM_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEFF2440)
#define CNGOJNOFJPM_SET_COUNT_OFFSET UNITYSDK_OFFSET(0xEFF2450)
#define CNGOJNOFJPM_PIHFOPFDEAF_OFFSET UNITYSDK_OFFSET(0xEFF2460)
#define CNGOJNOFJPM_OGMCPFLMHJF_OFFSET UNITYSDK_OFFSET(0xEFF2540)
#define CNGOJNOFJPM_LDANNEMCBNM_OFFSET UNITYSDK_OFFSET(0xEFF2670)

namespace offsets {
struct CNGOJNOFJPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59928u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOKAJKPGOEP = 0x10u;
    static constexpr ::std::size_t kField_EPEPKMKDOEN = 0x18u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFF27A0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEFF2440u;
    static constexpr ::std::uintptr_t kRva_set_Count = 0xEFF2450u;
    static constexpr ::std::uintptr_t kRva_PIHFOPFDEAF = 0xEFF2460u;
    static constexpr ::std::uintptr_t kRva_OGMCPFLMHJF = 0xEFF2540u;
    static constexpr ::std::uintptr_t kRva_LDANNEMCBNM = 0xEFF2670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNGOJNOFJPM_TypeDefinitionIndex = 59928u;
#pragma pack(push, 1)
class CNGOJNOFJPM : public ::Il2CppObject {
public:
    ::JOMBGMMOHDE* FOKAJKPGOEP; // 0x10
    ::JOMBGMMOHDE* EPEPKMKDOEN; // 0x18
    ::System::Int32 m_Count_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFF27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGOJNOFJPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGOJNOFJPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEFF2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGOJNOFJPM_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGOJNOFJPM_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0xEFF2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGOJNOFJPM_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGOJNOFJPM_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIHFOPFDEAF = ::System::Void (*)(void*, ::RPG::GameCore::GameComponentBase*, const ::MethodInfo*);
    struct Hook_PIHFOPFDEAF { static constexpr ::std::uintptr_t rva = 0xEFF2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHFOPFDEAF"; using Fn = Fn_PIHFOPFDEAF; };
    ::System::Void PIHFOPFDEAF(::RPG::GameCore::GameComponentBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGOJNOFJPM_PIHFOPFDEAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameComponentBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGOJNOFJPM_PIHFOPFDEAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGMCPFLMHJF = ::RPG::GameCore::GameComponentBase* (*)(void*, const ::MethodInfo*);
    struct Hook_OGMCPFLMHJF { static constexpr ::std::uintptr_t rva = 0xEFF2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGMCPFLMHJF"; using Fn = Fn_OGMCPFLMHJF; };
    ::RPG::GameCore::GameComponentBase* OGMCPFLMHJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGOJNOFJPM_OGMCPFLMHJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameComponentBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGOJNOFJPM_OGMCPFLMHJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDANNEMCBNM = ::System::Int32 (*)(void*, ::CNGOJNOFJPM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LDANNEMCBNM { static constexpr ::std::uintptr_t rva = 0xEFF2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDANNEMCBNM"; using Fn = Fn_LDANNEMCBNM; };
    ::System::Int32 LDANNEMCBNM(::CNGOJNOFJPM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGOJNOFJPM_LDANNEMCBNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CNGOJNOFJPM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGOJNOFJPM_LDANNEMCBNM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNGOJNOFJPM) == 0x28, "CNGOJNOFJPM size mismatch");
static_assert(offsetof(CNGOJNOFJPM, FOKAJKPGOEP) == 0x10, "CNGOJNOFJPM.FOKAJKPGOEP offset mismatch");
static_assert(offsetof(CNGOJNOFJPM, EPEPKMKDOEN) == 0x18, "CNGOJNOFJPM.EPEPKMKDOEN offset mismatch");
static_assert(offsetof(CNGOJNOFJPM, m_Count_k_u_BackingField) == 0x20, "CNGOJNOFJPM.m_Count_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
