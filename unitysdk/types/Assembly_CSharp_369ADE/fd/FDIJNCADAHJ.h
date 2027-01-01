#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mb/MBDKDGKIFFB.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FDIJNCADAHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1711AC00)
#define FDIJNCADAHJ_ONBIND_OFFSET UNITYSDK_OFFSET(0x1711A0D0)
#define FDIJNCADAHJ_LFPNIPDMOOM_OFFSET UNITYSDK_OFFSET(0x1711A2D0)
#define FDIJNCADAHJ_BKKIJJJOGBH_OFFSET UNITYSDK_OFFSET(0x1711A340)
#define FDIJNCADAHJ_HOBKJMHIJHC_OFFSET UNITYSDK_OFFSET(0x1711A3B0)
#define FDIJNCADAHJ_HABFIFCKMKG_OFFSET UNITYSDK_OFFSET(0x1711A420)
#define FDIJNCADAHJ_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x1711A580)
#define FDIJNCADAHJ_KFMJPMPNBAP_OFFSET UNITYSDK_OFFSET(0x1711A610)
#define FDIJNCADAHJ_CFPOLHDHFIB_OFFSET UNITYSDK_OFFSET(0x1711A720)
#define FDIJNCADAHJ_MJAANHKEDFA_OFFSET UNITYSDK_OFFSET(0x1711A820)
#define FDIJNCADAHJ_NPJMIGLKIHF_OFFSET UNITYSDK_OFFSET(0x1711A4A0)
#define FDIJNCADAHJ_JNALIOAGNFC_OFFSET UNITYSDK_OFFSET(0x1711AAE0)
#define FDIJNCADAHJ_GNDFNHNEDAH_OFFSET UNITYSDK_OFFSET(0x1711AB70)

