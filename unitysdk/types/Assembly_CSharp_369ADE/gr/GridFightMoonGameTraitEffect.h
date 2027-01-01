#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE52CB00)
#define RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GETALLSUBTRAITCONFIGS_OFFSET UNITYSDK_OFFSET(0xE52CC30)
#define RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GET_ISSUBTRAITACTIVE_OFFSET UNITYSDK_OFFSET(0xE52CF60)
#define RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GET_CURRENTSUBTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE52D1A0)
#define RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GET_SUBTRAITEFFECTS_OFFSET UNITYSDK_OFFSET(0xE52D7A0)
#define RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE52D9C0)
#define RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GETSUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE52CFB0)
#define RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_ENSUREINIT_OFFSET UNITYSDK_OFFSET(0xE52D280)

namespace RPG::Client {
namespace offsets {
struct GridFightMoonGameTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68410u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubTraitEffects = 0x30u;
    static constexpr ::std::size_t kField_m_SubTraitConfigs = 0x38u;
    static constexpr ::std::size_t kField_m_CachedSubTraitId = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE52CB00u;
    static constexpr ::std::uintptr_t kRva_GetAllSubTraitConfigs = 0xE52CC30u;
    static constexpr ::std::uintptr_t kRva_get_IsSubTraitActive = 0xE52CF60u;
    static constexpr int kSlot_get_IsSubTraitActive = 18;
    static constexpr ::std::uintptr_t kRva_get_CurrentSubTraitConfig = 0xE52D1A0u;
    static constexpr int kSlot_get_CurrentSubTraitConfig = 19;
    static constexpr ::std::uintptr_t kRva_get_SubTraitEffects = 0xE52D7A0u;
    static constexpr int kSlot_get_SubTraitEffects = 20;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE52D9C0u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_m_GetSubTraitId = 0xE52CFB0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureInit = 0xE52D280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMoonGameTraitEffect_TypeDefinitionIndex = 68410u;
#pragma pack(push, 1)
class GridFightMoonGameTraitEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c = ::RPG::Client::GridFightMoonGameTraitEffect__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>*>* m_SubTraitEffects; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightTraitSubTraitConfig*>* m_SubTraitConfigs; // 0x38
    ::System::UInt32 m_CachedSubTraitId; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE52CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllSubTraitConfigs = ::Il2CppList<::RPG::Client::GridFightTraitSubTraitConfig*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllSubTraitConfigs { static constexpr ::std::uintptr_t rva = 0xE52CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSubTraitConfigs"; using Fn = Fn_GetAllSubTraitConfigs; };
    static ::Il2CppList<::RPG::Client::GridFightTraitSubTraitConfig*>* GetAllSubTraitConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GETALLSUBTRAITCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitSubTraitConfig*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GETALLSUBTRAITCONFIGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsSubTraitActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubTraitActive { static constexpr ::std::uintptr_t rva = 0xE52CF60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsSubTraitActive"; using Fn = Fn_get_IsSubTraitActive; };
    ::System::Boolean get_IsSubTraitActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GET_ISSUBTRAITACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GET_ISSUBTRAITACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSubTraitActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_CurrentSubTraitConfig = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSubTraitConfig { static constexpr ::std::uintptr_t rva = 0xE52D1A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_CurrentSubTraitConfig"; using Fn = Fn_get_CurrentSubTraitConfig; };
    ::RPG::Client::GridFightTraitSubTraitConfig* get_CurrentSubTraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GET_CURRENTSUBTRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GET_CURRENTSUBTRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitSubTraitConfig* CallVirtual_get_CurrentSubTraitConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitSubTraitConfig*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_SubTraitEffects = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTraitEffects { static constexpr ::std::uintptr_t rva = 0xE52D7A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_SubTraitEffects"; using Fn = Fn_get_SubTraitEffects; };
    ::Il2CppObject* get_SubTraitEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GET_SUBTRAITEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GET_SUBTRAITEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SubTraitEffects() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE52D9C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_GetSubTraitId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSubTraitId { static constexpr ::std::uintptr_t rva = 0xE52CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSubTraitId"; using Fn = Fn_m_GetSubTraitId; };
    ::System::UInt32 m_GetSubTraitId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GETSUBTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_GETSUBTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureInit { static constexpr ::std::uintptr_t rva = 0xE52D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureInit"; using Fn = Fn_m_EnsureInit; };
    ::System::Void m_EnsureInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_ENSUREINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMETRAITEFFECT_ENSUREINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMoonGameTraitEffect) == 0x48, "GridFightMoonGameTraitEffect size mismatch");
static_assert(offsetof(GridFightMoonGameTraitEffect, m_SubTraitEffects) == 0x30, "GridFightMoonGameTraitEffect.m_SubTraitEffects offset mismatch");
static_assert(offsetof(GridFightMoonGameTraitEffect, m_SubTraitConfigs) == 0x38, "GridFightMoonGameTraitEffect.m_SubTraitConfigs offset mismatch");
static_assert(offsetof(GridFightMoonGameTraitEffect, m_CachedSubTraitId) == 0x40, "GridFightMoonGameTraitEffect.m_CachedSubTraitId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
