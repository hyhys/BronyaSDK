#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define HLEMIOKBLML_CTOR_OFFSET UNITYSDK_OFFSET(0x178345D0)
#define HLEMIOKBLML_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0x17833F60)
#define HLEMIOKBLML_ONRETURN_OFFSET UNITYSDK_OFFSET(0x17833FB0)
#define HLEMIOKBLML_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x178340B0)
#define HLEMIOKBLML_MMHBFLPJDBP_OFFSET UNITYSDK_OFFSET(0x17834140)
#define HLEMIOKBLML_KKEOEIBPOOL_OFFSET UNITYSDK_OFFSET(0x178341A0)
#define HLEMIOKBLML_DBFPOGGEOKG_OFFSET UNITYSDK_OFFSET(0x17834570)
#define HLEMIOKBLML_ACPEGOAKBDB_OFFSET UNITYSDK_OFFSET(0x17834400)
#define HLEMIOKBLML_OKIEJEGHDHJ_OFFSET UNITYSDK_OFFSET(0x178344C0)
#define HLEMIOKBLML_PJADGFFBJJC_OFFSET UNITYSDK_OFFSET(0x17834280)
#define HLEMIOKBLML_NFIIGFGAJHF_OFFSET UNITYSDK_OFFSET(0x17834040)

namespace offsets {
struct HLEMIOKBLML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75059u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x68u;
    static constexpr ::std::size_t kField_DHLNPCEAAML = 0x70u;
    static constexpr ::std::size_t kField_KOLOABGLOFA = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178345D0u;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0x17833F60u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0x17833FB0u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x178340B0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_MMHBFLPJDBP = 0x17834140u;
    static constexpr ::std::uintptr_t kRva_KKEOEIBPOOL = 0x178341A0u;
    static constexpr ::std::uintptr_t kRva_DBFPOGGEOKG = 0x17834570u;
    static constexpr ::std::uintptr_t kRva_ACPEGOAKBDB = 0x17834400u;
    static constexpr ::std::uintptr_t kRva_OKIEJEGHDHJ = 0x178344C0u;
    static constexpr ::std::uintptr_t kRva_PJADGFFBJJC = 0x17834280u;
    static constexpr ::std::uintptr_t kRva_NFIIGFGAJHF = 0x17834040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLEMIOKBLML_TypeDefinitionIndex = 75059u;
#pragma pack(push, 1)
class HLEMIOKBLML : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* KCOAILOHDND; // 0x68
    ::UnityEngine::RectTransform* DHLNPCEAAML; // 0x70
    ::System::Single KOLOABGLOFA; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178345D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLEMIOKBLML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLEMIOKBLML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0x17833F60u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLEMIOKBLML_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLEMIOKBLML_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0x17833FB0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLEMIOKBLML_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLEMIOKBLML_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x178340B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLEMIOKBLML_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLEMIOKBLML_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MMHBFLPJDBP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MMHBFLPJDBP { static constexpr ::std::uintptr_t rva = 0x17834140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMHBFLPJDBP"; using Fn = Fn_MMHBFLPJDBP; };
    ::System::Void MMHBFLPJDBP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLEMIOKBLML_MMHBFLPJDBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLEMIOKBLML_MMHBFLPJDBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKEOEIBPOOL = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KKEOEIBPOOL { static constexpr ::std::uintptr_t rva = 0x178341A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKEOEIBPOOL"; using Fn = Fn_KKEOEIBPOOL; };
    ::System::Void KKEOEIBPOOL(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLEMIOKBLML_KKEOEIBPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLEMIOKBLML_KKEOEIBPOOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DBFPOGGEOKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBFPOGGEOKG { static constexpr ::std::uintptr_t rva = 0x17834570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBFPOGGEOKG"; using Fn = Fn_DBFPOGGEOKG; };
    ::System::Void DBFPOGGEOKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLEMIOKBLML_DBFPOGGEOKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLEMIOKBLML_DBFPOGGEOKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACPEGOAKBDB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ACPEGOAKBDB { static constexpr ::std::uintptr_t rva = 0x17834400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPEGOAKBDB"; using Fn = Fn_ACPEGOAKBDB; };
    ::System::Void ACPEGOAKBDB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLEMIOKBLML_ACPEGOAKBDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLEMIOKBLML_ACPEGOAKBDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKIEJEGHDHJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OKIEJEGHDHJ { static constexpr ::std::uintptr_t rva = 0x178344C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKIEJEGHDHJ"; using Fn = Fn_OKIEJEGHDHJ; };
    ::System::Void OKIEJEGHDHJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLEMIOKBLML_OKIEJEGHDHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLEMIOKBLML_OKIEJEGHDHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJADGFFBJJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJADGFFBJJC { static constexpr ::std::uintptr_t rva = 0x17834280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJADGFFBJJC"; using Fn = Fn_PJADGFFBJJC; };
    ::System::Void PJADGFFBJJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLEMIOKBLML_PJADGFFBJJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLEMIOKBLML_PJADGFFBJJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFIIGFGAJHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFIIGFGAJHF { static constexpr ::std::uintptr_t rva = 0x17834040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFIIGFGAJHF"; using Fn = Fn_NFIIGFGAJHF; };
    ::System::Void NFIIGFGAJHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLEMIOKBLML_NFIIGFGAJHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLEMIOKBLML_NFIIGFGAJHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLEMIOKBLML) == 0x80, "HLEMIOKBLML size mismatch");
static_assert(offsetof(HLEMIOKBLML, KCOAILOHDND) == 0x68, "HLEMIOKBLML.KCOAILOHDND offset mismatch");
static_assert(offsetof(HLEMIOKBLML, DHLNPCEAAML) == 0x70, "HLEMIOKBLML.DHLNPCEAAML offset mismatch");
static_assert(offsetof(HLEMIOKBLML, KOLOABGLOFA) == 0x78, "HLEMIOKBLML.KOLOABGLOFA offset mismatch");
UNITYSDK_DIAG_POP
