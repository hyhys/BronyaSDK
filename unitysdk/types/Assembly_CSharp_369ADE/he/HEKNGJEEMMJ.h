#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define HEKNGJEEMMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1770D3D0)
#define HEKNGJEEMMJ_KHHDIDPKHJP_OFFSET UNITYSDK_OFFSET(0x1770C3A0)
#define HEKNGJEEMMJ_HGNDCFHOGCE_OFFSET UNITYSDK_OFFSET(0x1770D100)
#define HEKNGJEEMMJ_MAODIINKAEM_OFFSET UNITYSDK_OFFSET(0x1770D160)
#define HEKNGJEEMMJ_AMMIOJECLOK_OFFSET UNITYSDK_OFFSET(0x1770C610)
#define HEKNGJEEMMJ_FFFOIDGDBJD_OFFSET UNITYSDK_OFFSET(0x1770C730)
#define HEKNGJEEMMJ_CHFDBCOKDBP_OFFSET UNITYSDK_OFFSET(0x1770CC20)
#define HEKNGJEEMMJ_GET_RATIO_OFFSET UNITYSDK_OFFSET(0x1770D390)
#define HEKNGJEEMMJ_SET_RATIO_OFFSET UNITYSDK_OFFSET(0x1770D3A0)
#define HEKNGJEEMMJ_GET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0x1770D3B0)
#define HEKNGJEEMMJ_SET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0x1770D3C0)
#define HEKNGJEEMMJ_NIPDCHOJNHJ_OFFSET UNITYSDK_OFFSET(0x1770D300)
#define HEKNGJEEMMJ_JKGEJGLKCGL_OFFSET UNITYSDK_OFFSET(0x1770D290)

