#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PMALLDLADJI_CTOR_OFFSET UNITYSDK_OFFSET(0xD46AA90)
#define PMALLDLADJI_ONBIND_OFFSET UNITYSDK_OFFSET(0xD469E80)
#define PMALLDLADJI_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD469F80)
#define PMALLDLADJI_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xD46A1A0)
#define PMALLDLADJI_GDBFPCFAEIF_OFFSET UNITYSDK_OFFSET(0xD46A6E0)
#define PMALLDLADJI_CGHDIANPOFF_OFFSET UNITYSDK_OFFSET(0xD46A8B0)
#define PMALLDLADJI_LACAPACNEPI_OFFSET UNITYSDK_OFFSET(0xD46A200)
#define PMALLDLADJI_MHAPPGHMOPN_OFFSET UNITYSDK_OFFSET(0xD46A310)
#define PMALLDLADJI_MAJFEMJIHHI_OFFSET UNITYSDK_OFFSET(0xD46A900)
#define PMALLDLADJI_GET_ISULTRAMODE_OFFSET UNITYSDK_OFFSET(0xD46AA70)
#define PMALLDLADJI_SET_ISULTRAMODE_OFFSET UNITYSDK_OFFSET(0xD46AA80)
#define PMALLDLADJI_SETUPULTRABTNEFX_B_6_0_OFFSET UNITYSDK_OFFSET(0xD46AB30)

