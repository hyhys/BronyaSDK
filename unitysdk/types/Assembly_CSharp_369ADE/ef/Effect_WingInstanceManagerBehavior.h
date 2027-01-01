#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D6070)
#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0D6080)
#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0D5410)
#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0D5470)
#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE0D5810)
#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_LATETICK_OFFSET UNITYSDK_OFFSET(0xE0D5870)
#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE0D5F50)
#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE0D5FB0)
#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE0D6010)
#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_MMFIOKJJMJO_OFFSET UNITYSDK_OFFSET(0xE0D54E0)
#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_CBJBIPNAAKF_OFFSET UNITYSDK_OFFSET(0xE0D5BE0)
#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_ANFFLAJPOMN_OFFSET UNITYSDK_OFFSET(0xE0D5E30)
#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE0D5B60)

namespace RPG::Client {
namespace offsets {
struct Effect_WingInstanceManagerBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73723u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InstanceList = 0x38u;
    static constexpr ::std::size_t kField_m_MPB = 0x40u;
    static constexpr ::std::size_t kField_m_MatrixList = 0x48u;
    static constexpr ::std::size_t kField_m_TimeLocationList = 0x50u;
    static constexpr ::std::uint32_t kStatic_m_TimeLocationProp = 0x10460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D6070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0D6080u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0D5410u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0D5470u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE0D5810u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE0D5870u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE0D5F50u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE0D5FB0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE0D6010u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_MMFIOKJJMJO = 0xE0D54E0u;
    static constexpr ::std::uintptr_t kRva_CBJBIPNAAKF = 0xE0D5BE0u;
    static constexpr ::std::uintptr_t kRva_ANFFLAJPOMN = 0xE0D5E30u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xE0D5B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_WingInstanceManagerBehavior_TypeDefinitionIndex = 73723u;
#pragma pack(push, 1)
class Effect_WingInstanceManagerBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::Il2CppList<::RPG::Client::Effect_WingInstanceMonoPlugin*>* m_InstanceList; // 0x38
    ::UnityEngine::MaterialPropertyBlock* m_MPB; // 0x40
    ::Il2CppList<::UnityEngine::Matrix4x4>* m_MatrixList; // 0x48
    ::Il2CppList<::System::Single>* m_TimeLocationList; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_TimeLocationProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_WingInstanceManagerBehavior_TypeDefinitionIndex, 0x10460u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0D6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0D5410u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0D5470u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE0D5810u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE0D5870u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE0D5F50u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE0D5FB0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE0D6010u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_MMFIOKJJMJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMFIOKJJMJO { static constexpr ::std::uintptr_t rva = 0xE0D54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFIOKJJMJO"; using Fn = Fn_MMFIOKJJMJO; };
    ::System::Void MMFIOKJJMJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_MMFIOKJJMJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_MMFIOKJJMJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBJBIPNAAKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBJBIPNAAKF { static constexpr ::std::uintptr_t rva = 0xE0D5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJBIPNAAKF"; using Fn = Fn_CBJBIPNAAKF; };
    ::System::Void CBJBIPNAAKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_CBJBIPNAAKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_CBJBIPNAAKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANFFLAJPOMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANFFLAJPOMN { static constexpr ::std::uintptr_t rva = 0xE0D5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFFLAJPOMN"; using Fn = Fn_ANFFLAJPOMN; };
    ::System::Void ANFFLAJPOMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_ANFFLAJPOMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_ANFFLAJPOMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::Effect_WingInstanceManagerMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xE0D5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::Effect_WingInstanceManagerMonoPlugin* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_WingInstanceManagerMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_WingInstanceManagerBehavior) == 0x58, "Effect_WingInstanceManagerBehavior size mismatch");
static_assert(offsetof(Effect_WingInstanceManagerBehavior, m_InstanceList) == 0x38, "Effect_WingInstanceManagerBehavior.m_InstanceList offset mismatch");
static_assert(offsetof(Effect_WingInstanceManagerBehavior, m_MPB) == 0x40, "Effect_WingInstanceManagerBehavior.m_MPB offset mismatch");
static_assert(offsetof(Effect_WingInstanceManagerBehavior, m_MatrixList) == 0x48, "Effect_WingInstanceManagerBehavior.m_MatrixList offset mismatch");
static_assert(offsetof(Effect_WingInstanceManagerBehavior, m_TimeLocationList) == 0x50, "Effect_WingInstanceManagerBehavior.m_TimeLocationList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
