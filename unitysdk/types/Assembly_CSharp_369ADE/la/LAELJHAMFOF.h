#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LAELJHAMFOF_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A47C0)
#define LAELJHAMFOF_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xC5A4440)
#define LAELJHAMFOF_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xC5A4450)
#define LAELJHAMFOF_IMHEBHCBMPP_OFFSET UNITYSDK_OFFSET(0xC5A4460)
#define LAELJHAMFOF_EJCMEGJGAOH_OFFSET UNITYSDK_OFFSET(0xC5A45C0)
#define LAELJHAMFOF_NINFDDIFNJM_OFFSET UNITYSDK_OFFSET(0xC5A4670)
#define LAELJHAMFOF_GJDAJJLPPNC_OFFSET UNITYSDK_OFFSET(0xC5A4570)

namespace offsets {
struct LAELJHAMFOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65369u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEEEKCDOCOJ = 0x10u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A47C0u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xC5A4440u;
    static constexpr ::std::uintptr_t kRva_set_Version = 0xC5A4450u;
    static constexpr ::std::uintptr_t kRva_IMHEBHCBMPP = 0xC5A4460u;
    static constexpr ::std::uintptr_t kRva_EJCMEGJGAOH = 0xC5A45C0u;
    static constexpr ::std::uintptr_t kRva_NINFDDIFNJM = 0xC5A4670u;
    static constexpr ::std::uintptr_t kRva_GJDAJJLPPNC = 0xC5A4570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAELJHAMFOF_TypeDefinitionIndex = 65369u;
#pragma pack(push, 1)
class LAELJHAMFOF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::AHHNGJGLOKA, ::Il2CppDictionary<::RPG::GameCore::BattleExtraPropertyAddition, ::RPG::GameCore::FixPoint>*>* AEEEKCDOCOJ; // 0x10
    ::System::UInt32 m_Version_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELJHAMFOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELJHAMFOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xC5A4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELJHAMFOF_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELJHAMFOF_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0xC5A4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELJHAMFOF_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELJHAMFOF_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMHEBHCBMPP = ::System::Void (*)(void*, ::AHHNGJGLOKA*, ::Il2CppDictionary<::RPG::GameCore::BattleExtraPropertyAddition, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_IMHEBHCBMPP { static constexpr ::std::uintptr_t rva = 0xC5A4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMHEBHCBMPP"; using Fn = Fn_IMHEBHCBMPP; };
    ::System::Void IMHEBHCBMPP(::AHHNGJGLOKA* a1, ::Il2CppDictionary<::RPG::GameCore::BattleExtraPropertyAddition, ::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELJHAMFOF_IMHEBHCBMPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHNGJGLOKA*, ::Il2CppDictionary<::RPG::GameCore::BattleExtraPropertyAddition, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELJHAMFOF_IMHEBHCBMPP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJCMEGJGAOH = ::System::Void (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_EJCMEGJGAOH { static constexpr ::std::uintptr_t rva = 0xC5A45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJCMEGJGAOH"; using Fn = Fn_EJCMEGJGAOH; };
    ::System::Void EJCMEGJGAOH(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELJHAMFOF_EJCMEGJGAOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELJHAMFOF_EJCMEGJGAOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINFDDIFNJM = ::RPG::GameCore::FixPoint (*)(void*, ::AHHNGJGLOKA*, ::RPG::GameCore::BattleExtraPropertyAddition, const ::MethodInfo*);
    struct Hook_NINFDDIFNJM { static constexpr ::std::uintptr_t rva = 0xC5A4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINFDDIFNJM"; using Fn = Fn_NINFDDIFNJM; };
    ::RPG::GameCore::FixPoint NINFDDIFNJM(::AHHNGJGLOKA* a1, ::RPG::GameCore::BattleExtraPropertyAddition a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELJHAMFOF_NINFDDIFNJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::AHHNGJGLOKA*, ::RPG::GameCore::BattleExtraPropertyAddition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELJHAMFOF_NINFDDIFNJM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GJDAJJLPPNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJDAJJLPPNC { static constexpr ::std::uintptr_t rva = 0xC5A4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDAJJLPPNC"; using Fn = Fn_GJDAJJLPPNC; };
    ::System::Void GJDAJJLPPNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAELJHAMFOF_GJDAJJLPPNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAELJHAMFOF_GJDAJJLPPNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAELJHAMFOF) == 0x20, "LAELJHAMFOF size mismatch");
static_assert(offsetof(LAELJHAMFOF, AEEEKCDOCOJ) == 0x10, "LAELJHAMFOF.AEEEKCDOCOJ offset mismatch");
static_assert(offsetof(LAELJHAMFOF, m_Version_k_u_BackingField) == 0x18, "LAELJHAMFOF.m_Version_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
