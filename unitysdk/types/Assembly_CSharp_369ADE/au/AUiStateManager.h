#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AUISTATEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x176A8A70)
#define AUISTATEMANAGER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x176A7BC0)
#define AUISTATEMANAGER_GETALLTAG_OFFSET UNITYSDK_OFFSET(0x176A7C10)
#define AUISTATEMANAGER_CPGHFELKBCG_OFFSET UNITYSDK_OFFSET(0x176A7FF0)
#define AUISTATEMANAGER_FRESHSTATE_OFFSET UNITYSDK_OFFSET(0x176A86D0)
#define AUISTATEMANAGER_CHECKINDEX_OFFSET UNITYSDK_OFFSET(0x176A7D70)

namespace offsets {
struct AUiStateManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49450u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GELHBGGCLIM = 0x18u;
    static constexpr ::std::size_t kField_BHBCFEDIPCE = 0x1Cu;
    static constexpr ::std::size_t kField_StateIndex = 0x20u;
    static constexpr ::std::size_t kField_ListStateTag = 0x28u;
    static constexpr ::std::size_t kField_listTagComp = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176A8A70u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x176A7BC0u;
    static constexpr ::std::uintptr_t kRva_GetAllTag = 0x176A7C10u;
    static constexpr ::std::uintptr_t kRva_CPGHFELKBCG = 0x176A7FF0u;
    static constexpr ::std::uintptr_t kRva_FreshState = 0x176A86D0u;
    static constexpr ::std::uintptr_t kRva_CheckIndex = 0x176A7D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AUiStateManager_TypeDefinitionIndex = 49450u;
#pragma pack(push, 1)
class AUiStateManager : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 GELHBGGCLIM; // 0x18
    ::System::Int32 BHBCFEDIPCE; // 0x1C
    ::System::Int32 StateIndex; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::StateTag*>* ListStateTag; // 0x28
    ::Il2CppList<::AUiStateTagBase*>* listTagComp; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176A8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x176A7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATEMANAGER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATEMANAGER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllTag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTag { static constexpr ::std::uintptr_t rva = 0x176A7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTag"; using Fn = Fn_GetAllTag; };
    ::System::Void GetAllTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATEMANAGER_GETALLTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATEMANAGER_GETALLTAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPGHFELKBCG = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPGHFELKBCG { static constexpr ::std::uintptr_t rva = 0x176A7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGHFELKBCG"; using Fn = Fn_CPGHFELKBCG; };
    ::System::Void CPGHFELKBCG(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATEMANAGER_CPGHFELKBCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATEMANAGER_CPGHFELKBCG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FreshState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FreshState { static constexpr ::std::uintptr_t rva = 0x176A86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreshState"; using Fn = Fn_FreshState; };
    ::System::Void FreshState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATEMANAGER_FRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATEMANAGER_FRESHSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIndex { static constexpr ::std::uintptr_t rva = 0x176A7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIndex"; using Fn = Fn_CheckIndex; };
    ::System::Void CheckIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATEMANAGER_CHECKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATEMANAGER_CHECKINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AUiStateManager) == 0x38, "AUiStateManager size mismatch");
static_assert(offsetof(AUiStateManager, GELHBGGCLIM) == 0x18, "AUiStateManager.GELHBGGCLIM offset mismatch");
static_assert(offsetof(AUiStateManager, BHBCFEDIPCE) == 0x1C, "AUiStateManager.BHBCFEDIPCE offset mismatch");
static_assert(offsetof(AUiStateManager, StateIndex) == 0x20, "AUiStateManager.StateIndex offset mismatch");
static_assert(offsetof(AUiStateManager, ListStateTag) == 0x28, "AUiStateManager.ListStateTag offset mismatch");
static_assert(offsetof(AUiStateManager, listTagComp) == 0x30, "AUiStateManager.listTagComp offset mismatch");
UNITYSDK_DIAG_POP
