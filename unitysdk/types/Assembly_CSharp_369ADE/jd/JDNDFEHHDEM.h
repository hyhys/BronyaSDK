#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define JDNDFEHHDEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC001340)
#define JDNDFEHHDEM_ONBIND_OFFSET UNITYSDK_OFFSET(0xC000F40)
#define JDNDFEHHDEM_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC0010A0)
#define JDNDFEHHDEM_PHIMKHKMNOH_OFFSET UNITYSDK_OFFSET(0xC0011C0)

namespace offsets {
struct JDNDFEHHDEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75561u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x68u;
    static constexpr ::std::size_t kField_LMAMGADEJDM = 0x70u;
    static constexpr ::std::size_t kField_EKHDCANFFIL = 0x78u;
    static constexpr ::std::size_t kField_AKEKCBLCBEK = 0x80u;
    static constexpr ::std::size_t kField_NFNKELKMJPJ = 0x88u;
    static constexpr ::std::size_t kField_GBOONBHNDFC = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC001340u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC000F40u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC0010A0u;
    static constexpr ::std::uintptr_t kRva_PHIMKHKMNOH = 0xC0011C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNDFEHHDEM_TypeDefinitionIndex = 75561u;
#pragma pack(push, 1)
class JDNDFEHHDEM : public ::FMPCODLIOLG {
public:
    ::RPG::Client::GridFightAugmentConfig* IGHAHBNLIJA; // 0x68
    ::UnityEngine::UI::SmoothMask* LMAMGADEJDM; // 0x70
    ::UnityEngine::Sprite* EKHDCANFFIL; // 0x78
    ::FFLFKJJLJEJ* AKEKCBLCBEK; // 0x80
    ::RPG::Client::MonoUIColorSwitcher* NFNKELKMJPJ; // 0x88
    ::System::Double GBOONBHNDFC; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC001340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNDFEHHDEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNDFEHHDEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC000F40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNDFEHHDEM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNDFEHHDEM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::FFLFKJJLJEJ*, ::System::Double, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC0010A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::FFLFKJJLJEJ* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNDFEHHDEM_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFLFKJJLJEJ*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNDFEHHDEM_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PHIMKHKMNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHIMKHKMNOH { static constexpr ::std::uintptr_t rva = 0xC0011C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHIMKHKMNOH"; using Fn = Fn_PHIMKHKMNOH; };
    ::System::Void PHIMKHKMNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNDFEHHDEM_PHIMKHKMNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNDFEHHDEM_PHIMKHKMNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNDFEHHDEM) == 0x98, "JDNDFEHHDEM size mismatch");
static_assert(offsetof(JDNDFEHHDEM, IGHAHBNLIJA) == 0x68, "JDNDFEHHDEM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JDNDFEHHDEM, LMAMGADEJDM) == 0x70, "JDNDFEHHDEM.LMAMGADEJDM offset mismatch");
static_assert(offsetof(JDNDFEHHDEM, EKHDCANFFIL) == 0x78, "JDNDFEHHDEM.EKHDCANFFIL offset mismatch");
static_assert(offsetof(JDNDFEHHDEM, AKEKCBLCBEK) == 0x80, "JDNDFEHHDEM.AKEKCBLCBEK offset mismatch");
static_assert(offsetof(JDNDFEHHDEM, NFNKELKMJPJ) == 0x88, "JDNDFEHHDEM.NFNKELKMJPJ offset mismatch");
static_assert(offsetof(JDNDFEHHDEM, GBOONBHNDFC) == 0x90, "JDNDFEHHDEM.GBOONBHNDFC offset mismatch");
UNITYSDK_DIAG_POP
