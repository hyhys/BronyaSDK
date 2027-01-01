#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define OFEHBOPPMIH_CTOR_OFFSET UNITYSDK_OFFSET(0xCF19310)
#define OFEHBOPPMIH_ONBIND_OFFSET UNITYSDK_OFFSET(0xCF18FE0)
#define OFEHBOPPMIH_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xCF19090)
#define OFEHBOPPMIH_GDBFPCFAEIF_OFFSET UNITYSDK_OFFSET(0xCF19250)
#define OFEHBOPPMIH_MHAPPGHMOPN_OFFSET UNITYSDK_OFFSET(0xCF190E0)
#define OFEHBOPPMIH_CGHDIANPOFF_OFFSET UNITYSDK_OFFSET(0xCF192A0)
#define OFEHBOPPMIH_GET_ISULTRAMODE_OFFSET UNITYSDK_OFFSET(0xCF192F0)
#define OFEHBOPPMIH_SET_ISULTRAMODE_OFFSET UNITYSDK_OFFSET(0xCF19300)

namespace offsets {
struct OFEHBOPPMIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74588u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x68u;
    static constexpr ::std::size_t kField_ILOALKEMFJO = 0x70u;
    static constexpr ::std::size_t kField_NBOHBGJDNKF = 0x78u;
    static constexpr ::std::size_t kField_m_IsUltraMode_k_u_BackingField = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF19310u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCF18FE0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xCF19090u;
    static constexpr int kSlot_LJBCDJNNBJH = 25;
    static constexpr ::std::uintptr_t kRva_GDBFPCFAEIF = 0xCF19250u;
    static constexpr int kSlot_GDBFPCFAEIF = 26;
    static constexpr ::std::uintptr_t kRva_MHAPPGHMOPN = 0xCF190E0u;
    static constexpr ::std::uintptr_t kRva_CGHDIANPOFF = 0xCF192A0u;
    static constexpr int kSlot_CGHDIANPOFF = 27;
    static constexpr ::std::uintptr_t kRva_get_IsUltraMode = 0xCF192F0u;
    static constexpr int kSlot_get_IsUltraMode = 23;
    static constexpr ::std::uintptr_t kRva_set_IsUltraMode = 0xCF19300u;
    static constexpr int kSlot_set_IsUltraMode = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFEHBOPPMIH_TypeDefinitionIndex = 74588u;
#pragma pack(push, 1)
class OFEHBOPPMIH : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x68
    ::RPG::GameCore::AetherSpiritTypeRow* ILOALKEMFJO; // 0x70
    ::UnityEngine::UI::Image* NBOHBGJDNKF; // 0x78
    ::System::Boolean m_IsUltraMode_k_u_BackingField; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF19310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEHBOPPMIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEHBOPPMIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCF18FE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEHBOPPMIH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEHBOPPMIH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xCF19090u; static constexpr int slot = 25; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEHBOPPMIH_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEHBOPPMIH_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GDBFPCFAEIF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GDBFPCFAEIF { static constexpr ::std::uintptr_t rva = 0xCF19250u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GDBFPCFAEIF"; using Fn = Fn_GDBFPCFAEIF; };
    ::System::Void GDBFPCFAEIF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEHBOPPMIH_GDBFPCFAEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEHBOPPMIH_GDBFPCFAEIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GDBFPCFAEIF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_MHAPPGHMOPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHAPPGHMOPN { static constexpr ::std::uintptr_t rva = 0xCF190E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHAPPGHMOPN"; using Fn = Fn_MHAPPGHMOPN; };
    ::System::Void MHAPPGHMOPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEHBOPPMIH_MHAPPGHMOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEHBOPPMIH_MHAPPGHMOPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGHDIANPOFF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CGHDIANPOFF { static constexpr ::std::uintptr_t rva = 0xCF192A0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CGHDIANPOFF"; using Fn = Fn_CGHDIANPOFF; };
    ::System::Void CGHDIANPOFF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEHBOPPMIH_CGHDIANPOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEHBOPPMIH_CGHDIANPOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CGHDIANPOFF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_get_IsUltraMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUltraMode { static constexpr ::std::uintptr_t rva = 0xCF192F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_IsUltraMode"; using Fn = Fn_get_IsUltraMode; };
    ::System::Boolean get_IsUltraMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEHBOPPMIH_GET_ISULTRAMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEHBOPPMIH_GET_ISULTRAMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUltraMode() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_IsUltraMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUltraMode { static constexpr ::std::uintptr_t rva = 0xCF19300u; static constexpr int slot = 24; static constexpr ::std::string_view name = "set_IsUltraMode"; using Fn = Fn_set_IsUltraMode; };
    ::System::Void set_IsUltraMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEHBOPPMIH_SET_ISULTRAMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEHBOPPMIH_SET_ISULTRAMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsUltraMode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFEHBOPPMIH) == 0x88, "OFEHBOPPMIH size mismatch");
static_assert(offsetof(OFEHBOPPMIH, KAKEIDJDNHJ) == 0x68, "OFEHBOPPMIH.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(OFEHBOPPMIH, ILOALKEMFJO) == 0x70, "OFEHBOPPMIH.ILOALKEMFJO offset mismatch");
static_assert(offsetof(OFEHBOPPMIH, NBOHBGJDNKF) == 0x78, "OFEHBOPPMIH.NBOHBGJDNKF offset mismatch");
static_assert(offsetof(OFEHBOPPMIH, m_IsUltraMode_k_u_BackingField) == 0x80, "OFEHBOPPMIH.m_IsUltraMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
