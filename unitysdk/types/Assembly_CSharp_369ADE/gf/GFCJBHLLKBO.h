#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFCJBHLLKBO_CTOR_OFFSET UNITYSDK_OFFSET(0x17473920)
#define GFCJBHLLKBO_EAKIHFBEJJD_OFFSET UNITYSDK_OFFSET(0x174730E0)
#define GFCJBHLLKBO_GET_LASTINTERACTION_OFFSET UNITYSDK_OFFSET(0x17473130)
#define GFCJBHLLKBO_SET_LASTINTERACTION_OFFSET UNITYSDK_OFFSET(0x17473140)
#define GFCJBHLLKBO_MMDCJOAPDCD_OFFSET UNITYSDK_OFFSET(0x17473150)
#define GFCJBHLLKBO_CLLANDGCOPJ_OFFSET UNITYSDK_OFFSET(0x174731B0)
#define GFCJBHLLKBO_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x174734C0)
#define GFCJBHLLKBO_DHBJHMFMLCI_OFFSET UNITYSDK_OFFSET(0x17473760)

namespace offsets {
struct GFCJBHLLKBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71212u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastInteraction_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17473920u;
    static constexpr ::std::uintptr_t kRva_EAKIHFBEJJD = 0x174730E0u;
    static constexpr ::std::uintptr_t kRva_get_LastInteraction = 0x17473130u;
    static constexpr ::std::uintptr_t kRva_set_LastInteraction = 0x17473140u;
    static constexpr ::std::uintptr_t kRva_MMDCJOAPDCD = 0x17473150u;
    static constexpr ::std::uintptr_t kRva_CLLANDGCOPJ = 0x174731B0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x174734C0u;
    static constexpr ::std::uintptr_t kRva_DHBJHMFMLCI = 0x17473760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFCJBHLLKBO_TypeDefinitionIndex = 71212u;
#pragma pack(push, 1)
class GFCJBHLLKBO : public ::Il2CppObject {
public:
    using BAMHBFEBKBK = ::GFCJBHLLKBO__BAMHBFEBKBK;
    ::RPG::Client::TarotBookInteraction* m_LastInteraction_k_u_BackingField; // 0x10
    ::GFCJBHLLKBO__BAMHBFEBKBK* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17473920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAKIHFBEJJD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EAKIHFBEJJD { static constexpr ::std::uintptr_t rva = 0x174730E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAKIHFBEJJD"; using Fn = Fn_EAKIHFBEJJD; };
    ::System::Boolean EAKIHFBEJJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_EAKIHFBEJJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_EAKIHFBEJJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastInteraction = ::RPG::Client::TarotBookInteraction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastInteraction { static constexpr ::std::uintptr_t rva = 0x17473130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastInteraction"; using Fn = Fn_get_LastInteraction; };
    ::RPG::Client::TarotBookInteraction* get_LastInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_GET_LASTINTERACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TarotBookInteraction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_GET_LASTINTERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastInteraction = ::System::Void (*)(void*, ::RPG::Client::TarotBookInteraction*, const ::MethodInfo*);
    struct Hook_set_LastInteraction { static constexpr ::std::uintptr_t rva = 0x17473140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastInteraction"; using Fn = Fn_set_LastInteraction; };
    ::System::Void set_LastInteraction(::RPG::Client::TarotBookInteraction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_SET_LASTINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TarotBookInteraction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_SET_LASTINTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMDCJOAPDCD = ::RPG::Client::TarotBookInteraction* (*)(void*, const ::MethodInfo*);
    struct Hook_MMDCJOAPDCD { static constexpr ::std::uintptr_t rva = 0x17473150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDCJOAPDCD"; using Fn = Fn_MMDCJOAPDCD; };
    ::RPG::Client::TarotBookInteraction* MMDCJOAPDCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_MMDCJOAPDCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TarotBookInteraction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_MMDCJOAPDCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLLANDGCOPJ = ::System::Boolean (*)(void*, ::RPG::Client::TarotBookInteraction*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLLANDGCOPJ { static constexpr ::std::uintptr_t rva = 0x174731B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLANDGCOPJ"; using Fn = Fn_CLLANDGCOPJ; };
    ::System::Boolean CLLANDGCOPJ(::RPG::Client::TarotBookInteraction* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_CLLANDGCOPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TarotBookInteraction*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_CLLANDGCOPJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x174734C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHBJHMFMLCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHBJHMFMLCI { static constexpr ::std::uintptr_t rva = 0x17473760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBJHMFMLCI"; using Fn = Fn_DHBJHMFMLCI; };
    ::System::Void DHBJHMFMLCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_DHBJHMFMLCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_DHBJHMFMLCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFCJBHLLKBO) == 0x20, "GFCJBHLLKBO size mismatch");
static_assert(offsetof(GFCJBHLLKBO, m_LastInteraction_k_u_BackingField) == 0x10, "GFCJBHLLKBO.m_LastInteraction_k_u_BackingField offset mismatch");
static_assert(offsetof(GFCJBHLLKBO, EEFMDEHLLFI) == 0x18, "GFCJBHLLKBO.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