namespace offsets {
struct HEKNGJEEMMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69745u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Ratio_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1770D3D0u;
    static constexpr ::std::uintptr_t kRva_KHHDIDPKHJP = 0x1770C3A0u;
    static constexpr int kSlot_KHHDIDPKHJP = 4;
    static constexpr ::std::uintptr_t kRva_HGNDCFHOGCE = 0x1770D100u;
    static constexpr int kSlot_HGNDCFHOGCE = 5;
    static constexpr ::std::uintptr_t kRva_MAODIINKAEM = 0x1770D160u;
    static constexpr int kSlot_MAODIINKAEM = 6;
    static constexpr ::std::uintptr_t kRva_AMMIOJECLOK = 0x1770C610u;
    static constexpr ::std::uintptr_t kRva_FFFOIDGDBJD = 0x1770C730u;
    static constexpr ::std::uintptr_t kRva_CHFDBCOKDBP = 0x1770CC20u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0x1770D390u;
    static constexpr ::std::uintptr_t kRva_set_Ratio = 0x1770D3A0u;
    static constexpr ::std::uintptr_t kRva_get_FinishCount = 0x1770D3B0u;
    static constexpr int kSlot_get_FinishCount = 7;
    static constexpr ::std::uintptr_t kRva_set_FinishCount = 0x1770D3C0u;
    static constexpr ::std::uintptr_t kRva_NIPDCHOJNHJ = 0x1770D300u;
    static constexpr ::std::uintptr_t kRva_JKGEJGLKCGL = 0x1770D290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEKNGJEEMMJ_TypeDefinitionIndex = 69745u;
#pragma pack(push, 1)
class HEKNGJEEMMJ : public ::Il2CppObject {
public:
    ::System::UInt32 m_FinishCount_k_u_BackingField; // 0x10
    ::System::UInt32 m_Ratio_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1770D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHHDIDPKHJP = ::System::Void (*)(void*, ::LBFNAJJGCBH*, const ::MethodInfo*);
    struct Hook_KHHDIDPKHJP { static constexpr ::std::uintptr_t rva = 0x1770C3A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHHDIDPKHJP"; using Fn = Fn_KHHDIDPKHJP; };
    ::System::Void KHHDIDPKHJP(::LBFNAJJGCBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_KHHDIDPKHJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBFNAJJGCBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_KHHDIDPKHJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KHHDIDPKHJP(::LBFNAJJGCBH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HGNDCFHOGCE = ::System::Void (*)(void*, ::BACHHBGNENA*, const ::MethodInfo*);
    struct Hook_HGNDCFHOGCE { static constexpr ::std::uintptr_t rva = 0x1770D100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HGNDCFHOGCE"; using Fn = Fn_HGNDCFHOGCE; };
    ::System::Void HGNDCFHOGCE(::BACHHBGNENA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_HGNDCFHOGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BACHHBGNENA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_HGNDCFHOGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HGNDCFHOGCE(::BACHHBGNENA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MAODIINKAEM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MAODIINKAEM { static constexpr ::std::uintptr_t rva = 0x1770D160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MAODIINKAEM"; using Fn = Fn_MAODIINKAEM; };
    ::System::Void MAODIINKAEM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_MAODIINKAEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_MAODIINKAEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MAODIINKAEM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AMMIOJECLOK = ::System::Numerics::BigInteger (*)(void*, ::LBFNAJJGCBH*, const ::MethodInfo*);
    struct Hook_AMMIOJECLOK { static constexpr ::std::uintptr_t rva = 0x1770C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMMIOJECLOK"; using Fn = Fn_AMMIOJECLOK; };
    ::System::Numerics::BigInteger AMMIOJECLOK(::LBFNAJJGCBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_AMMIOJECLOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, ::LBFNAJJGCBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_AMMIOJECLOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFFOIDGDBJD = ::System::UInt32 (*)(void*, ::LBFNAJJGCBH*, const ::MethodInfo*);
    struct Hook_FFFOIDGDBJD { static constexpr ::std::uintptr_t rva = 0x1770C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFFOIDGDBJD"; using Fn = Fn_FFFOIDGDBJD; };
    ::System::UInt32 FFFOIDGDBJD(::LBFNAJJGCBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_FFFOIDGDBJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::LBFNAJJGCBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_FFFOIDGDBJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHFDBCOKDBP = ::Il2CppList<::System::UInt32>* (*)(void*, ::LBFNAJJGCBH*, const ::MethodInfo*);
    struct Hook_CHFDBCOKDBP { static constexpr ::std::uintptr_t rva = 0x1770CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHFDBCOKDBP"; using Fn = Fn_CHFDBCOKDBP; };
    ::Il2CppList<::System::UInt32>* CHFDBCOKDBP(::LBFNAJJGCBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_CHFDBCOKDBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::LBFNAJJGCBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_CHFDBCOKDBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ratio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0x1770D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::System::UInt32 get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_GET_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ratio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Ratio { static constexpr ::std::uintptr_t rva = 0x1770D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ratio"; using Fn = Fn_set_Ratio; };
    ::System::Void set_Ratio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_SET_RATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_SET_RATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishCount { static constexpr ::std::uintptr_t rva = 0x1770D3B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FinishCount"; using Fn = Fn_get_FinishCount; };
    ::System::UInt32 get_FinishCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_GET_FINISHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_GET_FINISHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FinishCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_FinishCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishCount { static constexpr ::std::uintptr_t rva = 0x1770D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishCount"; using Fn = Fn_set_FinishCount; };
    ::System::Void set_FinishCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_SET_FINISHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_SET_FINISHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIPDCHOJNHJ = ::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*);
    struct Hook_NIPDCHOJNHJ { static constexpr ::std::uintptr_t rva = 0x1770D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIPDCHOJNHJ"; using Fn = Fn_NIPDCHOJNHJ; };
    ::RPG::Client::PlanetFesModule* NIPDCHOJNHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_NIPDCHOJNHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_NIPDCHOJNHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKGEJGLKCGL = ::RPG::Client::NetworkManager* (*)(void*, const ::MethodInfo*);
    struct Hook_JKGEJGLKCGL { static constexpr ::std::uintptr_t rva = 0x1770D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKGEJGLKCGL"; using Fn = Fn_JKGEJGLKCGL; };
    ::RPG::Client::NetworkManager* JKGEJGLKCGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKNGJEEMMJ_JKGEJGLKCGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NetworkManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKNGJEEMMJ_JKGEJGLKCGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEKNGJEEMMJ) == 0x18, "HEKNGJEEMMJ size mismatch");
static_assert(offsetof(HEKNGJEEMMJ, m_FinishCount_k_u_BackingField) == 0x10, "HEKNGJEEMMJ.m_FinishCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HEKNGJEEMMJ, m_Ratio_k_u_BackingField) == 0x14, "HEKNGJEEMMJ.m_Ratio_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
