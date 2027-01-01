#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D6580)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7D6590)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_GET_ISINIT_OFFSET UNITYSDK_OFFSET(0xE7D5500)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_DEJAKIPKGKJ_OFFSET UNITYSDK_OFFSET(0xE7D5510)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_DBECNBFPPIP_OFFSET UNITYSDK_OFFSET(0xE7D5FF0)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE7D61E0)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE7D6270)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE7D62E0)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE7D6350)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE7D63B0)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE7D6410)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE7D6470)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE7D64E0)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE7D6520)
#define RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE7D5F80)

namespace RPG::Client {
namespace offsets {
struct LinearModuleRendererBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74094u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemInstances = 0x38u;
    static constexpr ::std::size_t kField_m_ItemPrototypes = 0x40u;
    static constexpr ::std::size_t kField_m_InstMats = 0x48u;
    static constexpr ::std::size_t kField_m_ItemRenderer = 0x50u;
    static constexpr ::std::size_t kField_m_IsInit = 0x58u;
    static constexpr ::std::uint32_t kStatic_m_UseInstanceItemID = 0xD470u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D6580u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7D6590u;
    static constexpr ::std::uintptr_t kRva_get_IsInit = 0xE7D5500u;
    static constexpr ::std::uintptr_t kRva_DEJAKIPKGKJ = 0xE7D5510u;
    static constexpr ::std::uintptr_t kRva_DBECNBFPPIP = 0xE7D5FF0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE7D61E0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE7D6270u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE7D62E0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE7D6350u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE7D63B0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE7D6410u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE7D6470u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE7D64E0u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE7D6520u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE7D5F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LinearModuleRendererBehavior_TypeDefinitionIndex = 74094u;
#pragma pack(push, 1)
class LinearModuleRendererBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using PrototypeData = ::RPG::Client::LinearModuleRendererBehavior__PrototypeData;
    using ItemData = ::RPG::Client::LinearModuleRendererBehavior__ItemData;
    ::Il2CppList<::IDGOINOHFEE*>* m_ItemInstances; // 0x38
    ::Il2CppList<::RPG::Client::LiteInstancedItem::ItemPrototype*>* m_ItemPrototypes; // 0x40
    ::Il2CppList<::UnityEngine::Material*>* m_InstMats; // 0x48
    ::ABGNMNDCEND* m_ItemRenderer; // 0x50
    ::System::Boolean m_IsInit; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_UseInstanceItemID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LinearModuleRendererBehavior_TypeDefinitionIndex, 0xD470u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7D6590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInit { static constexpr ::std::uintptr_t rva = 0xE7D5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInit"; using Fn = Fn_get_IsInit; };
    ::System::Boolean get_IsInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_GET_ISINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_GET_ISINIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEJAKIPKGKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEJAKIPKGKJ { static constexpr ::std::uintptr_t rva = 0xE7D5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEJAKIPKGKJ"; using Fn = Fn_DEJAKIPKGKJ; };
    ::System::Void DEJAKIPKGKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_DEJAKIPKGKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_DEJAKIPKGKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBECNBFPPIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBECNBFPPIP { static constexpr ::std::uintptr_t rva = 0xE7D5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBECNBFPPIP"; using Fn = Fn_DBECNBFPPIP; };
    ::System::Void DBECNBFPPIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_DBECNBFPPIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_DBECNBFPPIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE7D61E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE7D6270u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE7D62E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE7D6350u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE7D63B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE7D6410u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE7D6470u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE7D64E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE7D6520u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::LinearModuleRendererMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE7D5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::LinearModuleRendererMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LinearModuleRendererMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LinearModuleRendererBehavior) == 0x60, "LinearModuleRendererBehavior size mismatch");
static_assert(offsetof(LinearModuleRendererBehavior, m_ItemInstances) == 0x38, "LinearModuleRendererBehavior.m_ItemInstances offset mismatch");
static_assert(offsetof(LinearModuleRendererBehavior, m_ItemPrototypes) == 0x40, "LinearModuleRendererBehavior.m_ItemPrototypes offset mismatch");
static_assert(offsetof(LinearModuleRendererBehavior, m_InstMats) == 0x48, "LinearModuleRendererBehavior.m_InstMats offset mismatch");
static_assert(offsetof(LinearModuleRendererBehavior, m_ItemRenderer) == 0x50, "LinearModuleRendererBehavior.m_ItemRenderer offset mismatch");
static_assert(offsetof(LinearModuleRendererBehavior, m_IsInit) == 0x58, "LinearModuleRendererBehavior.m_IsInit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