namespace offsets {
struct FDIJNCADAHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75520u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFJIGEDHIPO = 0x88u;
    static constexpr ::std::size_t kField_GOGNOECLBFD = 0x90u;
    static constexpr ::std::size_t kField_OPJNPDLLGED = 0x98u;
    static constexpr ::std::size_t kField_OGFNFANKEKD = 0xA0u;
    static constexpr ::std::size_t kField_NENPNKMPAAC = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1711AC00u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1711A0D0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_LFPNIPDMOOM = 0x1711A2D0u;
    static constexpr int kSlot_LFPNIPDMOOM = 27;
    static constexpr ::std::uintptr_t kRva_BKKIJJJOGBH = 0x1711A340u;
    static constexpr int kSlot_BKKIJJJOGBH = 28;
    static constexpr ::std::uintptr_t kRva_HOBKJMHIJHC = 0x1711A3B0u;
    static constexpr int kSlot_HOBKJMHIJHC = 29;
    static constexpr ::std::uintptr_t kRva_HABFIFCKMKG = 0x1711A420u;
    static constexpr int kSlot_HABFIFCKMKG = 31;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x1711A580u;
    static constexpr int kSlot_NKPPGDENJAE = 32;
    static constexpr ::std::uintptr_t kRva_KFMJPMPNBAP = 0x1711A610u;
    static constexpr ::std::uintptr_t kRva_CFPOLHDHFIB = 0x1711A720u;
    static constexpr ::std::uintptr_t kRva_MJAANHKEDFA = 0x1711A820u;
    static constexpr ::std::uintptr_t kRva_NPJMIGLKIHF = 0x1711A4A0u;
    static constexpr ::std::uintptr_t kRva_JNALIOAGNFC = 0x1711AAE0u;
    static constexpr int kSlot_JNALIOAGNFC = 33;
    static constexpr ::std::uintptr_t kRva_GNDFNHNEDAH = 0x1711AB70u;
    static constexpr int kSlot_GNDFNHNEDAH = 34;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDIJNCADAHJ_TypeDefinitionIndex = 75520u;
#pragma pack(push, 1)
class FDIJNCADAHJ : public ::MBDKDGKIFFB {
public:
    ::UnityEngine::UI::Image* AFJIGEDHIPO; // 0x88
    ::UnityEngine::UI::Text* GOGNOECLBFD; // 0x90
    ::RPG::Client::PrefabLoadMeta* OPJNPDLLGED; // 0x98
    ::UnityEngine::Animation* OGFNFANKEKD; // 0xA0
    ::UnityEngine::GameObject* NENPNKMPAAC; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1711AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1711A0D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LFPNIPDMOOM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LFPNIPDMOOM { static constexpr ::std::uintptr_t rva = 0x1711A2D0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "LFPNIPDMOOM"; using Fn = Fn_LFPNIPDMOOM; };
    ::System::String* LFPNIPDMOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_LFPNIPDMOOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_LFPNIPDMOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LFPNIPDMOOM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_BKKIJJJOGBH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BKKIJJJOGBH { static constexpr ::std::uintptr_t rva = 0x1711A340u; static constexpr int slot = 28; static constexpr ::std::string_view name = "BKKIJJJOGBH"; using Fn = Fn_BKKIJJJOGBH; };
    ::System::String* BKKIJJJOGBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_BKKIJJJOGBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_BKKIJJJOGBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_BKKIJJJOGBH() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_HOBKJMHIJHC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HOBKJMHIJHC { static constexpr ::std::uintptr_t rva = 0x1711A3B0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "HOBKJMHIJHC"; using Fn = Fn_HOBKJMHIJHC; };
    ::System::String* HOBKJMHIJHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_HOBKJMHIJHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_HOBKJMHIJHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HOBKJMHIJHC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_HABFIFCKMKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HABFIFCKMKG { static constexpr ::std::uintptr_t rva = 0x1711A420u; static constexpr int slot = 31; static constexpr ::std::string_view name = "HABFIFCKMKG"; using Fn = Fn_HABFIFCKMKG; };
    ::System::Void HABFIFCKMKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_HABFIFCKMKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_HABFIFCKMKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HABFIFCKMKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::MDFIHKILAPL*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x1711A580u; static constexpr int slot = 32; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::MDFIHKILAPL* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDFIHKILAPL*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::MDFIHKILAPL* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_KFMJPMPNBAP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KFMJPMPNBAP { static constexpr ::std::uintptr_t rva = 0x1711A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFMJPMPNBAP"; using Fn = Fn_KFMJPMPNBAP; };
    ::System::Void KFMJPMPNBAP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_KFMJPMPNBAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_KFMJPMPNBAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFPOLHDHFIB = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CFPOLHDHFIB { static constexpr ::std::uintptr_t rva = 0x1711A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFPOLHDHFIB"; using Fn = Fn_CFPOLHDHFIB; };
    ::System::Void CFPOLHDHFIB(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_CFPOLHDHFIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_CFPOLHDHFIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJAANHKEDFA = ::System::Void (*)(void*, ::MDFIHKILAPL*, const ::MethodInfo*);
    struct Hook_MJAANHKEDFA { static constexpr ::std::uintptr_t rva = 0x1711A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJAANHKEDFA"; using Fn = Fn_MJAANHKEDFA; };
    ::System::Void MJAANHKEDFA(::MDFIHKILAPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_MJAANHKEDFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDFIHKILAPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_MJAANHKEDFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPJMIGLKIHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPJMIGLKIHF { static constexpr ::std::uintptr_t rva = 0x1711A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPJMIGLKIHF"; using Fn = Fn_NPJMIGLKIHF; };
    ::System::Void NPJMIGLKIHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_NPJMIGLKIHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_NPJMIGLKIHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNALIOAGNFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNALIOAGNFC { static constexpr ::std::uintptr_t rva = 0x1711AAE0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "JNALIOAGNFC"; using Fn = Fn_JNALIOAGNFC; };
    ::System::Void JNALIOAGNFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_JNALIOAGNFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_JNALIOAGNFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JNALIOAGNFC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GNDFNHNEDAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNDFNHNEDAH { static constexpr ::std::uintptr_t rva = 0x1711AB70u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GNDFNHNEDAH"; using Fn = Fn_GNDFNHNEDAH; };
    ::System::Void GNDFNHNEDAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIJNCADAHJ_GNDFNHNEDAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIJNCADAHJ_GNDFNHNEDAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNDFNHNEDAH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDIJNCADAHJ) == 0xB0, "FDIJNCADAHJ size mismatch");
static_assert(offsetof(FDIJNCADAHJ, AFJIGEDHIPO) == 0x88, "FDIJNCADAHJ.AFJIGEDHIPO offset mismatch");
static_assert(offsetof(FDIJNCADAHJ, GOGNOECLBFD) == 0x90, "FDIJNCADAHJ.GOGNOECLBFD offset mismatch");
static_assert(offsetof(FDIJNCADAHJ, OPJNPDLLGED) == 0x98, "FDIJNCADAHJ.OPJNPDLLGED offset mismatch");
static_assert(offsetof(FDIJNCADAHJ, OGFNFANKEKD) == 0xA0, "FDIJNCADAHJ.OGFNFANKEKD offset mismatch");
static_assert(offsetof(FDIJNCADAHJ, NENPNKMPAAC) == 0xA8, "FDIJNCADAHJ.NENPNKMPAAC offset mismatch");
UNITYSDK_DIAG_POP
