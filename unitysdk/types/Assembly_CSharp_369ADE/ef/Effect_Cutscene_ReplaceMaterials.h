#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_CTOR_OFFSET UNITYSDK_OFFSET(0xE07D100)
#define RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xE07C5C0)
#define RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_TICK_OFFSET UNITYSDK_OFFSET(0xE07C600)
#define RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xE07CD50)
#define RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xE07CE50)
#define RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_OMGBFKFEEFL_OFFSET UNITYSDK_OFFSET(0xE07CF50)
#define RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_GHDEAPHIFJA_OFFSET UNITYSDK_OFFSET(0xE07CFA0)

namespace RPG::Client {
namespace offsets {
struct Effect_Cutscene_ReplaceMaterials_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73624u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x28u;
    static constexpr ::std::size_t kField_Blocks = 0x30u;
    static constexpr ::std::size_t kField_NPONPIKGOII = 0x38u;
    static constexpr ::std::size_t kField_GIPHDOMCKPI = 0x40u;
    static constexpr ::std::size_t kField_OIDAGBPPNBJ = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE07D100u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xE07C5C0u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE07C600u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xE07CD50u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xE07CE50u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_OMGBFKFEEFL = 0xE07CF50u;
    static constexpr ::std::uintptr_t kRva_GHDEAPHIFJA = 0xE07CFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_Cutscene_ReplaceMaterials_TypeDefinitionIndex = 73624u;
#pragma pack(push, 1)
class Effect_Cutscene_ReplaceMaterials : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::UnityEngine::GameObject* Target; // 0x28
    ::Il2CppList<::RPG::Client::ReplaceMaterialsBlock>* Blocks; // 0x30
    ::Il2CppList<::UnityEngine::Material*>* NPONPIKGOII; // 0x38
    ::Il2CppList<::RPG::Client::MonoEffectPluginCharaMaterialBlock*>* GIPHDOMCKPI; // 0x40
    ::DEBEAKKOHLN* OIDAGBPPNBJ; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE07D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xE07C5C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE07C600u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xE07CD50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xE07CE50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OMGBFKFEEFL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OMGBFKFEEFL { static constexpr ::std::uintptr_t rva = 0xE07CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMGBFKFEEFL"; using Fn = Fn_OMGBFKFEEFL; };
    ::System::Void OMGBFKFEEFL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_OMGBFKFEEFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_OMGBFKFEEFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDEAPHIFJA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GHDEAPHIFJA { static constexpr ::std::uintptr_t rva = 0xE07CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDEAPHIFJA"; using Fn = Fn_GHDEAPHIFJA; };
    ::System::Void GHDEAPHIFJA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_GHDEAPHIFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CUTSCENE_REPLACEMATERIALS_GHDEAPHIFJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_Cutscene_ReplaceMaterials) == 0x50, "Effect_Cutscene_ReplaceMaterials size mismatch");
static_assert(offsetof(Effect_Cutscene_ReplaceMaterials, Target) == 0x28, "Effect_Cutscene_ReplaceMaterials.Target offset mismatch");
static_assert(offsetof(Effect_Cutscene_ReplaceMaterials, Blocks) == 0x30, "Effect_Cutscene_ReplaceMaterials.Blocks offset mismatch");
static_assert(offsetof(Effect_Cutscene_ReplaceMaterials, NPONPIKGOII) == 0x38, "Effect_Cutscene_ReplaceMaterials.NPONPIKGOII offset mismatch");
static_assert(offsetof(Effect_Cutscene_ReplaceMaterials, GIPHDOMCKPI) == 0x40, "Effect_Cutscene_ReplaceMaterials.GIPHDOMCKPI offset mismatch");
static_assert(offsetof(Effect_Cutscene_ReplaceMaterials, OIDAGBPPNBJ) == 0x48, "Effect_Cutscene_ReplaceMaterials.OIDAGBPPNBJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
