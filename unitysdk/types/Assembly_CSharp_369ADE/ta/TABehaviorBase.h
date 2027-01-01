#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorTickMode.h"

#define RPG_CLIENT_TABEHAVIORBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF62F2A0)
#define RPG_CLIENT_TABEHAVIORBASE_PFDAKMMNAMP_OFFSET UNITYSDK_OFFSET(0xF62E910)
#define RPG_CLIENT_TABEHAVIORBASE_GCIDKJICFMF_OFFSET UNITYSDK_OFFSET(0xF62E960)
#define RPG_CLIENT_TABEHAVIORBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF62E9B0)
#define RPG_CLIENT_TABEHAVIORBASE_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xF62EB40)
#define RPG_CLIENT_TABEHAVIORBASE_BIDDPPEHBEC_OFFSET UNITYSDK_OFFSET(0xF62EB80)
#define RPG_CLIENT_TABEHAVIORBASE_PJPNKHDIPNG_OFFSET UNITYSDK_OFFSET(0xF62EBC0)
#define RPG_CLIENT_TABEHAVIORBASE_CFANGKKCBJD_OFFSET UNITYSDK_OFFSET(0xF62EC00)
#define RPG_CLIENT_TABEHAVIORBASE_DMNOEFIMGHC_OFFSET UNITYSDK_OFFSET(0xF62EC40)
#define RPG_CLIENT_TABEHAVIORBASE_DMFEAEDIJMN_OFFSET UNITYSDK_OFFSET(0xF62EC80)
#define RPG_CLIENT_TABEHAVIORBASE_PMFKAGMJKMD_OFFSET UNITYSDK_OFFSET(0xF62EAA0)
#define RPG_CLIENT_TABEHAVIORBASE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF62EEC0)
#define RPG_CLIENT_TABEHAVIORBASE_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF62EF00)
#define RPG_CLIENT_TABEHAVIORBASE_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF62EF40)
#define RPG_CLIENT_TABEHAVIORBASE_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF62EF80)
#define RPG_CLIENT_TABEHAVIORBASE_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF62EFC0)
#define RPG_CLIENT_TABEHAVIORBASE_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF62F000)
#define RPG_CLIENT_TABEHAVIORBASE_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xF62F040)
#define RPG_CLIENT_TABEHAVIORBASE_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xF62F080)
#define RPG_CLIENT_TABEHAVIORBASE_TICK_OFFSET UNITYSDK_OFFSET(0xF62F0C0)
#define RPG_CLIENT_TABEHAVIORBASE_LATETICK_OFFSET UNITYSDK_OFFSET(0xF62F120)
#define RPG_CLIENT_TABEHAVIORBASE_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xF62F180)
#define RPG_CLIENT_TABEHAVIORBASE_IIDCMBJEJKO_OFFSET UNITYSDK_OFFSET(0xF62F1E0)
#define RPG_CLIENT_TABEHAVIORBASE_SET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xF62F240)
#define RPG_CLIENT_TABEHAVIORBASE_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xF62F250)
#define RPG_CLIENT_TABEHAVIORBASE_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xF62F260)
#define RPG_CLIENT_TABEHAVIORBASE_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xF62F270)
#define RPG_CLIENT_TABEHAVIORBASE_SET_TICKMODE_OFFSET UNITYSDK_OFFSET(0xF62F280)
#define RPG_CLIENT_TABEHAVIORBASE_GET_TICKMODE_OFFSET UNITYSDK_OFFSET(0xF62F290)