namespace offsets {
struct PMALLDLADJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75190u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLKGKDBPHOH = 0x68u;
    static constexpr ::std::size_t kField_LPEJACFNIDK = 0x70u;
    static constexpr ::std::size_t kField_POGABPLIMMH = 0x78u;
    static constexpr ::std::size_t kField_NBOHBGJDNKF = 0x80u;
    static constexpr ::std::size_t kField_HKCICBFPGGF = 0x88u;
    static constexpr ::std::size_t kField_IILGGIHNCMC = 0x90u;
    static constexpr ::std::size_t kField_m_IsUltraMode_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_CGEIJFBMLLE = 0x99u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD46AA90u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD469E80u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD469F80u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xD46A1A0u;
    static constexpr int kSlot_LJBCDJNNBJH = 25;
    static constexpr ::std::uintptr_t kRva_GDBFPCFAEIF = 0xD46A6E0u;
    static constexpr int kSlot_GDBFPCFAEIF = 26;
    static constexpr ::std::uintptr_t kRva_CGHDIANPOFF = 0xD46A8B0u;
    static constexpr int kSlot_CGHDIANPOFF = 27;
    static constexpr ::std::uintptr_t kRva_LACAPACNEPI = 0xD46A200u;
    static constexpr ::std::uintptr_t kRva_MHAPPGHMOPN = 0xD46A310u;
    static constexpr ::std::uintptr_t kRva_MAJFEMJIHHI = 0xD46A900u;
    static constexpr ::std::uintptr_t kRva_get_IsUltraMode = 0xD46AA70u;
    static constexpr int kSlot_get_IsUltraMode = 23;
    static constexpr ::std::uintptr_t kRva_set_IsUltraMode = 0xD46AA80u;
    static constexpr int kSlot_set_IsUltraMode = 24;
    static constexpr ::std::uintptr_t kRva_u_u_SetupUltraBtnEfx_b_u_6_0 = 0xD46AB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMALLDLADJI_TypeDefinitionIndex = 75190u;
#pragma pack(push, 1)
class PMALLDLADJI : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::SkillCharacterComponent* DLKGKDBPHOH; // 0x68
    ::RPG::GameCore::DamageTypeRow* LPEJACFNIDK; // 0x70
    ::UnityEngine::Transform* POGABPLIMMH; // 0x78
    ::UnityEngine::UI::Image* NBOHBGJDNKF; // 0x80
    ::RPG::GameCore::CharacterDataComponent* HKCICBFPGGF; // 0x88
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::UnityEngine::Transform*>* IILGGIHNCMC; // 0x90
    ::System::Boolean m_IsUltraMode_k_u_BackingField; // 0x98
    ::System::Boolean CGEIJFBMLLE; // 0x99
    ::std::uint8_t _tail_pad_0x9A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD46AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMALLDLADJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMALLDLADJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD469E80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMALLDLADJI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMALLDLADJI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD469F80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMALLDLADJI_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMALLDLADJI_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xD46A1A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMALLDLADJI_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMALLDLADJI_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GDBFPCFAEIF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GDBFPCFAEIF { static constexpr ::std::uintptr_t rva = 0xD46A6E0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GDBFPCFAEIF"; using Fn = Fn_GDBFPCFAEIF; };
    ::System::Void GDBFPCFAEIF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMALLDLADJI_GDBFPCFAEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMALLDLADJI_GDBFPCFAEIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GDBFPCFAEIF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_CGHDIANPOFF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CGHDIANPOFF { static constexpr ::std::uintptr_t rva = 0xD46A8B0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CGHDIANPOFF"; using Fn = Fn_CGHDIANPOFF; };
    ::System::Void CGHDIANPOFF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMALLDLADJI_CGHDIANPOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMALLDLADJI_CGHDIANPOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CGHDIANPOFF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_LACAPACNEPI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LACAPACNEPI { static constexpr ::std::uintptr_t rva = 0xD46A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACAPACNEPI"; using Fn = Fn_LACAPACNEPI; };
    ::System::Void LACAPACNEPI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMALLDLADJI_LACAPACNEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMALLDLADJI_LACAPACNEPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHAPPGHMOPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHAPPGHMOPN { static constexpr ::std::uintptr_t rva = 0xD46A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHAPPGHMOPN"; using Fn = Fn_MHAPPGHMOPN; };
    ::System::Void MHAPPGHMOPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMALLDLADJI_MHAPPGHMOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMALLDLADJI_MHAPPGHMOPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAJFEMJIHHI = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_MAJFEMJIHHI { static constexpr ::std::uintptr_t rva = 0xD46A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAJFEMJIHHI"; using Fn = Fn_MAJFEMJIHHI; };
    ::System::Void MAJFEMJIHHI(::UnityEngine::GameObject* a1, ::RPG::GameCore::AttackDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMALLDLADJI_MAJFEMJIHHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMALLDLADJI_MAJFEMJIHHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsUltraMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUltraMode { static constexpr ::std::uintptr_t rva = 0xD46AA70u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_IsUltraMode"; using Fn = Fn_get_IsUltraMode; };
    ::System::Boolean get_IsUltraMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMALLDLADJI_GET_ISULTRAMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMALLDLADJI_GET_ISULTRAMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUltraMode() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_IsUltraMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUltraMode { static constexpr ::std::uintptr_t rva = 0xD46AA80u; static constexpr int slot = 24; static constexpr ::std::string_view name = "set_IsUltraMode"; using Fn = Fn_set_IsUltraMode; };
    ::System::Void set_IsUltraMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMALLDLADJI_SET_ISULTRAMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMALLDLADJI_SET_ISULTRAMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsUltraMode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_u_u_SetupUltraBtnEfx_b_u_6_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_u_u_SetupUltraBtnEfx_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xD46AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupUltraBtnEfx>b__6_0"; using Fn = Fn_u_u_SetupUltraBtnEfx_b_u_6_0; };
    ::System::Void u_u_SetupUltraBtnEfx_b_u_6_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMALLDLADJI_SETUPULTRABTNEFX_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMALLDLADJI_SETUPULTRABTNEFX_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMALLDLADJI) == 0xA0, "PMALLDLADJI size mismatch");
static_assert(offsetof(PMALLDLADJI, DLKGKDBPHOH) == 0x68, "PMALLDLADJI.DLKGKDBPHOH offset mismatch");
static_assert(offsetof(PMALLDLADJI, LPEJACFNIDK) == 0x70, "PMALLDLADJI.LPEJACFNIDK offset mismatch");
static_assert(offsetof(PMALLDLADJI, POGABPLIMMH) == 0x78, "PMALLDLADJI.POGABPLIMMH offset mismatch");
static_assert(offsetof(PMALLDLADJI, NBOHBGJDNKF) == 0x80, "PMALLDLADJI.NBOHBGJDNKF offset mismatch");
static_assert(offsetof(PMALLDLADJI, HKCICBFPGGF) == 0x88, "PMALLDLADJI.HKCICBFPGGF offset mismatch");
static_assert(offsetof(PMALLDLADJI, IILGGIHNCMC) == 0x90, "PMALLDLADJI.IILGGIHNCMC offset mismatch");
static_assert(offsetof(PMALLDLADJI, m_IsUltraMode_k_u_BackingField) == 0x98, "PMALLDLADJI.m_IsUltraMode_k_u_BackingField offset mismatch");
static_assert(offsetof(PMALLDLADJI, CGEIJFBMLLE) == 0x99, "PMALLDLADJI.CGEIJFBMLLE offset mismatch");
UNITYSDK_DIAG_POP
