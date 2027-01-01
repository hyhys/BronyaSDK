#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define DLLDHFAAHEP_CTOR_OFFSET UNITYSDK_OFFSET(0x116826A0)
#define DLLDHFAAHEP_ONBIND_OFFSET UNITYSDK_OFFSET(0x116818D0)
#define DLLDHFAAHEP_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x11681F70)
#define DLLDHFAAHEP_IOICLMIEEDK_OFFSET UNITYSDK_OFFSET(0x116825F0)
#define DLLDHFAAHEP_KLHMDMNOACG_OFFSET UNITYSDK_OFFSET(0x116824F0)
#define DLLDHFAAHEP_NALDJLBEGDI_OFFSET UNITYSDK_OFFSET(0x11682460)
#define DLLDHFAAHEP_EBHNJMPEILL_OFFSET UNITYSDK_OFFSET(0x11682640)

namespace offsets {
struct DLLDHFAAHEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74500u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICGLFOCOEJB = 0x68u;
    static constexpr ::std::size_t kField_CEEHMOEPFMF = 0x70u;
    static constexpr ::std::size_t kField_JHBMGKBIPJC = 0x78u;
    static constexpr ::std::size_t kField_IONEJJPBAHK = 0x80u;
    static constexpr ::std::size_t kField_OELMLGBIEKF = 0x88u;
    static constexpr ::std::size_t kField_AEJPECICBGN = 0x90u;
    static constexpr ::std::size_t kField_LJBBPFPOKDE = 0x98u;
    static constexpr ::std::size_t kField_DEJCIGBKEBM = 0xA0u;
    static constexpr ::std::size_t kField_CPOINHOCHMN = 0xA8u;
    static constexpr ::std::size_t kField_KDOJNDJJNGM = 0xB0u;
    static constexpr ::std::size_t kField_PGMAJHPHIFM = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116826A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x116818D0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x11681F70u;
    static constexpr ::std::uintptr_t kRva_IOICLMIEEDK = 0x116825F0u;
    static constexpr int kSlot_IOICLMIEEDK = 24;
    static constexpr ::std::uintptr_t kRva_KLHMDMNOACG = 0x116824F0u;
    static constexpr ::std::uintptr_t kRva_NALDJLBEGDI = 0x11682460u;
    static constexpr ::std::uintptr_t kRva_EBHNJMPEILL = 0x11682640u;
    static constexpr int kSlot_EBHNJMPEILL = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLLDHFAAHEP_TypeDefinitionIndex = 74500u;
#pragma pack(push, 1)
class DLLDHFAAHEP : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Text* ICGLFOCOEJB; // 0x68
    ::UnityEngine::UI::Text* CEEHMOEPFMF; // 0x70
    ::UnityEngine::UI::Text* JHBMGKBIPJC; // 0x78
    ::UnityEngine::UI::Image* IONEJJPBAHK; // 0x80
    ::UnityEngine::Animation* OELMLGBIEKF; // 0x88
    ::UnityEngine::UI::Text* AEJPECICBGN; // 0x90
    ::UnityEngine::Transform* LJBBPFPOKDE; // 0x98
    ::UnityEngine::Transform* DEJCIGBKEBM; // 0xA0
    ::UnityEngine::UI::Text* CPOINHOCHMN; // 0xA8
    ::UnityEngine::Transform* KDOJNDJJNGM; // 0xB0
    ::UnityEngine::Transform* PGMAJHPHIFM; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116826A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLDHFAAHEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLDHFAAHEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x116818D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLDHFAAHEP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLDHFAAHEP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x11681F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::TurnBasedModifierInstance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLDHFAAHEP_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLDHFAAHEP_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOICLMIEEDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOICLMIEEDK { static constexpr ::std::uintptr_t rva = 0x116825F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "IOICLMIEEDK"; using Fn = Fn_IOICLMIEEDK; };
    ::System::Void IOICLMIEEDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLDHFAAHEP_IOICLMIEEDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLDHFAAHEP_IOICLMIEEDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IOICLMIEEDK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_KLHMDMNOACG = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::StatusRow*, const ::MethodInfo*);
    struct Hook_KLHMDMNOACG { static constexpr ::std::uintptr_t rva = 0x116824F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLHMDMNOACG"; using Fn = Fn_KLHMDMNOACG; };
    ::System::Boolean KLHMDMNOACG(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::StatusRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLDHFAAHEP_KLHMDMNOACG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::StatusRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLDHFAAHEP_KLHMDMNOACG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NALDJLBEGDI = ::System::Void (*)(void*, ::RPG::GameCore::EnumStatusType, const ::MethodInfo*);
    struct Hook_NALDJLBEGDI { static constexpr ::std::uintptr_t rva = 0x11682460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NALDJLBEGDI"; using Fn = Fn_NALDJLBEGDI; };
    ::System::Void NALDJLBEGDI(::RPG::GameCore::EnumStatusType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLDHFAAHEP_NALDJLBEGDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnumStatusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLDHFAAHEP_NALDJLBEGDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBHNJMPEILL = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_EBHNJMPEILL { static constexpr ::std::uintptr_t rva = 0x11682640u; static constexpr int slot = 23; static constexpr ::std::string_view name = "EBHNJMPEILL"; using Fn = Fn_EBHNJMPEILL; };
    ::UnityEngine::RectTransform* EBHNJMPEILL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLDHFAAHEP_EBHNJMPEILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLDHFAAHEP_EBHNJMPEILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::RectTransform* CallVirtual_EBHNJMPEILL() {
        return ::unitysdk::invoke_virtual<::UnityEngine::RectTransform*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLLDHFAAHEP) == 0xC0, "DLLDHFAAHEP size mismatch");
static_assert(offsetof(DLLDHFAAHEP, ICGLFOCOEJB) == 0x68, "DLLDHFAAHEP.ICGLFOCOEJB offset mismatch");
static_assert(offsetof(DLLDHFAAHEP, CEEHMOEPFMF) == 0x70, "DLLDHFAAHEP.CEEHMOEPFMF offset mismatch");
static_assert(offsetof(DLLDHFAAHEP, JHBMGKBIPJC) == 0x78, "DLLDHFAAHEP.JHBMGKBIPJC offset mismatch");
static_assert(offsetof(DLLDHFAAHEP, IONEJJPBAHK) == 0x80, "DLLDHFAAHEP.IONEJJPBAHK offset mismatch");
static_assert(offsetof(DLLDHFAAHEP, OELMLGBIEKF) == 0x88, "DLLDHFAAHEP.OELMLGBIEKF offset mismatch");
static_assert(offsetof(DLLDHFAAHEP, AEJPECICBGN) == 0x90, "DLLDHFAAHEP.AEJPECICBGN offset mismatch");
static_assert(offsetof(DLLDHFAAHEP, LJBBPFPOKDE) == 0x98, "DLLDHFAAHEP.LJBBPFPOKDE offset mismatch");
static_assert(offsetof(DLLDHFAAHEP, DEJCIGBKEBM) == 0xA0, "DLLDHFAAHEP.DEJCIGBKEBM offset mismatch");
static_assert(offsetof(DLLDHFAAHEP, CPOINHOCHMN) == 0xA8, "DLLDHFAAHEP.CPOINHOCHMN offset mismatch");
static_assert(offsetof(DLLDHFAAHEP, KDOJNDJJNGM) == 0xB0, "DLLDHFAAHEP.KDOJNDJJNGM offset mismatch");
static_assert(offsetof(DLLDHFAAHEP, PGMAJHPHIFM) == 0xB8, "DLLDHFAAHEP.PGMAJHPHIFM offset mismatch");
UNITYSDK_DIAG_POP
