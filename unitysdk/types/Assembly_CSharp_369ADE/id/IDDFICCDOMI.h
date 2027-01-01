#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define IDDFICCDOMI_CTOR_OFFSET UNITYSDK_OFFSET(0x179A9520)
#define IDDFICCDOMI_ONBIND_OFFSET UNITYSDK_OFFSET(0x179A8EC0)
#define IDDFICCDOMI_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x179A90B0)
#define IDDFICCDOMI_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x179A91A0)
#define IDDFICCDOMI_MDOFPEBJCKA_OFFSET UNITYSDK_OFFSET(0x179A9430)

namespace offsets {
struct IDDFICCDOMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74798u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLHDCKNHDJH = 0x68u;
    static constexpr ::std::size_t kField_CGJKPIEFBKB = 0x70u;
    static constexpr ::std::size_t kField_EEOBJAOPJIM = 0x78u;
    static constexpr ::std::size_t kField_IDBEBIDMHME = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179A9520u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x179A8EC0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x179A90B0u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x179A91A0u;
    static constexpr ::std::uintptr_t kRva_MDOFPEBJCKA = 0x179A9430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDDFICCDOMI_TypeDefinitionIndex = 74798u;
#pragma pack(push, 1)
class IDDFICCDOMI : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* JLHDCKNHDJH; // 0x68
    ::RPG::Client::UIValueChangeAnimation* CGJKPIEFBKB; // 0x70
    ::RPG::Client::LocalizedText* EEOBJAOPJIM; // 0x78
    ::System::Boolean IDBEBIDMHME; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179A9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDFICCDOMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDFICCDOMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x179A8EC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDFICCDOMI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDFICCDOMI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x179A90B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDFICCDOMI_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDFICCDOMI_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::EPMNMBHHEGL*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x179A91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::EPMNMBHHEGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDFICCDOMI_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPMNMBHHEGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDFICCDOMI_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDOFPEBJCKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MDOFPEBJCKA { static constexpr ::std::uintptr_t rva = 0x179A9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOFPEBJCKA"; using Fn = Fn_MDOFPEBJCKA; };
    ::System::Void MDOFPEBJCKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDFICCDOMI_MDOFPEBJCKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDFICCDOMI_MDOFPEBJCKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDDFICCDOMI) == 0x88, "IDDFICCDOMI size mismatch");
static_assert(offsetof(IDDFICCDOMI, JLHDCKNHDJH) == 0x68, "IDDFICCDOMI.JLHDCKNHDJH offset mismatch");
static_assert(offsetof(IDDFICCDOMI, CGJKPIEFBKB) == 0x70, "IDDFICCDOMI.CGJKPIEFBKB offset mismatch");
static_assert(offsetof(IDDFICCDOMI, EEOBJAOPJIM) == 0x78, "IDDFICCDOMI.EEOBJAOPJIM offset mismatch");
static_assert(offsetof(IDDFICCDOMI, IDBEBIDMHME) == 0x80, "IDDFICCDOMI.IDBEBIDMHME offset mismatch");
UNITYSDK_DIAG_POP
