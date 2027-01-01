#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE66F790)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GET_ISSUBTRAITACTIVE_OFFSET UNITYSDK_OFFSET(0xE66F250)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GET_CURRENTSUBTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE66F290)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GET_SUBTRAITEFFECTS_OFFSET UNITYSDK_OFFSET(0xE66F510)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE66FE20)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_INITSUBTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE66F9C0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GETCURSUBTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE66F2E0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GETCUREFFECTS_OFFSET UNITYSDK_OFFSET(0xE66F560)
#define RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GETCURSUBTRAITMODULEID_OFFSET UNITYSDK_OFFSET(0xE66FF40)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitChooseEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68425u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DefaultSubTraitEffects = 0x30u;
    static constexpr ::std::size_t kField_m_DefaultSubTraitConfig = 0x38u;
    static constexpr ::std::size_t kField_m_SubTraitEffectsByModuleID = 0x40u;
    static constexpr ::std::size_t kField_m_SubTraitConfigByModuleID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE66F790u;
    static constexpr ::std::uintptr_t kRva_get_IsSubTraitActive = 0xE66F250u;
    static constexpr int kSlot_get_IsSubTraitActive = 18;
    static constexpr ::std::uintptr_t kRva_get_CurrentSubTraitConfig = 0xE66F290u;
    static constexpr int kSlot_get_CurrentSubTraitConfig = 19;
    static constexpr ::std::uintptr_t kRva_get_SubTraitEffects = 0xE66F510u;
    static constexpr int kSlot_get_SubTraitEffects = 20;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE66FE20u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_m_InitSubTraitConfig = 0xE66F9C0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurSubTraitConfig = 0xE66F2E0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurEffects = 0xE66F560u;
    static constexpr ::std::uintptr_t kRva_GetCurSubTraitModuleID = 0xE66FF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitChooseEffect_TypeDefinitionIndex = 68425u;
#pragma pack(push, 1)
class GridFightTraitChooseEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>* m_DefaultSubTraitEffects; // 0x30
    ::RPG::Client::GridFightTraitSubTraitConfig* m_DefaultSubTraitConfig; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>*>* m_SubTraitEffectsByModuleID; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightTraitSubTraitConfig*>* m_SubTraitConfigByModuleID; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE66F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsSubTraitActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubTraitActive { static constexpr ::std::uintptr_t rva = 0xE66F250u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsSubTraitActive"; using Fn = Fn_get_IsSubTraitActive; };
    ::System::Boolean get_IsSubTraitActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GET_ISSUBTRAITACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GET_ISSUBTRAITACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSubTraitActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_CurrentSubTraitConfig = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSubTraitConfig { static constexpr ::std::uintptr_t rva = 0xE66F290u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_CurrentSubTraitConfig"; using Fn = Fn_get_CurrentSubTraitConfig; };
    ::RPG::Client::GridFightTraitSubTraitConfig* get_CurrentSubTraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GET_CURRENTSUBTRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GET_CURRENTSUBTRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitSubTraitConfig* CallVirtual_get_CurrentSubTraitConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitSubTraitConfig*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_SubTraitEffects = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTraitEffects { static constexpr ::std::uintptr_t rva = 0xE66F510u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_SubTraitEffects"; using Fn = Fn_get_SubTraitEffects; };
    ::Il2CppObject* get_SubTraitEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GET_SUBTRAITEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GET_SUBTRAITEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SubTraitEffects() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE66FE20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_InitSubTraitConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSubTraitConfig { static constexpr ::std::uintptr_t rva = 0xE66F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSubTraitConfig"; using Fn = Fn_m_InitSubTraitConfig; };
    ::System::Void m_InitSubTraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_INITSUBTRAITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_INITSUBTRAITCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurSubTraitConfig = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurSubTraitConfig { static constexpr ::std::uintptr_t rva = 0xE66F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurSubTraitConfig"; using Fn = Fn_m_GetCurSubTraitConfig; };
    ::RPG::Client::GridFightTraitSubTraitConfig* m_GetCurSubTraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GETCURSUBTRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GETCURSUBTRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurEffects = ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurEffects { static constexpr ::std::uintptr_t rva = 0xE66F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurEffects"; using Fn = Fn_m_GetCurEffects; };
    ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>* m_GetCurEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GETCUREFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IGridFightTraitEffect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GETCUREFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurSubTraitModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurSubTraitModuleID { static constexpr ::std::uintptr_t rva = 0xE66FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurSubTraitModuleID"; using Fn = Fn_GetCurSubTraitModuleID; };
    ::System::UInt32 GetCurSubTraitModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GETCURSUBTRAITMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHOOSEEFFECT_GETCURSUBTRAITMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitChooseEffect) == 0x50, "GridFightTraitChooseEffect size mismatch");
static_assert(offsetof(GridFightTraitChooseEffect, m_DefaultSubTraitEffects) == 0x30, "GridFightTraitChooseEffect.m_DefaultSubTraitEffects offset mismatch");
static_assert(offsetof(GridFightTraitChooseEffect, m_DefaultSubTraitConfig) == 0x38, "GridFightTraitChooseEffect.m_DefaultSubTraitConfig offset mismatch");
static_assert(offsetof(GridFightTraitChooseEffect, m_SubTraitEffectsByModuleID) == 0x40, "GridFightTraitChooseEffect.m_SubTraitEffectsByModuleID offset mismatch");
static_assert(offsetof(GridFightTraitChooseEffect, m_SubTraitConfigByModuleID) == 0x48, "GridFightTraitChooseEffect.m_SubTraitConfigByModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
