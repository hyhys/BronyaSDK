#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CLAADCBPCHM.h"

#define EMPKMADIGMG_CTOR_OFFSET UNITYSDK_OFFSET(0x16F7C200)
#define EMPKMADIGMG_ONBIND_OFFSET UNITYSDK_OFFSET(0x16F7AE00)
#define EMPKMADIGMG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16F7B0E0)
#define EMPKMADIGMG_NGNACJONELO_OFFSET UNITYSDK_OFFSET(0x16F7B410)
#define EMPKMADIGMG_JOOGNNINJKL_OFFSET UNITYSDK_OFFSET(0x16F7B660)
#define EMPKMADIGMG_BFDGGBJLEBA_OFFSET UNITYSDK_OFFSET(0x16F7B9F0)
#define EMPKMADIGMG_MPPEBPAINNI_OFFSET UNITYSDK_OFFSET(0x16F7BAB0)
#define EMPKMADIGMG_AFMHNCLHNDP_OFFSET UNITYSDK_OFFSET(0x16F7BB80)
#define EMPKMADIGMG_FLJMKABENAD_OFFSET UNITYSDK_OFFSET(0x16F7BC40)
#define EMPKMADIGMG_EIAFGCLFMNL_OFFSET UNITYSDK_OFFSET(0x16F7BD00)
#define EMPKMADIGMG_FNMAFAJCMLC_OFFSET UNITYSDK_OFFSET(0x16F7BD50)
#define EMPKMADIGMG_JMNFOCENFLP_OFFSET UNITYSDK_OFFSET(0x16F7BEB0)
#define EMPKMADIGMG_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0x16F7B310)
#define EMPKMADIGMG_GNNLGCPMHBM_OFFSET UNITYSDK_OFFSET(0x16F7BF70)
#define EMPKMADIGMG_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x16F7C060)
#define EMPKMADIGMG_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x16F7C130)