namespace RPG::Client {
namespace offsets {
struct TABehaviorBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73961u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsExecuteInEditMode = 0x18u;
    static constexpr ::std::size_t kField_IsNeedTick = 0x19u;
    static constexpr ::std::size_t kField_IsNeedLateTick = 0x1Au;
    static constexpr ::std::size_t kField_IsNeedEndOfLateTick = 0x1Bu;
    static constexpr ::std::size_t kField_IsNeedRenderTick = 0x1Cu;
    static constexpr ::std::size_t kField_IsPreloading = 0x1Du;
    static constexpr ::std::size_t kField_m_IsEnabled_k_u_BackingField = 0x1Eu;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x1Fu;
    static constexpr ::std::size_t kField_m_TickMode_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OwnerEntity = 0x28u;
    static constexpr ::std::size_t kField_m_DependentAssets = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF62F2A0u;
    static constexpr ::std::uintptr_t kRva_PFDAKMMNAMP = 0xF62E910u;
    static constexpr ::std::uintptr_t kRva_GCIDKJICFMF = 0xF62E960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF62E9B0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xF62EB40u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_BIDDPPEHBEC = 0xF62EB80u;
    static constexpr ::std::uintptr_t kRva_PJPNKHDIPNG = 0xF62EBC0u;
    static constexpr ::std::uintptr_t kRva_CFANGKKCBJD = 0xF62EC00u;
    static constexpr ::std::uintptr_t kRva_DMNOEFIMGHC = 0xF62EC40u;
    static constexpr ::std::uintptr_t kRva_DMFEAEDIJMN = 0xF62EC80u;
    static constexpr ::std::uintptr_t kRva_PMFKAGMJKMD = 0xF62EAA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF62EEC0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF62EF00u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF62EF40u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF62EF80u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF62EFC0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF62F000u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xF62F040u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xF62F080u;
    static constexpr int kSlot_MHFNJCLKNMG = 27;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF62F0C0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xF62F120u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xF62F180u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_IIDCMBJEJKO = 0xF62F1E0u;
    static constexpr int kSlot_IIDCMBJEJKO = 31;
    static constexpr ::std::uintptr_t kRva_set_IsEnabled = 0xF62F240u;
    static constexpr ::std::uintptr_t kRva_get_IsEnabled = 0xF62F250u;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xF62F260u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xF62F270u;
    static constexpr ::std::uintptr_t kRva_set_TickMode = 0xF62F280u;
    static constexpr ::std::uintptr_t kRva_get_TickMode = 0xF62F290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TABehaviorBase_TypeDefinitionIndex = 73961u;
#pragma pack(push, 1)
class TABehaviorBase : public ::RPG::Client::BehaviorBase {
public:
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::TABehaviorBase__u_u_c_u_DisplayClass8_0;
    ::System::Boolean IsExecuteInEditMode; // 0x18
    ::System::Boolean IsNeedTick; // 0x19
    ::System::Boolean IsNeedLateTick; // 0x1A
    ::System::Boolean IsNeedEndOfLateTick; // 0x1B
    ::System::Boolean IsNeedRenderTick; // 0x1C
    ::System::Boolean IsPreloading; // 0x1D
    ::System::Boolean m_IsEnabled_k_u_BackingField; // 0x1E
    ::System::Boolean m_IsVisible_k_u_BackingField; // 0x1F
    ::RPG::Client::TABehaviorTickMode m_TickMode_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::GameEntity* m_OwnerEntity; // 0x28
    ::Il2CppArray<::System::String*>* m_DependentAssets; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF62F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFDAKMMNAMP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PFDAKMMNAMP { static constexpr ::std::uintptr_t rva = 0xF62E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFDAKMMNAMP"; using Fn = Fn_PFDAKMMNAMP; };
    ::System::Void PFDAKMMNAMP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_PFDAKMMNAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_PFDAKMMNAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCIDKJICFMF = ::System::Void (*)(void*, ::RPG::Client::TABehaviorTickMode, const ::MethodInfo*);
    struct Hook_GCIDKJICFMF { static constexpr ::std::uintptr_t rva = 0xF62E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCIDKJICFMF"; using Fn = Fn_GCIDKJICFMF; };
    ::System::Void GCIDKJICFMF(::RPG::Client::TABehaviorTickMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_GCIDKJICFMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TABehaviorTickMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_GCIDKJICFMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF62E9B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xF62EB40u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_BIDDPPEHBEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIDDPPEHBEC { static constexpr ::std::uintptr_t rva = 0xF62EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDDPPEHBEC"; using Fn = Fn_BIDDPPEHBEC; };
    ::System::Void BIDDPPEHBEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_BIDDPPEHBEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_BIDDPPEHBEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPNKHDIPNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPNKHDIPNG { static constexpr ::std::uintptr_t rva = 0xF62EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPNKHDIPNG"; using Fn = Fn_PJPNKHDIPNG; };
    ::System::Void PJPNKHDIPNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_PJPNKHDIPNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_PJPNKHDIPNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFANGKKCBJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFANGKKCBJD { static constexpr ::std::uintptr_t rva = 0xF62EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFANGKKCBJD"; using Fn = Fn_CFANGKKCBJD; };
    ::System::Void CFANGKKCBJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_CFANGKKCBJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_CFANGKKCBJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMNOEFIMGHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMNOEFIMGHC { static constexpr ::std::uintptr_t rva = 0xF62EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMNOEFIMGHC"; using Fn = Fn_DMNOEFIMGHC; };
    ::System::Void DMNOEFIMGHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_DMNOEFIMGHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_DMNOEFIMGHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMFEAEDIJMN = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DMFEAEDIJMN { static constexpr ::std::uintptr_t rva = 0xF62EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMFEAEDIJMN"; using Fn = Fn_DMFEAEDIJMN; };
    ::System::Void DMFEAEDIJMN(::Il2CppArray<::System::String*>* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_DMFEAEDIJMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_DMFEAEDIJMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PMFKAGMJKMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMFKAGMJKMD { static constexpr ::std::uintptr_t rva = 0xF62EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFKAGMJKMD"; using Fn = Fn_PMFKAGMJKMD; };
    ::System::Void PMFKAGMJKMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_PMFKAGMJKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_PMFKAGMJKMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF62EEC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF62EF00u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF62EF40u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF62EF80u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF62EFC0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF62F000u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xF62F040u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xF62F080u; static constexpr int slot = 27; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF62F0C0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xF62F120u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xF62F180u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_IIDCMBJEJKO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IIDCMBJEJKO { static constexpr ::std::uintptr_t rva = 0xF62F1E0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "IIDCMBJEJKO"; using Fn = Fn_IIDCMBJEJKO; };
    ::System::Void IIDCMBJEJKO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_IIDCMBJEJKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_IIDCMBJEJKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIDCMBJEJKO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_set_IsEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnabled { static constexpr ::std::uintptr_t rva = 0xF62F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnabled"; using Fn = Fn_set_IsEnabled; };
    ::System::Void set_IsEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_SET_ISENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_SET_ISENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnabled { static constexpr ::std::uintptr_t rva = 0xF62F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnabled"; using Fn = Fn_get_IsEnabled; };
    ::System::Boolean get_IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_GET_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_GET_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xF62F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xF62F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TickMode = ::System::Void (*)(void*, ::RPG::Client::TABehaviorTickMode, const ::MethodInfo*);
    struct Hook_set_TickMode { static constexpr ::std::uintptr_t rva = 0xF62F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TickMode"; using Fn = Fn_set_TickMode; };
    ::System::Void set_TickMode(::RPG::Client::TABehaviorTickMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_SET_TICKMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TABehaviorTickMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_SET_TICKMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TickMode = ::RPG::Client::TABehaviorTickMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TickMode { static constexpr ::std::uintptr_t rva = 0xF62F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TickMode"; using Fn = Fn_get_TickMode; };
    ::RPG::Client::TABehaviorTickMode get_TickMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABEHAVIORBASE_GET_TICKMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TABehaviorTickMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABEHAVIORBASE_GET_TICKMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TABehaviorBase) == 0x38, "TABehaviorBase size mismatch");
static_assert(offsetof(TABehaviorBase, IsExecuteInEditMode) == 0x18, "TABehaviorBase.IsExecuteInEditMode offset mismatch");
static_assert(offsetof(TABehaviorBase, IsNeedTick) == 0x19, "TABehaviorBase.IsNeedTick offset mismatch");
static_assert(offsetof(TABehaviorBase, IsNeedLateTick) == 0x1A, "TABehaviorBase.IsNeedLateTick offset mismatch");
static_assert(offsetof(TABehaviorBase, IsNeedEndOfLateTick) == 0x1B, "TABehaviorBase.IsNeedEndOfLateTick offset mismatch");
static_assert(offsetof(TABehaviorBase, IsNeedRenderTick) == 0x1C, "TABehaviorBase.IsNeedRenderTick offset mismatch");
static_assert(offsetof(TABehaviorBase, IsPreloading) == 0x1D, "TABehaviorBase.IsPreloading offset mismatch");
static_assert(offsetof(TABehaviorBase, m_IsEnabled_k_u_BackingField) == 0x1E, "TABehaviorBase.m_IsEnabled_k_u_BackingField offset mismatch");
static_assert(offsetof(TABehaviorBase, m_IsVisible_k_u_BackingField) == 0x1F, "TABehaviorBase.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(TABehaviorBase, m_TickMode_k_u_BackingField) == 0x20, "TABehaviorBase.m_TickMode_k_u_BackingField offset mismatch");
static_assert(offsetof(TABehaviorBase, m_OwnerEntity) == 0x28, "TABehaviorBase.m_OwnerEntity offset mismatch");
static_assert(offsetof(TABehaviorBase, m_DependentAssets) == 0x30, "TABehaviorBase.m_DependentAssets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
