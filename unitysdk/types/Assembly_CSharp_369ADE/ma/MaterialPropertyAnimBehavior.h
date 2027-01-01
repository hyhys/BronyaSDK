#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E9B50)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9E9B60)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE9E8880)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE9E8910)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE9E8E80)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE9E93A0)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE9E9400)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE9E9460)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE9E94C0)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE9E9500)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE9E9560)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE9E8C50)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_FIOEFKBHKJF_OFFSET UNITYSDK_OFFSET(0xE9E98D0)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_KKFMAIHHMAD_OFFSET UNITYSDK_OFFSET(0xE9E8CD0)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_BKIPKMFNCMJ_OFFSET UNITYSDK_OFFSET(0xE9E91B0)

namespace RPG::Client {
namespace offsets {
struct MaterialPropertyAnimBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73910u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_MaterialPropertyDictionary = 0x59C60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E9B50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9E9B60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE9E8880u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE9E8910u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE9E8E80u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE9E93A0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE9E9400u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE9E9460u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE9E94C0u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE9E9500u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE9E9560u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE9E8C50u;
    static constexpr ::std::uintptr_t kRva_FIOEFKBHKJF = 0xE9E98D0u;
    static constexpr ::std::uintptr_t kRva_KKFMAIHHMAD = 0xE9E8CD0u;
    static constexpr ::std::uintptr_t kRva_BKIPKMFNCMJ = 0xE9E91B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialPropertyAnimBehavior_TypeDefinitionIndex = 73910u;
#pragma pack(push, 1)
class MaterialPropertyAnimBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using MaterialProperty = ::RPG::Client::MaterialPropertyAnimBehavior__MaterialProperty;
    using MaterialPropertyType = ::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyType;
    using MaterialPropertyValueMode = ::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyValueMode;
    using NGJAHLKPAIM = ::RPG::Client::MaterialPropertyAnimBehavior__NGJAHLKPAIM;
    using MaterialPropertyContent = ::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::Client::MaterialPropertyAnimBehavior__MaterialProperty, ::System::Int32>** StaticGet_m_MaterialPropertyDictionary() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::Client::MaterialPropertyAnimBehavior__MaterialProperty, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialPropertyAnimBehavior_TypeDefinitionIndex, 0x59C60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9E9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE9E8880u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE9E8910u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE9E8E80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE9E93A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE9E9400u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE9E9460u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE9E94C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE9E9500u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE9E9560u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::MaterialPropertyAnimMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE9E8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::MaterialPropertyAnimMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialPropertyAnimMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIOEFKBHKJF = ::System::Void (*)(void*, ::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent*, ::System::Single, ::UnityEngine::Vector4, ::System::Single, const ::MethodInfo*);
    struct Hook_FIOEFKBHKJF { static constexpr ::std::uintptr_t rva = 0xE9E98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOEFKBHKJF"; using Fn = Fn_FIOEFKBHKJF; };
    ::System::Void FIOEFKBHKJF(::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent* a1, ::System::Single a2, ::UnityEngine::Vector4 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_FIOEFKBHKJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent*, ::System::Single, ::UnityEngine::Vector4, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_FIOEFKBHKJF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KKFMAIHHMAD = ::System::Void (*)(::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent*, const ::MethodInfo*);
    struct Hook_KKFMAIHHMAD { static constexpr ::std::uintptr_t rva = 0xE9E8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKFMAIHHMAD"; using Fn = Fn_KKFMAIHHMAD; };
    static ::System::Void KKFMAIHHMAD(::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_KKFMAIHHMAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_KKFMAIHHMAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BKIPKMFNCMJ = ::System::Void (*)(::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent*, const ::MethodInfo*);
    struct Hook_BKIPKMFNCMJ { static constexpr ::std::uintptr_t rva = 0xE9E91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKIPKMFNCMJ"; using Fn = Fn_BKIPKMFNCMJ; };
    static ::System::Void BKIPKMFNCMJ(::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_BKIPKMFNCMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_BKIPKMFNCMJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialPropertyAnimBehavior) == 0x38, "MaterialPropertyAnimBehavior size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
