#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D2080)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0D0D40)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0D0DD0)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xE0D16C0)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE0D1EC0)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE0D1F20)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE0D1F80)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE0D1FC0)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xE0D2020)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE0D1640)

namespace RPG::Client {
namespace offsets {
struct Effect_TransformToMaterialBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73764u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D2080u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0D0D40u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0D0DD0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xE0D16C0u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE0D1EC0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE0D1F20u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE0D1F80u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE0D1FC0u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xE0D2020u;
    static constexpr int kSlot_MHFNJCLKNMG = 27;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xE0D1640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_TransformToMaterialBehavior_TypeDefinitionIndex = 73764u;
#pragma pack(push, 1)
class Effect_TransformToMaterialBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using TransformProperty = ::RPG::Client::Effect_TransformToMaterialBehavior__TransformProperty;
    using TransformPropertyPosition = ::RPG::Client::Effect_TransformToMaterialBehavior__TransformPropertyPosition;
    using TransformPropertyRotation = ::RPG::Client::Effect_TransformToMaterialBehavior__TransformPropertyRotation;
    using TransformPropertyScale = ::RPG::Client::Effect_TransformToMaterialBehavior__TransformPropertyScale;
    using TransformPropertyDirection = ::RPG::Client::Effect_TransformToMaterialBehavior__TransformPropertyDirection;
    using TransformPropertyMapping = ::RPG::Client::Effect_TransformToMaterialBehavior__TransformPropertyMapping;
    using u_u_c = ::RPG::Client::Effect_TransformToMaterialBehavior__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0D0D40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0D0DD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xE0D16C0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE0D1EC0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE0D1F20u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE0D1F80u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE0D1FC0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xE0D2020u; static constexpr int slot = 27; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_u_Owner = ::RPG::Client::Effect_TransformToMaterialMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xE0D1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::Effect_TransformToMaterialMonoPlugin* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_TransformToMaterialMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_TransformToMaterialBehavior) == 0x38, "Effect_TransformToMaterialBehavior size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
