#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJAMLPOHBIH_CTOR_OFFSET UNITYSDK_OFFSET(0xC10A950)
#define JJAMLPOHBIH_GET_GAINTOTALCOIN_OFFSET UNITYSDK_OFFSET(0xC10A860)
#define JJAMLPOHBIH_SET_GAINTOTALCOIN_OFFSET UNITYSDK_OFFSET(0xC10A870)
#define JJAMLPOHBIH_GET_GAINBASICCOIN_OFFSET UNITYSDK_OFFSET(0xC10A880)
#define JJAMLPOHBIH_SET_GAINBASICCOIN_OFFSET UNITYSDK_OFFSET(0xC10A890)
#define JJAMLPOHBIH_GET_GAINBONUSCOINS_OFFSET UNITYSDK_OFFSET(0xC10A8A0)
#define JJAMLPOHBIH_SET_GAINBONUSCOINS_OFFSET UNITYSDK_OFFSET(0xC10A8B0)
#define JJAMLPOHBIH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC10A8C0)

namespace offsets {
struct JJAMLPOHBIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84870u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GainBonusCoins_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GainTotalCoin_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GainBasicCoin_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC10A950u;
    static constexpr ::std::uintptr_t kRva_get_GainTotalCoin = 0xC10A860u;
    static constexpr ::std::uintptr_t kRva_set_GainTotalCoin = 0xC10A870u;
    static constexpr ::std::uintptr_t kRva_get_GainBasicCoin = 0xC10A880u;
    static constexpr ::std::uintptr_t kRva_set_GainBasicCoin = 0xC10A890u;
    static constexpr ::std::uintptr_t kRva_get_GainBonusCoins = 0xC10A8A0u;
    static constexpr ::std::uintptr_t kRva_set_GainBonusCoins = 0xC10A8B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC10A8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJAMLPOHBIH_TypeDefinitionIndex = 84870u;
#pragma pack(push, 1)
class JJAMLPOHBIH : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_GainBonusCoins_k_u_BackingField; // 0x10
    ::System::UInt32 m_GainTotalCoin_k_u_BackingField; // 0x18
    ::System::UInt32 m_GainBasicCoin_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC10A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAMLPOHBIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAMLPOHBIH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_GainTotalCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GainTotalCoin { static constexpr ::std::uintptr_t rva = 0xC10A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GainTotalCoin"; using Fn = Fn_get_GainTotalCoin; };
    ::System::UInt32 get_GainTotalCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAMLPOHBIH_GET_GAINTOTALCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAMLPOHBIH_GET_GAINTOTALCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GainTotalCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GainTotalCoin { static constexpr ::std::uintptr_t rva = 0xC10A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GainTotalCoin"; using Fn = Fn_set_GainTotalCoin; };
    ::System::Void set_GainTotalCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAMLPOHBIH_SET_GAINTOTALCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAMLPOHBIH_SET_GAINTOTALCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GainBasicCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GainBasicCoin { static constexpr ::std::uintptr_t rva = 0xC10A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GainBasicCoin"; using Fn = Fn_get_GainBasicCoin; };
    ::System::UInt32 get_GainBasicCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAMLPOHBIH_GET_GAINBASICCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAMLPOHBIH_GET_GAINBASICCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GainBasicCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GainBasicCoin { static constexpr ::std::uintptr_t rva = 0xC10A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GainBasicCoin"; using Fn = Fn_set_GainBasicCoin; };
    ::System::Void set_GainBasicCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAMLPOHBIH_SET_GAINBASICCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAMLPOHBIH_SET_GAINBASICCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GainBonusCoins = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GainBonusCoins { static constexpr ::std::uintptr_t rva = 0xC10A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GainBonusCoins"; using Fn = Fn_get_GainBonusCoins; };
    ::Il2CppList<::System::UInt32>* get_GainBonusCoins(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAMLPOHBIH_GET_GAINBONUSCOINS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAMLPOHBIH_GET_GAINBONUSCOINS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GainBonusCoins = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_GainBonusCoins { static constexpr ::std::uintptr_t rva = 0xC10A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GainBonusCoins"; using Fn = Fn_set_GainBonusCoins; };
    ::System::Void set_GainBonusCoins(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAMLPOHBIH_SET_GAINBONUSCOINS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAMLPOHBIH_SET_GAINBONUSCOINS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JJAMLPOHBIH* (*)(::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC10A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JJAMLPOHBIH* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAMLPOHBIH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJAMLPOHBIH* (*)(::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAMLPOHBIH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJAMLPOHBIH) == 0x20, "JJAMLPOHBIH size mismatch");
static_assert(offsetof(JJAMLPOHBIH, m_GainBonusCoins_k_u_BackingField) == 0x10, "JJAMLPOHBIH.m_GainBonusCoins_k_u_BackingField offset mismatch");
static_assert(offsetof(JJAMLPOHBIH, m_GainTotalCoin_k_u_BackingField) == 0x18, "JJAMLPOHBIH.m_GainTotalCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(JJAMLPOHBIH, m_GainBasicCoin_k_u_BackingField) == 0x1C, "JJAMLPOHBIH.m_GainBasicCoin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
