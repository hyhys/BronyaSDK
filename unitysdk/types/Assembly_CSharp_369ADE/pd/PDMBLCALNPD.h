#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PDMBLCALNPD_CTOR_OFFSET UNITYSDK_OFFSET(0xD1712C0)
#define PDMBLCALNPD_GET_CUSTOMERACTOR_OFFSET UNITYSDK_OFFSET(0xD171000)
#define PDMBLCALNPD_SET_CUSTOMERACTOR_OFFSET UNITYSDK_OFFSET(0xD171010)
#define PDMBLCALNPD_GET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0xD171020)
#define PDMBLCALNPD_SET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0xD171030)
#define PDMBLCALNPD_BJLPGHIJFHJ_OFFSET UNITYSDK_OFFSET(0xD171040)
#define PDMBLCALNPD_GET_HINTCANSUBMIT_OFFSET UNITYSDK_OFFSET(0xD1711A0)
#define PDMBLCALNPD_SET_HINTCANSUBMIT_OFFSET UNITYSDK_OFFSET(0xD1711B0)
#define PDMBLCALNPD_ADD_HANDLEHINTCANSUBMIT_OFFSET UNITYSDK_OFFSET(0xD1711C0)
#define PDMBLCALNPD_REMOVE_HANDLEHINTCANSUBMIT_OFFSET UNITYSDK_OFFSET(0xD171220)
#define PDMBLCALNPD_OAJFEAHMMOK_OFFSET UNITYSDK_OFFSET(0xD171280)
#define PDMBLCALNPD_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xD1714E0)
#define PDMBLCALNPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD1727C0)
#define PDMBLCALNPD_AEGINLEIHGO_OFFSET UNITYSDK_OFFSET(0xD172DA0)
#define PDMBLCALNPD_FLJGDPKBCBB_OFFSET UNITYSDK_OFFSET(0xD172E00)
#define PDMBLCALNPD_IILPELEMOJI_OFFSET UNITYSDK_OFFSET(0xD171A80)
#define PDMBLCALNPD_CTOR_B_23_1_OFFSET UNITYSDK_OFFSET(0xD172E50)

