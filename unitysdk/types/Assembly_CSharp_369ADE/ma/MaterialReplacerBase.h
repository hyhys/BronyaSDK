#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MATERIALREPLACERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE9EF710)
#define RPG_CLIENT_MATERIALREPLACERBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0xE9EF090)
#define RPG_CLIENT_MATERIALREPLACERBASE_REPLACEMATERIAL_OFFSET UNITYSDK_OFFSET(0xE9EF140)
#define RPG_CLIENT_MATERIALREPLACERBASE_KDCLJMGIDLN_OFFSET UNITYSDK_OFFSET(0xE9EF210)
#define RPG_CLIENT_MATERIALREPLACERBASE_PAFFDNAFPPC_OFFSET UNITYSDK_OFFSET(0xE9EF5F0)
#define RPG_CLIENT_MATERIALREPLACERBASE_ODDGLOHILEG_OFFSET UNITYSDK_OFFSET(0xE9EF650)

namespace RPG::Client {
namespace offsets {
struct MaterialReplacerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72200u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ArtNode = 0x18u;
    static constexpr ::std::size_t kField_FIBJJCFGGLF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9EF710u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE9EF090u;
    static constexpr ::std::uintptr_t kRva_ReplaceMaterial = 0xE9EF140u;
    static constexpr int kSlot_ReplaceMaterial = 4;
    static constexpr ::std::uintptr_t kRva_KDCLJMGIDLN = 0xE9EF210u;
    static constexpr ::std::uintptr_t kRva_PAFFDNAFPPC = 0xE9EF5F0u;
    static constexpr ::std::uintptr_t kRva_ODDGLOHILEG = 0xE9EF650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialReplacerBase_TypeDefinitionIndex = 72200u;
#pragma pack(push, 1)
class MaterialReplacerBase : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* ArtNode; // 0x18
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppArray<::UnityEngine::Material*>*>* FIBJJCFGGLF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9EF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALREPLACERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALREPLACERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE9EF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALREPLACERBASE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALREPLACERBASE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReplaceMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReplaceMaterial { static constexpr ::std::uintptr_t rva = 0xE9EF140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReplaceMaterial"; using Fn = Fn_ReplaceMaterial; };
    ::System::Void ReplaceMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALREPLACERBASE_REPLACEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALREPLACERBASE_REPLACEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReplaceMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KDCLJMGIDLN = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KDCLJMGIDLN { static constexpr ::std::uintptr_t rva = 0xE9EF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDCLJMGIDLN"; using Fn = Fn_KDCLJMGIDLN; };
    ::System::Void KDCLJMGIDLN(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALREPLACERBASE_KDCLJMGIDLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALREPLACERBASE_KDCLJMGIDLN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAFFDNAFPPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAFFDNAFPPC { static constexpr ::std::uintptr_t rva = 0xE9EF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFFDNAFPPC"; using Fn = Fn_PAFFDNAFPPC; };
    ::System::Void PAFFDNAFPPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALREPLACERBASE_PAFFDNAFPPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALREPLACERBASE_PAFFDNAFPPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODDGLOHILEG = ::RPG::GameCore::AdventureCharacterConfig* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ODDGLOHILEG { static constexpr ::std::uintptr_t rva = 0xE9EF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODDGLOHILEG"; using Fn = Fn_ODDGLOHILEG; };
    ::RPG::GameCore::AdventureCharacterConfig* ODDGLOHILEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALREPLACERBASE_ODDGLOHILEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterConfig* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALREPLACERBASE_ODDGLOHILEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialReplacerBase) == 0x28, "MaterialReplacerBase size mismatch");
static_assert(offsetof(MaterialReplacerBase, ArtNode) == 0x18, "MaterialReplacerBase.ArtNode offset mismatch");
static_assert(offsetof(MaterialReplacerBase, FIBJJCFGGLF) == 0x20, "MaterialReplacerBase.FIBJJCFGGLF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
