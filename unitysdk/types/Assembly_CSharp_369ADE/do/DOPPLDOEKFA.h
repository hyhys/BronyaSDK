#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOPPLDOEKFA_CTOR_OFFSET UNITYSDK_OFFSET(0x144BB780)
#define DOPPLDOEKFA_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0x144BB040)
#define DOPPLDOEKFA_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0x144BB130)
#define DOPPLDOEKFA_AAHIODINBKG_OFFSET UNITYSDK_OFFSET(0x144BB210)
#define DOPPLDOEKFA_LPNFCJMKNNL_OFFSET UNITYSDK_OFFSET(0x144BB560)
#define DOPPLDOEKFA_BIHNFBEKBJJ_OFFSET UNITYSDK_OFFSET(0x144BB640)
#define DOPPLDOEKFA_GET_ACTIVEPROCESSOR_OFFSET UNITYSDK_OFFSET(0x144BB760)
#define DOPPLDOEKFA_SET_ACTIVEPROCESSOR_OFFSET UNITYSDK_OFFSET(0x144BB770)

namespace offsets {
struct DOPPLDOEKFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57952u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x10u;
    static constexpr ::std::size_t kField_OMPCPGELAME = 0x18u;
    static constexpr ::std::size_t kField_m_ActiveProcessor_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144BB780u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0x144BB040u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0x144BB130u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_AAHIODINBKG = 0x144BB210u;
    static constexpr ::std::uintptr_t kRva_LPNFCJMKNNL = 0x144BB560u;
    static constexpr ::std::uintptr_t kRva_BIHNFBEKBJJ = 0x144BB640u;
    static constexpr ::std::uintptr_t kRva_get_ActiveProcessor = 0x144BB760u;
    static constexpr ::std::uintptr_t kRva_set_ActiveProcessor = 0x144BB770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOPPLDOEKFA_TypeDefinitionIndex = 57952u;
#pragma pack(push, 1)
class DOPPLDOEKFA : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::AOLOCGDIAIO*>* OMPCPGELAME; // 0x18
    ::AOLOCGDIAIO* m_ActiveProcessor_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144BB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPPLDOEKFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPPLDOEKFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0x144BB040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPPLDOEKFA_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPPLDOEKFA_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0x144BB130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPPLDOEKFA_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPPLDOEKFA_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AAHIODINBKG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillType, ::System::Single, const ::MethodInfo*);
    struct Hook_AAHIODINBKG { static constexpr ::std::uintptr_t rva = 0x144BB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAHIODINBKG"; using Fn = Fn_AAHIODINBKG; };
    ::System::Void AAHIODINBKG(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillType a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPPLDOEKFA_AAHIODINBKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPPLDOEKFA_AAHIODINBKG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LPNFCJMKNNL = ::AOLOCGDIAIO* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LPNFCJMKNNL { static constexpr ::std::uintptr_t rva = 0x144BB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPNFCJMKNNL"; using Fn = Fn_LPNFCJMKNNL; };
    ::AOLOCGDIAIO* LPNFCJMKNNL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPPLDOEKFA_LPNFCJMKNNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOLOCGDIAIO* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPPLDOEKFA_LPNFCJMKNNL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIHNFBEKBJJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_BIHNFBEKBJJ { static constexpr ::std::uintptr_t rva = 0x144BB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIHNFBEKBJJ"; using Fn = Fn_BIHNFBEKBJJ; };
    ::System::Void BIHNFBEKBJJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPPLDOEKFA_BIHNFBEKBJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPPLDOEKFA_BIHNFBEKBJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveProcessor = ::AOLOCGDIAIO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveProcessor { static constexpr ::std::uintptr_t rva = 0x144BB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveProcessor"; using Fn = Fn_get_ActiveProcessor; };
    ::AOLOCGDIAIO* get_ActiveProcessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPPLDOEKFA_GET_ACTIVEPROCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOLOCGDIAIO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPPLDOEKFA_GET_ACTIVEPROCESSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveProcessor = ::System::Void (*)(void*, ::AOLOCGDIAIO*, const ::MethodInfo*);
    struct Hook_set_ActiveProcessor { static constexpr ::std::uintptr_t rva = 0x144BB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveProcessor"; using Fn = Fn_set_ActiveProcessor; };
    ::System::Void set_ActiveProcessor(::AOLOCGDIAIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPPLDOEKFA_SET_ACTIVEPROCESSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOLOCGDIAIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPPLDOEKFA_SET_ACTIVEPROCESSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOPPLDOEKFA) == 0x28, "DOPPLDOEKFA size mismatch");
static_assert(offsetof(DOPPLDOEKFA, IMMBMILPPFB) == 0x10, "DOPPLDOEKFA.IMMBMILPPFB offset mismatch");
static_assert(offsetof(DOPPLDOEKFA, OMPCPGELAME) == 0x18, "DOPPLDOEKFA.OMPCPGELAME offset mismatch");
static_assert(offsetof(DOPPLDOEKFA, m_ActiveProcessor_k_u_BackingField) == 0x20, "DOPPLDOEKFA.m_ActiveProcessor_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