namespace offsets {
struct PDMBLCALNPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84262u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomerActor_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Constraints_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_KGHNOJBDPIM = 0x20u;
    static constexpr ::std::size_t kField_HandleHintCanSubmit = 0x28u;
    static constexpr ::std::size_t kField_EMMGFCKKBPK = 0x30u;
    static constexpr ::std::size_t kField_m_HintCanSubmit_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_BKNBBJPLPHO = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1712C0u;
    static constexpr ::std::uintptr_t kRva_get_CustomerActor = 0xD171000u;
    static constexpr ::std::uintptr_t kRva_set_CustomerActor = 0xD171010u;
    static constexpr ::std::uintptr_t kRva_get_Constraints = 0xD171020u;
    static constexpr ::std::uintptr_t kRva_set_Constraints = 0xD171030u;
    static constexpr ::std::uintptr_t kRva_BJLPGHIJFHJ = 0xD171040u;
    static constexpr ::std::uintptr_t kRva_get_HintCanSubmit = 0xD1711A0u;
    static constexpr ::std::uintptr_t kRva_set_HintCanSubmit = 0xD1711B0u;
    static constexpr ::std::uintptr_t kRva_add_HandleHintCanSubmit = 0xD1711C0u;
    static constexpr ::std::uintptr_t kRva_remove_HandleHintCanSubmit = 0xD171220u;
    static constexpr ::std::uintptr_t kRva_OAJFEAHMMOK = 0xD171280u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xD1714E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD1727C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AEGINLEIHGO = 0xD172DA0u;
    static constexpr ::std::uintptr_t kRva_FLJGDPKBCBB = 0xD172E00u;
    static constexpr ::std::uintptr_t kRva_IILPELEMOJI = 0xD171A80u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_23_1 = 0xD172E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDMBLCALNPD_TypeDefinitionIndex = 84262u;
#pragma pack(push, 1)
class PDMBLCALNPD : public ::Il2CppObject {
public:
    using LPHOHLAIJBE = ::PDMBLCALNPD__LPHOHLAIJBE;
    using u_u_c = ::PDMBLCALNPD__u_u_c;
    ::BCFAKEGJPKN* m_CustomerActor_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Constraints_k_u_BackingField; // 0x18
    ::System::IDisposable* KGHNOJBDPIM; // 0x20
    ::System::Action* HandleHintCanSubmit; // 0x28
    ::Il2CppObject* EMMGFCKKBPK; // 0x30
    ::RPG::Client::TextID m_HintCanSubmit_k_u_BackingField; // 0x38
    ::System::Boolean BKNBBJPLPHO; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1712C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomerActor = ::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerActor { static constexpr ::std::uintptr_t rva = 0xD171000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerActor"; using Fn = Fn_get_CustomerActor; };
    ::BCFAKEGJPKN* get_CustomerActor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_GET_CUSTOMERACTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_GET_CUSTOMERACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomerActor = ::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*);
    struct Hook_set_CustomerActor { static constexpr ::std::uintptr_t rva = 0xD171010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomerActor"; using Fn = Fn_set_CustomerActor; };
    ::System::Void set_CustomerActor(::BCFAKEGJPKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_SET_CUSTOMERACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_SET_CUSTOMERACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Constraints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Constraints { static constexpr ::std::uintptr_t rva = 0xD171020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Constraints"; using Fn = Fn_get_Constraints; };
    ::Il2CppObject* get_Constraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_GET_CONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_GET_CONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Constraints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Constraints { static constexpr ::std::uintptr_t rva = 0xD171030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Constraints"; using Fn = Fn_set_Constraints; };
    ::System::Void set_Constraints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_SET_CONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_SET_CONSTRAINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJLPGHIJFHJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJLPGHIJFHJ { static constexpr ::std::uintptr_t rva = 0xD171040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLPGHIJFHJ"; using Fn = Fn_BJLPGHIJFHJ; };
    ::System::Boolean BJLPGHIJFHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_BJLPGHIJFHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_BJLPGHIJFHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintCanSubmit = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintCanSubmit { static constexpr ::std::uintptr_t rva = 0xD1711A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintCanSubmit"; using Fn = Fn_get_HintCanSubmit; };
    ::RPG::Client::TextID get_HintCanSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_GET_HINTCANSUBMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_GET_HINTCANSUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HintCanSubmit = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_HintCanSubmit { static constexpr ::std::uintptr_t rva = 0xD1711B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintCanSubmit"; using Fn = Fn_set_HintCanSubmit; };
    ::System::Void set_HintCanSubmit(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_SET_HINTCANSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_SET_HINTCANSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_HandleHintCanSubmit = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_HandleHintCanSubmit { static constexpr ::std::uintptr_t rva = 0xD1711C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleHintCanSubmit"; using Fn = Fn_add_HandleHintCanSubmit; };
    ::System::Void add_HandleHintCanSubmit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_ADD_HANDLEHINTCANSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_ADD_HANDLEHINTCANSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleHintCanSubmit = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_HandleHintCanSubmit { static constexpr ::std::uintptr_t rva = 0xD171220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleHintCanSubmit"; using Fn = Fn_remove_HandleHintCanSubmit; };
    ::System::Void remove_HandleHintCanSubmit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_REMOVE_HANDLEHINTCANSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_REMOVE_HANDLEHINTCANSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAJFEAHMMOK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OAJFEAHMMOK { static constexpr ::std::uintptr_t rva = 0xD171280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAJFEAHMMOK"; using Fn = Fn_OAJFEAHMMOK; };
    ::Il2CppObject* OAJFEAHMMOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_OAJFEAHMMOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_OAJFEAHMMOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xD1714E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD1727C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AEGINLEIHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGINLEIHGO { static constexpr ::std::uintptr_t rva = 0xD172DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEGINLEIHGO"; using Fn = Fn_AEGINLEIHGO; };
    ::System::Void AEGINLEIHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_AEGINLEIHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_AEGINLEIHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLJGDPKBCBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLJGDPKBCBB { static constexpr ::std::uintptr_t rva = 0xD172E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLJGDPKBCBB"; using Fn = Fn_FLJGDPKBCBB; };
    ::System::Void FLJGDPKBCBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_FLJGDPKBCBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_FLJGDPKBCBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IILPELEMOJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IILPELEMOJI { static constexpr ::std::uintptr_t rva = 0xD171A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILPELEMOJI"; using Fn = Fn_IILPELEMOJI; };
    ::System::Void IILPELEMOJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_IILPELEMOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_IILPELEMOJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_23_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0xD172E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__23_1"; using Fn = Fn_u_u_ctor_b_u_23_1; };
    ::System::Void u_u_ctor_b_u_23_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_CTOR_B_23_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_CTOR_B_23_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDMBLCALNPD) == 0x50, "PDMBLCALNPD size mismatch");
static_assert(offsetof(PDMBLCALNPD, m_CustomerActor_k_u_BackingField) == 0x10, "PDMBLCALNPD.m_CustomerActor_k_u_BackingField offset mismatch");
static_assert(offsetof(PDMBLCALNPD, m_Constraints_k_u_BackingField) == 0x18, "PDMBLCALNPD.m_Constraints_k_u_BackingField offset mismatch");
static_assert(offsetof(PDMBLCALNPD, KGHNOJBDPIM) == 0x20, "PDMBLCALNPD.KGHNOJBDPIM offset mismatch");
static_assert(offsetof(PDMBLCALNPD, HandleHintCanSubmit) == 0x28, "PDMBLCALNPD.HandleHintCanSubmit offset mismatch");
static_assert(offsetof(PDMBLCALNPD, EMMGFCKKBPK) == 0x30, "PDMBLCALNPD.EMMGFCKKBPK offset mismatch");
static_assert(offsetof(PDMBLCALNPD, m_HintCanSubmit_k_u_BackingField) == 0x38, "PDMBLCALNPD.m_HintCanSubmit_k_u_BackingField offset mismatch");
static_assert(offsetof(PDMBLCALNPD, BKNBBJPLPHO) == 0x48, "PDMBLCALNPD.BKNBBJPLPHO offset mismatch");
UNITYSDK_DIAG_POP
