#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEBED1A0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_INIT_OFFSET UNITYSDK_OFFSET(0xEBEC4E0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBEC580)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBED150)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_CCLFJNENICH_OFFSET UNITYSDK_OFFSET(0xEBED0B0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropPartsSelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73147u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HideCharaParts = 0x40u;
    static constexpr ::std::size_t kField_m_ShowID0 = 0x41u;
    static constexpr ::std::size_t kField_m_EnableShadowID0 = 0x42u;
    static constexpr ::std::size_t kField_m_ShowID1 = 0x43u;
    static constexpr ::std::size_t kField_m_EnableShadowID1 = 0x44u;
    static constexpr ::std::size_t kField_m_ShowID2 = 0x45u;
    static constexpr ::std::size_t kField_m_EnableShadowID2 = 0x46u;
    static constexpr ::std::size_t kField_m_ShowID3 = 0x47u;
    static constexpr ::std::size_t kField_m_EnableShadowID3 = 0x48u;
    static constexpr ::std::size_t kField_m_ShowID4 = 0x49u;
    static constexpr ::std::size_t kField_m_EnableShadowID4 = 0x4Au;
    static constexpr ::std::size_t kField_m_ShowID5 = 0x4Bu;
    static constexpr ::std::size_t kField_m_EnableShadowID5 = 0x4Cu;
    static constexpr ::std::size_t kField_m_ShowID6 = 0x4Du;
    static constexpr ::std::size_t kField_m_EnableShadowID6 = 0x4Eu;
    static constexpr ::std::size_t kField_m_ShowID7 = 0x4Fu;
    static constexpr ::std::size_t kField_m_EnableShadowID7 = 0x50u;
    static constexpr ::std::size_t kField_LKIKPHKAFJB = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBED1A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBEC4E0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBEC580u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBED150u;
    static constexpr int kSlot_UnInit = 6;
    static constexpr ::std::uintptr_t kRva_CCLFJNENICH = 0xEBED0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropPartsSelection_TypeDefinitionIndex = 73147u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropPartsSelection : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean m_HideCharaParts; // 0x40
    ::System::Boolean m_ShowID0; // 0x41
    ::System::Boolean m_EnableShadowID0; // 0x42
    ::System::Boolean m_ShowID1; // 0x43
    ::System::Boolean m_EnableShadowID1; // 0x44
    ::System::Boolean m_ShowID2; // 0x45
    ::System::Boolean m_EnableShadowID2; // 0x46
    ::System::Boolean m_ShowID3; // 0x47
    ::System::Boolean m_EnableShadowID3; // 0x48
    ::System::Boolean m_ShowID4; // 0x49
    ::System::Boolean m_EnableShadowID4; // 0x4A
    ::System::Boolean m_ShowID5; // 0x4B
    ::System::Boolean m_EnableShadowID5; // 0x4C
    ::System::Boolean m_ShowID6; // 0x4D
    ::System::Boolean m_EnableShadowID6; // 0x4E
    ::System::Boolean m_ShowID7; // 0x4F
    ::System::Boolean m_EnableShadowID7; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::Il2CppArray<::System::Boolean>* LKIKPHKAFJB; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBED1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBEC4E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBEC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBED150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CCLFJNENICH = ::System::Int32 (*)(void*, ::UnityEngine::Material*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CCLFJNENICH { static constexpr ::std::uintptr_t rva = 0xEBED0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLFJNENICH"; using Fn = Fn_CCLFJNENICH; };
    ::System::Int32 CCLFJNENICH(::UnityEngine::Material* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_CCLFJNENICH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Material*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPPARTSSELECTION_CCLFJNENICH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropPartsSelection) == 0x60, "MonoEffectPluginCharaPropPartsSelection size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_HideCharaParts) == 0x40, "MonoEffectPluginCharaPropPartsSelection.m_HideCharaParts offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_ShowID0) == 0x41, "MonoEffectPluginCharaPropPartsSelection.m_ShowID0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_EnableShadowID0) == 0x42, "MonoEffectPluginCharaPropPartsSelection.m_EnableShadowID0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_ShowID1) == 0x43, "MonoEffectPluginCharaPropPartsSelection.m_ShowID1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_EnableShadowID1) == 0x44, "MonoEffectPluginCharaPropPartsSelection.m_EnableShadowID1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_ShowID2) == 0x45, "MonoEffectPluginCharaPropPartsSelection.m_ShowID2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_EnableShadowID2) == 0x46, "MonoEffectPluginCharaPropPartsSelection.m_EnableShadowID2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_ShowID3) == 0x47, "MonoEffectPluginCharaPropPartsSelection.m_ShowID3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_EnableShadowID3) == 0x48, "MonoEffectPluginCharaPropPartsSelection.m_EnableShadowID3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_ShowID4) == 0x49, "MonoEffectPluginCharaPropPartsSelection.m_ShowID4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_EnableShadowID4) == 0x4A, "MonoEffectPluginCharaPropPartsSelection.m_EnableShadowID4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_ShowID5) == 0x4B, "MonoEffectPluginCharaPropPartsSelection.m_ShowID5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_EnableShadowID5) == 0x4C, "MonoEffectPluginCharaPropPartsSelection.m_EnableShadowID5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_ShowID6) == 0x4D, "MonoEffectPluginCharaPropPartsSelection.m_ShowID6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_EnableShadowID6) == 0x4E, "MonoEffectPluginCharaPropPartsSelection.m_EnableShadowID6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_ShowID7) == 0x4F, "MonoEffectPluginCharaPropPartsSelection.m_ShowID7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, m_EnableShadowID7) == 0x50, "MonoEffectPluginCharaPropPartsSelection.m_EnableShadowID7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropPartsSelection, LKIKPHKAFJB) == 0x58, "MonoEffectPluginCharaPropPartsSelection.LKIKPHKAFJB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
