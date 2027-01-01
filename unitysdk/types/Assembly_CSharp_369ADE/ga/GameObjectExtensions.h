#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMEOBJECTEXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3B8290)
#define RPG_CLIENT_GAMEOBJECTEXTENSIONS_SAFESETACTIVE_OFFSET UNITYSDK_OFFSET(0xE3B66B0)
#define RPG_CLIENT_GAMEOBJECTEXTENSIONS_SAFESETLIGHTWEIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0xE3B6750)
#define RPG_CLIENT_GAMEOBJECTEXTENSIONS_SAFESETACTIVEBYSCALE_OFFSET UNITYSDK_OFFSET(0xE3B67F0)
#define RPG_CLIENT_GAMEOBJECTEXTENSIONS_ADDTRIGGER_OFFSET UNITYSDK_OFFSET(0xE3B6A00)
#define RPG_CLIENT_GAMEOBJECTEXTENSIONS_REMOVEALLTRIGGER_OFFSET UNITYSDK_OFFSET(0xE3B6C50)
#define RPG_CLIENT_GAMEOBJECTEXTENSIONS_DESTROYCHILDREN_OFFSET UNITYSDK_OFFSET(0xE3B6DA0)
#define RPG_CLIENT_GAMEOBJECTEXTENSIONS_DESTROYCHILDRENIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xE3B6E50)
#define RPG_CLIENT_GAMEOBJECTEXTENSIONS_FINDFIRSTCHILDWITHNAME_OFFSET UNITYSDK_OFFSET(0xE3B6F00)
#define RPG_CLIENT_GAMEOBJECTEXTENSIONS_FINDFIRSTCHILDWITHNAME_OFFSET_2 UNITYSDK_OFFSET(0xE3B7350)
#define RPG_CLIENT_GAMEOBJECTEXTENSIONS_FINDFIRSTRENDERCHILDWITHNAME_OFFSET UNITYSDK_OFFSET(0xE3B7740)
#define RPG_CLIENT_GAMEOBJECTEXTENSIONS_FINDFIRSTCHILDSWITHNAMES_OFFSET UNITYSDK_OFFSET(0xE3B7DE0)

