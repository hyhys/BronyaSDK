#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF26E820)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF26E830)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_JAMPPDMLIIG_OFFSET UNITYSDK_OFFSET(0xF26BCF0)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_BINJGMMDDDE_OFFSET UNITYSDK_OFFSET(0xF26C160)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_ABHKAFLNKIK_OFFSET UNITYSDK_OFFSET(0xF26C4C0)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_AMEAMDOCBDF_OFFSET UNITYSDK_OFFSET(0xF26C6B0)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_NIBEAIACAPG_OFFSET UNITYSDK_OFFSET(0xF26CAA0)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_NDPBIEFMMMK_OFFSET UNITYSDK_OFFSET(0xF26CBB0)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_KABGLAIMNLB_OFFSET UNITYSDK_OFFSET(0xF26D120)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_INICMMDMELN_OFFSET UNITYSDK_OFFSET(0xF26D310)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0xF26D4E0)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_GKIIACLMMLF_OFFSET UNITYSDK_OFFSET(0xF26D700)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF26D950)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF26DBE0)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF26DC40)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF26DCC0)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF26DD20)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF26DD80)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xF26DDE0)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xF26E780)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xF26E7C0)
#define RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xF26C0E0)

namespace RPG::Client {
namespace offsets {
struct RandomFallingObjectBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74132u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Prism = 0x38u;
    static constexpr ::std::size_t kField_m_FallingObjects = 0x40u;
    static constexpr ::std::size_t kField_m_SplashEffectPool = 0x48u;
    static constexpr ::std::size_t kField_m_PlayingSplashPool = 0x50u;
    static constexpr ::std::size_t kField_m_AudioList = 0x58u;
    static constexpr ::std::size_t kField_m_DurationTime = 0x60u;
    static constexpr ::std::size_t kField_IfPreWarmFinish = 0x64u;
    static constexpr ::std::uint32_t kStatic_m_MaxSplashCount = 0x14DF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF26E820u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF26E830u;
    static constexpr ::std::uintptr_t kRva_JAMPPDMLIIG = 0xF26BCF0u;
    static constexpr ::std::uintptr_t kRva_BINJGMMDDDE = 0xF26C160u;
    static constexpr ::std::uintptr_t kRva_ABHKAFLNKIK = 0xF26C4C0u;
    static constexpr ::std::uintptr_t kRva_AMEAMDOCBDF = 0xF26C6B0u;
    static constexpr ::std::uintptr_t kRva_NIBEAIACAPG = 0xF26CAA0u;
    static constexpr ::std::uintptr_t kRva_NDPBIEFMMMK = 0xF26CBB0u;
    static constexpr ::std::uintptr_t kRva_KABGLAIMNLB = 0xF26D120u;
    static constexpr ::std::uintptr_t kRva_INICMMDMELN = 0xF26D310u;
    static constexpr ::std::uintptr_t kRva_FMPAOKGPMNG = 0xF26D4E0u;
    static constexpr ::std::uintptr_t kRva_GKIIACLMMLF = 0xF26D700u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF26D950u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF26DBE0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF26DC40u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF26DCC0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF26DD20u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF26DD80u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF26DDE0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xF26E780u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xF26E7C0u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xF26C0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomFallingObjectBehavior_TypeDefinitionIndex = 74132u;
#pragma pack(push, 1)
class RandomFallingObjectBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::GeometryEdit::Prism* m_Prism; // 0x38
    ::Il2CppList<::INFENGJKFBI*>* m_FallingObjects; // 0x40
    ::Il2CppList<::CDNPFKDLFFB*>* m_SplashEffectPool; // 0x48
    ::Il2CppList<::CDNPFKDLFFB*>* m_PlayingSplashPool; // 0x50
    ::Il2CppList<::RPG::Client::GeneralAudioItem*>* m_AudioList; // 0x58
    ::System::Single m_DurationTime; // 0x60
    ::System::Boolean IfPreWarmFinish; // 0x64
    ::std::uint8_t _tail_pad_0x65[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_MaxSplashCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RandomFallingObjectBehavior_TypeDefinitionIndex, 0x14DF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF26E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF26E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JAMPPDMLIIG = ::UnityEngine::Vector3 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JAMPPDMLIIG { static constexpr ::std::uintptr_t rva = 0xF26BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAMPPDMLIIG"; using Fn = Fn_JAMPPDMLIIG; };
    ::UnityEngine::Vector3 JAMPPDMLIIG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_JAMPPDMLIIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_JAMPPDMLIIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BINJGMMDDDE = ::RPG::Client::FallingObjectTemplate* (*)(void*, const ::MethodInfo*);
    struct Hook_BINJGMMDDDE { static constexpr ::std::uintptr_t rva = 0xF26C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BINJGMMDDDE"; using Fn = Fn_BINJGMMDDDE; };
    ::RPG::Client::FallingObjectTemplate* BINJGMMDDDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_BINJGMMDDDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FallingObjectTemplate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_BINJGMMDDDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHKAFLNKIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABHKAFLNKIK { static constexpr ::std::uintptr_t rva = 0xF26C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABHKAFLNKIK"; using Fn = Fn_ABHKAFLNKIK; };
    ::System::Void ABHKAFLNKIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_ABHKAFLNKIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_ABHKAFLNKIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMEAMDOCBDF = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_AMEAMDOCBDF { static constexpr ::std::uintptr_t rva = 0xF26C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMEAMDOCBDF"; using Fn = Fn_AMEAMDOCBDF; };
    ::System::Void AMEAMDOCBDF(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_AMEAMDOCBDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_AMEAMDOCBDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIBEAIACAPG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NIBEAIACAPG { static constexpr ::std::uintptr_t rva = 0xF26CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBEAIACAPG"; using Fn = Fn_NIBEAIACAPG; };
    ::System::Void NIBEAIACAPG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_NIBEAIACAPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_NIBEAIACAPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDPBIEFMMMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDPBIEFMMMK { static constexpr ::std::uintptr_t rva = 0xF26CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPBIEFMMMK"; using Fn = Fn_NDPBIEFMMMK; };
    ::System::Void NDPBIEFMMMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_NDPBIEFMMMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_NDPBIEFMMMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KABGLAIMNLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KABGLAIMNLB { static constexpr ::std::uintptr_t rva = 0xF26D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KABGLAIMNLB"; using Fn = Fn_KABGLAIMNLB; };
    ::System::Void KABGLAIMNLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_KABGLAIMNLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_KABGLAIMNLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INICMMDMELN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INICMMDMELN { static constexpr ::std::uintptr_t rva = 0xF26D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INICMMDMELN"; using Fn = Fn_INICMMDMELN; };
    ::System::Void INICMMDMELN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_INICMMDMELN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_INICMMDMELN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPAOKGPMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPAOKGPMNG { static constexpr ::std::uintptr_t rva = 0xF26D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPAOKGPMNG"; using Fn = Fn_FMPAOKGPMNG; };
    ::System::Void FMPAOKGPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_FMPAOKGPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_FMPAOKGPMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKIIACLMMLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKIIACLMMLF { static constexpr ::std::uintptr_t rva = 0xF26D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKIIACLMMLF"; using Fn = Fn_GKIIACLMMLF; };
    ::System::Void GKIIACLMMLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_GKIIACLMMLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_GKIIACLMMLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF26D950u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF26DBE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF26DC40u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF26DCC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF26DD20u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF26DD80u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF26DDE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xF26E780u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xF26E7C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::RandomFallingObjectMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xF26C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::RandomFallingObjectMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RandomFallingObjectMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomFallingObjectBehavior) == 0x68, "RandomFallingObjectBehavior size mismatch");
static_assert(offsetof(RandomFallingObjectBehavior, m_Prism) == 0x38, "RandomFallingObjectBehavior.m_Prism offset mismatch");
static_assert(offsetof(RandomFallingObjectBehavior, m_FallingObjects) == 0x40, "RandomFallingObjectBehavior.m_FallingObjects offset mismatch");
static_assert(offsetof(RandomFallingObjectBehavior, m_SplashEffectPool) == 0x48, "RandomFallingObjectBehavior.m_SplashEffectPool offset mismatch");
static_assert(offsetof(RandomFallingObjectBehavior, m_PlayingSplashPool) == 0x50, "RandomFallingObjectBehavior.m_PlayingSplashPool offset mismatch");
static_assert(offsetof(RandomFallingObjectBehavior, m_AudioList) == 0x58, "RandomFallingObjectBehavior.m_AudioList offset mismatch");
static_assert(offsetof(RandomFallingObjectBehavior, m_DurationTime) == 0x60, "RandomFallingObjectBehavior.m_DurationTime offset mismatch");
static_assert(offsetof(RandomFallingObjectBehavior, IfPreWarmFinish) == 0x64, "RandomFallingObjectBehavior.IfPreWarmFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
