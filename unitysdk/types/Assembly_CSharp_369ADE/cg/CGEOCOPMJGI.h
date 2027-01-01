#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGEOCOPMJGI_CTOR_OFFSET UNITYSDK_OFFSET(0xE028500)
#define CGEOCOPMJGI_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0xE0283F0)
#define CGEOCOPMJGI_GET_ERRORPACKET_OFFSET UNITYSDK_OFFSET(0xE028400)
#define CGEOCOPMJGI_GET_SETTLERESULT_OFFSET UNITYSDK_OFFSET(0xE028410)
#define CGEOCOPMJGI_EJDJJDNMCEL_OFFSET UNITYSDK_OFFSET(0xE028420)
#define CGEOCOPMJGI_KLNBEHCHGIG_OFFSET UNITYSDK_OFFSET(0xE028480)
#define CGEOCOPMJGI_FHDMHKOMEFO_OFFSET UNITYSDK_OFFSET(0xE028510)

namespace offsets {
struct CGEOCOPMJGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84864u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ErrorPacket_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SettleResult_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Retcode_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE028500u;
    static constexpr ::std::uintptr_t kRva_get_Retcode = 0xE0283F0u;
    static constexpr ::std::uintptr_t kRva_get_ErrorPacket = 0xE028400u;
    static constexpr ::std::uintptr_t kRva_get_SettleResult = 0xE028410u;
    static constexpr ::std::uintptr_t kRva_EJDJJDNMCEL = 0xE028420u;
    static constexpr ::std::uintptr_t kRva_KLNBEHCHGIG = 0xE028480u;
    static constexpr ::std::uintptr_t kRva_FHDMHKOMEFO = 0xE028510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGEOCOPMJGI_TypeDefinitionIndex = 84864u;
#pragma pack(push, 1)
class CGEOCOPMJGI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ErrorPacket_k_u_BackingField; // 0x10
    ::ECJGCFIJJKD* m_SettleResult_k_u_BackingField; // 0x18
    ::System::UInt32 m_Retcode_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::ECJGCFIJJKD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE028500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, ::ECJGCFIJJKD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEOCOPMJGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::ECJGCFIJJKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEOCOPMJGI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Retcode = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Retcode { static constexpr ::std::uintptr_t rva = 0xE0283F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Retcode"; using Fn = Fn_get_Retcode; };
    ::System::UInt32 get_Retcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEOCOPMJGI_GET_RETCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEOCOPMJGI_GET_RETCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ErrorPacket = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorPacket { static constexpr ::std::uintptr_t rva = 0xE028400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorPacket"; using Fn = Fn_get_ErrorPacket; };
    ::Il2CppObject* get_ErrorPacket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEOCOPMJGI_GET_ERRORPACKET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEOCOPMJGI_GET_ERRORPACKET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SettleResult = ::ECJGCFIJJKD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleResult { static constexpr ::std::uintptr_t rva = 0xE028410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleResult"; using Fn = Fn_get_SettleResult; };
    ::ECJGCFIJJKD* get_SettleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEOCOPMJGI_GET_SETTLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECJGCFIJJKD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEOCOPMJGI_GET_SETTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJDJJDNMCEL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJDJJDNMCEL { static constexpr ::std::uintptr_t rva = 0xE028420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDJJDNMCEL"; using Fn = Fn_EJDJJDNMCEL; };
    ::System::Boolean EJDJJDNMCEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEOCOPMJGI_EJDJJDNMCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEOCOPMJGI_EJDJJDNMCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLNBEHCHGIG = ::CGEOCOPMJGI* (*)(::ECJGCFIJJKD*, const ::MethodInfo*);
    struct Hook_KLNBEHCHGIG { static constexpr ::std::uintptr_t rva = 0xE028480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNBEHCHGIG"; using Fn = Fn_KLNBEHCHGIG; };
    static ::CGEOCOPMJGI* KLNBEHCHGIG(::ECJGCFIJJKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEOCOPMJGI_KLNBEHCHGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGEOCOPMJGI* (*)(::ECJGCFIJJKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEOCOPMJGI_KLNBEHCHGIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHDMHKOMEFO = ::CGEOCOPMJGI* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHDMHKOMEFO { static constexpr ::std::uintptr_t rva = 0xE028510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHDMHKOMEFO"; using Fn = Fn_FHDMHKOMEFO; };
    static ::CGEOCOPMJGI* FHDMHKOMEFO(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEOCOPMJGI_FHDMHKOMEFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGEOCOPMJGI* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEOCOPMJGI_FHDMHKOMEFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGEOCOPMJGI) == 0x28, "CGEOCOPMJGI size mismatch");
static_assert(offsetof(CGEOCOPMJGI, m_ErrorPacket_k_u_BackingField) == 0x10, "CGEOCOPMJGI.m_ErrorPacket_k_u_BackingField offset mismatch");
static_assert(offsetof(CGEOCOPMJGI, m_SettleResult_k_u_BackingField) == 0x18, "CGEOCOPMJGI.m_SettleResult_k_u_BackingField offset mismatch");
static_assert(offsetof(CGEOCOPMJGI, m_Retcode_k_u_BackingField) == 0x20, "CGEOCOPMJGI.m_Retcode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
