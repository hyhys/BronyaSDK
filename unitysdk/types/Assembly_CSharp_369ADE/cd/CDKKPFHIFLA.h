#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define CDKKPFHIFLA_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF4280)
#define CDKKPFHIFLA_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xDAF2E10)
#define CDKKPFHIFLA_ONRETURN_OFFSET UNITYSDK_OFFSET(0xDAF2E60)
#define CDKKPFHIFLA_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xDAF2EB0)
#define CDKKPFHIFLA_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xDAF34F0)
#define CDKKPFHIFLA_ONBIND_OFFSET UNITYSDK_OFFSET(0xDAF35A0)
#define CDKKPFHIFLA_EFPCLFPLCCN_OFFSET UNITYSDK_OFFSET(0xDAF3730)
#define CDKKPFHIFLA_EGNMELNENAC_OFFSET UNITYSDK_OFFSET(0xDAF3470)
#define CDKKPFHIFLA_IGKOIPNBFBN_OFFSET UNITYSDK_OFFSET(0xDAF3A50)
#define CDKKPFHIFLA_FMACKGCGJJB_OFFSET UNITYSDK_OFFSET(0xDAF3E10)
#define CDKKPFHIFLA_DJFLELEAOBK_OFFSET UNITYSDK_OFFSET(0xDAF2F90)
#define CDKKPFHIFLA_GIIDDCGGNHI_OFFSET UNITYSDK_OFFSET(0xDAF3900)
#define CDKKPFHIFLA_HADCKFDBNPG_OFFSET UNITYSDK_OFFSET(0xDAF4020)
#define CDKKPFHIFLA_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDAF4110)
#define CDKKPFHIFLA_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xDAF41E0)