namespace offsets {
struct EMPKMADIGMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75160u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJKPFICIIIP = 0xC8u;
    static constexpr ::std::size_t kField_LIFEJLAJJKO = 0xD0u;
    static constexpr ::std::size_t kField_CEGHCGEHNGI = 0xD8u;
    static constexpr ::std::size_t kField_IHDDCCAIDIB = 0xE0u;
    static constexpr ::std::size_t kField_MNMNCOJKIID = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F7C200u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16F7AE00u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x16F7B0E0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NGNACJONELO = 0x16F7B410u;
    static constexpr int kSlot_NGNACJONELO = 31;
    static constexpr ::std::uintptr_t kRva_JOOGNNINJKL = 0x16F7B660u;
    static constexpr int kSlot_JOOGNNINJKL = 33;
    static constexpr ::std::uintptr_t kRva_BFDGGBJLEBA = 0x16F7B9F0u;
    static constexpr int kSlot_BFDGGBJLEBA = 34;
    static constexpr ::std::uintptr_t kRva_MPPEBPAINNI = 0x16F7BAB0u;
    static constexpr int kSlot_MPPEBPAINNI = 35;
    static constexpr ::std::uintptr_t kRva_AFMHNCLHNDP = 0x16F7BB80u;
    static constexpr int kSlot_AFMHNCLHNDP = 41;
    static constexpr ::std::uintptr_t kRva_FLJMKABENAD = 0x16F7BC40u;
    static constexpr int kSlot_FLJMKABENAD = 36;
    static constexpr ::std::uintptr_t kRva_EIAFGCLFMNL = 0x16F7BD00u;
    static constexpr int kSlot_EIAFGCLFMNL = 39;
    static constexpr ::std::uintptr_t kRva_FNMAFAJCMLC = 0x16F7BD50u;
    static constexpr ::std::uintptr_t kRva_JMNFOCENFLP = 0x16F7BEB0u;
    static constexpr int kSlot_JMNFOCENFLP = 38;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0x16F7B310u;
    static constexpr ::std::uintptr_t kRva_GNNLGCPMHBM = 0x16F7BF70u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x16F7C060u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x16F7C130u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMPKMADIGMG_TypeDefinitionIndex = 75160u;
#pragma pack(push, 1)
class EMPKMADIGMG : public ::CLAADCBPCHM {
public:
    ::UnityEngine::UI::Image* AJKPFICIIIP; // 0xC8
    ::UnityEngine::Animation* LIFEJLAJJKO; // 0xD0
    ::UnityEngine::Transform* CEGHCGEHNGI; // 0xD8
    ::UnityEngine::UI::Image* IHDDCCAIDIB; // 0xE0
    ::UnityEngine::UI::SmoothMask* MNMNCOJKIID; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F7C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16F7AE00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x16F7B0E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NGNACJONELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGNACJONELO { static constexpr ::std::uintptr_t rva = 0x16F7B410u; static constexpr int slot = 31; static constexpr ::std::string_view name = "NGNACJONELO"; using Fn = Fn_NGNACJONELO; };
    ::System::Void NGNACJONELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_NGNACJONELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_NGNACJONELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NGNACJONELO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_JOOGNNINJKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOOGNNINJKL { static constexpr ::std::uintptr_t rva = 0x16F7B660u; static constexpr int slot = 33; static constexpr ::std::string_view name = "JOOGNNINJKL"; using Fn = Fn_JOOGNNINJKL; };
    ::System::Void JOOGNNINJKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_JOOGNNINJKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_JOOGNNINJKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JOOGNNINJKL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_BFDGGBJLEBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFDGGBJLEBA { static constexpr ::std::uintptr_t rva = 0x16F7B9F0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "BFDGGBJLEBA"; using Fn = Fn_BFDGGBJLEBA; };
    ::System::Void BFDGGBJLEBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_BFDGGBJLEBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_BFDGGBJLEBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BFDGGBJLEBA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_MPPEBPAINNI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MPPEBPAINNI { static constexpr ::std::uintptr_t rva = 0x16F7BAB0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "MPPEBPAINNI"; using Fn = Fn_MPPEBPAINNI; };
    ::System::Void MPPEBPAINNI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_MPPEBPAINNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_MPPEBPAINNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MPPEBPAINNI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_AFMHNCLHNDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFMHNCLHNDP { static constexpr ::std::uintptr_t rva = 0x16F7BB80u; static constexpr int slot = 41; static constexpr ::std::string_view name = "AFMHNCLHNDP"; using Fn = Fn_AFMHNCLHNDP; };
    ::System::Void AFMHNCLHNDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_AFMHNCLHNDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_AFMHNCLHNDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AFMHNCLHNDP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_FLJMKABENAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLJMKABENAD { static constexpr ::std::uintptr_t rva = 0x16F7BC40u; static constexpr int slot = 36; static constexpr ::std::string_view name = "FLJMKABENAD"; using Fn = Fn_FLJMKABENAD; };
    ::System::Void FLJMKABENAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_FLJMKABENAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_FLJMKABENAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FLJMKABENAD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_EIAFGCLFMNL = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_EIAFGCLFMNL { static constexpr ::std::uintptr_t rva = 0x16F7BD00u; static constexpr int slot = 39; static constexpr ::std::string_view name = "EIAFGCLFMNL"; using Fn = Fn_EIAFGCLFMNL; };
    ::UnityEngine::Transform* EIAFGCLFMNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_EIAFGCLFMNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_EIAFGCLFMNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_EIAFGCLFMNL() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_FNMAFAJCMLC = ::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterRevive*, const ::MethodInfo*);
    struct Hook_FNMAFAJCMLC { static constexpr ::std::uintptr_t rva = 0x16F7BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNMAFAJCMLC"; using Fn = Fn_FNMAFAJCMLC; };
    ::System::Void FNMAFAJCMLC(::RPG::GameCore::LevelCharacterRevive* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_FNMAFAJCMLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterRevive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_FNMAFAJCMLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMNFOCENFLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMNFOCENFLP { static constexpr ::std::uintptr_t rva = 0x16F7BEB0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "JMNFOCENFLP"; using Fn = Fn_JMNFOCENFLP; };
    ::System::Void JMNFOCENFLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_JMNFOCENFLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_JMNFOCENFLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JMNFOCENFLP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0x16F7B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GNNLGCPMHBM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GNNLGCPMHBM { static constexpr ::std::uintptr_t rva = 0x16F7BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNLGCPMHBM"; using Fn = Fn_GNNLGCPMHBM; };
    ::System::Void GNNLGCPMHBM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_GNNLGCPMHBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_GNNLGCPMHBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x16F7C060u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x16F7C130u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPKMADIGMG_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPKMADIGMG_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMPKMADIGMG) == 0xF0, "EMPKMADIGMG size mismatch");
static_assert(offsetof(EMPKMADIGMG, AJKPFICIIIP) == 0xC8, "EMPKMADIGMG.AJKPFICIIIP offset mismatch");
static_assert(offsetof(EMPKMADIGMG, LIFEJLAJJKO) == 0xD0, "EMPKMADIGMG.LIFEJLAJJKO offset mismatch");
static_assert(offsetof(EMPKMADIGMG, CEGHCGEHNGI) == 0xD8, "EMPKMADIGMG.CEGHCGEHNGI offset mismatch");
static_assert(offsetof(EMPKMADIGMG, IHDDCCAIDIB) == 0xE0, "EMPKMADIGMG.IHDDCCAIDIB offset mismatch");
static_assert(offsetof(EMPKMADIGMG, MNMNCOJKIID) == 0xE8, "EMPKMADIGMG.MNMNCOJKIID offset mismatch");
UNITYSDK_DIAG_POP