namespace RPG::Client {
namespace offsets {
struct GameObjectExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76083u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__transformCache = 0x6D300u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3B8290u;
    static constexpr ::std::uintptr_t kRva_SafeSetActive = 0xE3B66B0u;
    static constexpr ::std::uintptr_t kRva_SafeSetLightWeightActive = 0xE3B6750u;
    static constexpr ::std::uintptr_t kRva_SafeSetActiveByScale = 0xE3B67F0u;
    static constexpr ::std::uintptr_t kRva_AddTrigger = 0xE3B6A00u;
    static constexpr ::std::uintptr_t kRva_RemoveAllTrigger = 0xE3B6C50u;
    static constexpr ::std::uintptr_t kRva_DestroyChildren = 0xE3B6DA0u;
    static constexpr ::std::uintptr_t kRva_DestroyChildrenImmediate = 0xE3B6E50u;
    static constexpr ::std::uintptr_t kRva_FindFirstChildWithName = 0xE3B6F00u;
    static constexpr ::std::uintptr_t kRva_FindFirstChildWithName_2 = 0xE3B7350u;
    static constexpr ::std::uintptr_t kRva_FindFirstRenderChildWithName = 0xE3B7740u;
    static constexpr ::std::uintptr_t kRva_FindFirstChildsWithNames = 0xE3B7DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameObjectExtensions_TypeDefinitionIndex = 76083u;
#pragma pack(push, 1)
class GameObjectExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Transform*>** StaticGet__transformCache() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>**>(::Il2CppClass::GetStaticFieldFromIndex(GameObjectExtensions_TypeDefinitionIndex, 0x6D300u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3B8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTEXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTEXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SafeSetActive = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetActive { static constexpr ::std::uintptr_t rva = 0xE3B66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetActive"; using Fn = Fn_SafeSetActive; };
    static ::System::Void SafeSetActive(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTEXTENSIONS_SAFESETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTEXTENSIONS_SAFESETACTIVE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetLightWeightActive = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetLightWeightActive { static constexpr ::std::uintptr_t rva = 0xE3B6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetLightWeightActive"; using Fn = Fn_SafeSetLightWeightActive; };
    static ::System::Void SafeSetLightWeightActive(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTEXTENSIONS_SAFESETLIGHTWEIGHTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTEXTENSIONS_SAFESETLIGHTWEIGHTACTIVE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetActiveByScale = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetActiveByScale { static constexpr ::std::uintptr_t rva = 0xE3B67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetActiveByScale"; using Fn = Fn_SafeSetActiveByScale; };
    static ::System::Void SafeSetActiveByScale(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTEXTENSIONS_SAFESETACTIVEBYSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTEXTENSIONS_SAFESETACTIVEBYSCALE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddTrigger = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::EventSystems::EventTriggerType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddTrigger { static constexpr ::std::uintptr_t rva = 0xE3B6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTrigger"; using Fn = Fn_AddTrigger; };
    static ::System::Void AddTrigger(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::EventTriggerType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTEXTENSIONS_ADDTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::EventSystems::EventTriggerType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTEXTENSIONS_ADDTRIGGER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveAllTrigger = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RemoveAllTrigger { static constexpr ::std::uintptr_t rva = 0xE3B6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllTrigger"; using Fn = Fn_RemoveAllTrigger; };
    static ::System::Void RemoveAllTrigger(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTEXTENSIONS_REMOVEALLTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTEXTENSIONS_REMOVEALLTRIGGER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyChildren = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyChildren { static constexpr ::std::uintptr_t rva = 0xE3B6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyChildren"; using Fn = Fn_DestroyChildren; };
    static ::System::Void DestroyChildren(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTEXTENSIONS_DESTROYCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTEXTENSIONS_DESTROYCHILDREN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyChildrenImmediate = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyChildrenImmediate { static constexpr ::std::uintptr_t rva = 0xE3B6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyChildrenImmediate"; using Fn = Fn_DestroyChildrenImmediate; };
    static ::System::Void DestroyChildrenImmediate(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTEXTENSIONS_DESTROYCHILDRENIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTEXTENSIONS_DESTROYCHILDRENIMMEDIATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindFirstChildWithName = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindFirstChildWithName { static constexpr ::std::uintptr_t rva = 0xE3B6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFirstChildWithName"; using Fn = Fn_FindFirstChildWithName; };
    static ::UnityEngine::GameObject* FindFirstChildWithName(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTEXTENSIONS_FINDFIRSTCHILDWITHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTEXTENSIONS_FINDFIRSTCHILDWITHNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindFirstChildWithName_2 = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindFirstChildWithName_2 { static constexpr ::std::uintptr_t rva = 0xE3B7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFirstChildWithName"; using Fn = Fn_FindFirstChildWithName_2; };
    static ::UnityEngine::Transform* FindFirstChildWithName_2(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTEXTENSIONS_FINDFIRSTCHILDWITHNAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTEXTENSIONS_FINDFIRSTCHILDWITHNAME_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindFirstRenderChildWithName = ::UnityEngine::Renderer* (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindFirstRenderChildWithName { static constexpr ::std::uintptr_t rva = 0xE3B7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFirstRenderChildWithName"; using Fn = Fn_FindFirstRenderChildWithName; };
    static ::UnityEngine::Renderer* FindFirstRenderChildWithName(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTEXTENSIONS_FINDFIRSTRENDERCHILDWITHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTEXTENSIONS_FINDFIRSTRENDERCHILDWITHNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindFirstChildsWithNames = ::System::Void (*)(::UnityEngine::Transform*, ::Il2CppList<::System::String*>*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_FindFirstChildsWithNames { static constexpr ::std::uintptr_t rva = 0xE3B7DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFirstChildsWithNames"; using Fn = Fn_FindFirstChildsWithNames; };
    static ::System::Void FindFirstChildsWithNames(::UnityEngine::Transform* a1, ::Il2CppList<::System::String*>* a2, ::Il2CppList<::UnityEngine::Transform*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTEXTENSIONS_FINDFIRSTCHILDSWITHNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::Il2CppList<::System::String*>*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTEXTENSIONS_FINDFIRSTCHILDSWITHNAMES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameObjectExtensions) == 0x10, "GameObjectExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