namespace offsets {
struct CDKKPFHIFLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75267u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPEIDBPEPDP = 0x68u;
    static constexpr ::std::size_t kField_GCBKJFLEHCJ = 0x70u;
    static constexpr ::std::size_t kField_NANNKBPABNE = 0x78u;
    static constexpr ::std::size_t kField_GHKJCIMMOOJ = 0x80u;
    static constexpr ::std::size_t kField_HMKJOJGNMCO = 0x88u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x90u;
    static constexpr ::std::size_t kField_GIOILAMAMDP = 0x98u;
    static constexpr ::std::size_t kField_HAKHCANCCKK = 0xA0u;
    static constexpr ::std::size_t kField_PKCJICMHPDG = 0xA1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF4280u;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xDAF2E10u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xDAF2E60u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xDAF2EB0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xDAF34F0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xDAF35A0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_EFPCLFPLCCN = 0xDAF3730u;
    static constexpr ::std::uintptr_t kRva_EGNMELNENAC = 0xDAF3470u;
    static constexpr ::std::uintptr_t kRva_IGKOIPNBFBN = 0xDAF3A50u;
    static constexpr ::std::uintptr_t kRva_FMACKGCGJJB = 0xDAF3E10u;
    static constexpr ::std::uintptr_t kRva_DJFLELEAOBK = 0xDAF2F90u;
    static constexpr ::std::uintptr_t kRva_GIIDDCGGNHI = 0xDAF3900u;
    static constexpr ::std::uintptr_t kRva_HADCKFDBNPG = 0xDAF4020u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xDAF4110u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xDAF41E0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDKKPFHIFLA_TypeDefinitionIndex = 75267u;
#pragma pack(push, 1)
class CDKKPFHIFLA : public ::FMPCODLIOLG {
public:
    using CMMDHHEKBFD = ::CDKKPFHIFLA__CMMDHHEKBFD;
    ::System::String* FPEIDBPEPDP; // 0x68
    ::UnityEngine::GameObject* GCBKJFLEHCJ; // 0x70
    ::UnityEngine::Animation* NANNKBPABNE; // 0x78
    ::UnityEngine::GameObject* GHKJCIMMOOJ; // 0x80
    ::UnityEngine::GameObject* HMKJOJGNMCO; // 0x88
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x90
    ::UnityEngine::GameObject* GIOILAMAMDP; // 0x98
    ::System::Boolean HAKHCANCCKK; // 0xA0
    ::System::Boolean PKCJICMHPDG; // 0xA1
    ::std::uint8_t _tail_pad_0xA2[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xDAF2E10u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xDAF2E60u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xDAF2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(::System::String* a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xDAF34F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xDAF35A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EFPCLFPLCCN = ::System::Void (*)(void*, ::MNNJNNIHOJN*, const ::MethodInfo*);
    struct Hook_EFPCLFPLCCN { static constexpr ::std::uintptr_t rva = 0xDAF3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPCLFPLCCN"; using Fn = Fn_EFPCLFPLCCN; };
    ::System::Void EFPCLFPLCCN(::MNNJNNIHOJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_EFPCLFPLCCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNNJNNIHOJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_EFPCLFPLCCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGNMELNENAC = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EGNMELNENAC { static constexpr ::std::uintptr_t rva = 0xDAF3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNMELNENAC"; using Fn = Fn_EGNMELNENAC; };
    ::System::Void EGNMELNENAC(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_EGNMELNENAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_EGNMELNENAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IGKOIPNBFBN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IGKOIPNBFBN { static constexpr ::std::uintptr_t rva = 0xDAF3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGKOIPNBFBN"; using Fn = Fn_IGKOIPNBFBN; };
    ::System::Void IGKOIPNBFBN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_IGKOIPNBFBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_IGKOIPNBFBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMACKGCGJJB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FMACKGCGJJB { static constexpr ::std::uintptr_t rva = 0xDAF3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMACKGCGJJB"; using Fn = Fn_FMACKGCGJJB; };
    ::System::Boolean FMACKGCGJJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_FMACKGCGJJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_FMACKGCGJJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJFLELEAOBK = ::System::Void (*)(void*, ::RPG::GameCore::MonsterStanceBarStyle, const ::MethodInfo*);
    struct Hook_DJFLELEAOBK { static constexpr ::std::uintptr_t rva = 0xDAF2F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFLELEAOBK"; using Fn = Fn_DJFLELEAOBK; };
    ::System::Void DJFLELEAOBK(::RPG::GameCore::MonsterStanceBarStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_DJFLELEAOBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonsterStanceBarStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_DJFLELEAOBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIIDDCGGNHI = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_GIIDDCGGNHI { static constexpr ::std::uintptr_t rva = 0xDAF3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIIDDCGGNHI"; using Fn = Fn_GIIDDCGGNHI; };
    ::System::Boolean GIIDDCGGNHI(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_GIIDDCGGNHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_GIIDDCGGNHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADCKFDBNPG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HADCKFDBNPG { static constexpr ::std::uintptr_t rva = 0xDAF4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADCKFDBNPG"; using Fn = Fn_HADCKFDBNPG; };
    ::System::Void HADCKFDBNPG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_HADCKFDBNPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_HADCKFDBNPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xDAF4110u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xDAF41E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKKPFHIFLA_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKKPFHIFLA_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDKKPFHIFLA) == 0xA8, "CDKKPFHIFLA size mismatch");
static_assert(offsetof(CDKKPFHIFLA, FPEIDBPEPDP) == 0x68, "CDKKPFHIFLA.FPEIDBPEPDP offset mismatch");
static_assert(offsetof(CDKKPFHIFLA, GCBKJFLEHCJ) == 0x70, "CDKKPFHIFLA.GCBKJFLEHCJ offset mismatch");
static_assert(offsetof(CDKKPFHIFLA, NANNKBPABNE) == 0x78, "CDKKPFHIFLA.NANNKBPABNE offset mismatch");
static_assert(offsetof(CDKKPFHIFLA, GHKJCIMMOOJ) == 0x80, "CDKKPFHIFLA.GHKJCIMMOOJ offset mismatch");
static_assert(offsetof(CDKKPFHIFLA, HMKJOJGNMCO) == 0x88, "CDKKPFHIFLA.HMKJOJGNMCO offset mismatch");
static_assert(offsetof(CDKKPFHIFLA, KAKEIDJDNHJ) == 0x90, "CDKKPFHIFLA.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(CDKKPFHIFLA, GIOILAMAMDP) == 0x98, "CDKKPFHIFLA.GIOILAMAMDP offset mismatch");
static_assert(offsetof(CDKKPFHIFLA, HAKHCANCCKK) == 0xA0, "CDKKPFHIFLA.HAKHCANCCKK offset mismatch");
static_assert(offsetof(CDKKPFHIFLA, PKCJICMHPDG) == 0xA1, "CDKKPFHIFLA.PKCJICMHPDG offset mismatch");
UNITYSDK_DIAG_POP
