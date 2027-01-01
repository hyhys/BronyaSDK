#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define OCKEFINEJCD_CTOR_OFFSET UNITYSDK_OFFSET(0xCE8D880)
#define OCKEFINEJCD_ONBIND_OFFSET UNITYSDK_OFFSET(0xCE8D2B0)
#define OCKEFINEJCD_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xCE8D4A0)
#define OCKEFINEJCD_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCE8D590)
#define OCKEFINEJCD_MDOFPEBJCKA_OFFSET UNITYSDK_OFFSET(0xCE8D790)

namespace offsets {
struct OCKEFINEJCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74799u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGJKPIEFBKB = 0x68u;
    static constexpr ::std::size_t kField_PKANBKHJHNP = 0x70u;
    static constexpr ::std::size_t kField_JLHDCKNHDJH = 0x78u;
    static constexpr ::std::size_t kField_IDBEBIDMHME = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE8D880u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCE8D2B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xCE8D4A0u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCE8D590u;
    static constexpr ::std::uintptr_t kRva_MDOFPEBJCKA = 0xCE8D790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCKEFINEJCD_TypeDefinitionIndex = 74799u;
#pragma pack(push, 1)
class OCKEFINEJCD : public ::FMPCODLIOLG {
public:
    ::RPG::Client::UIValueChangeAnimation* CGJKPIEFBKB; // 0x68
    ::RPG::Client::LocalizedText* PKANBKHJHNP; // 0x70
    ::UnityEngine::UI::Image* JLHDCKNHDJH; // 0x78
    ::System::Boolean IDBEBIDMHME; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE8D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKEFINEJCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKEFINEJCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCE8D2B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKEFINEJCD_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKEFINEJCD_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xCE8D4A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKEFINEJCD_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKEFINEJCD_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::EBHIPAOMDOF*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCE8D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::EBHIPAOMDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKEFINEJCD_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBHIPAOMDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKEFINEJCD_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDOFPEBJCKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MDOFPEBJCKA { static constexpr ::std::uintptr_t rva = 0xCE8D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOFPEBJCKA"; using Fn = Fn_MDOFPEBJCKA; };
    ::System::Void MDOFPEBJCKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCKEFINEJCD_MDOFPEBJCKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCKEFINEJCD_MDOFPEBJCKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCKEFINEJCD) == 0x88, "OCKEFINEJCD size mismatch");
static_assert(offsetof(OCKEFINEJCD, CGJKPIEFBKB) == 0x68, "OCKEFINEJCD.CGJKPIEFBKB offset mismatch");
static_assert(offsetof(OCKEFINEJCD, PKANBKHJHNP) == 0x70, "OCKEFINEJCD.PKANBKHJHNP offset mismatch");
static_assert(offsetof(OCKEFINEJCD, JLHDCKNHDJH) == 0x78, "OCKEFINEJCD.JLHDCKNHDJH offset mismatch");
static_assert(offsetof(OCKEFINEJCD, IDBEBIDMHME) == 0x80, "OCKEFINEJCD.IDBEBIDMHME offset mismatch");
UNITYSDK_DIAG_POP
