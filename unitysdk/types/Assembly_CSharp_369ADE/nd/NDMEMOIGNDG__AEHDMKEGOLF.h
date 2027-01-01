#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDMEMOIGNDG_AEHDMKEGOLF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBCC810)
#define NDMEMOIGNDG_AEHDMKEGOLF_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xCBCCB80)
#define NDMEMOIGNDG_AEHDMKEGOLF_GET_CALLBACKS_OFFSET UNITYSDK_OFFSET(0xCBCCB90)
#define NDMEMOIGNDG_AEHDMKEGOLF_ONSPAWNASYNC_OFFSET UNITYSDK_OFFSET(0xCBCCBA0)
#define NDMEMOIGNDG_AEHDMKEGOLF_ONCANCELSPAWN_OFFSET UNITYSDK_OFFSET(0xCBCCF80)
#define NDMEMOIGNDG_AEHDMKEGOLF_USELIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0xCBCD020)

namespace offsets {
struct NDMEMOIGNDG__AEHDMKEGOLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72428u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Callbacks_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PrefabPath_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBCC810u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xCBCCB80u;
    static constexpr ::std::uintptr_t kRva_get_Callbacks = 0xCBCCB90u;
    static constexpr ::std::uintptr_t kRva_OnSpawnAsync = 0xCBCCBA0u;
    static constexpr int kSlot_OnSpawnAsync = 4;
    static constexpr ::std::uintptr_t kRva_OnCancelSpawn = 0xCBCCF80u;
    static constexpr int kSlot_OnCancelSpawn = 5;
    static constexpr ::std::uintptr_t kRva_UseLightWeightDeactive = 0xCBCD020u;
    static constexpr int kSlot_UseLightWeightDeactive = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDMEMOIGNDG__AEHDMKEGOLF_TypeDefinitionIndex = 72428u;
#pragma pack(push, 1)
class NDMEMOIGNDG__AEHDMKEGOLF : public ::Il2CppObject {
public:
    ::Il2CppList<::NDMEMOIGNDG__JFPGJFMBMFG*>* m_Callbacks_k_u_BackingField; // 0x10
    ::System::String* m_PrefabPath_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::NDMEMOIGNDG__JFPGJFMBMFG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBCC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::NDMEMOIGNDG__JFPGJFMBMFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEMOIGNDG_AEHDMKEGOLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::NDMEMOIGNDG__JFPGJFMBMFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEMOIGNDG_AEHDMKEGOLF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xCBCCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEMOIGNDG_AEHDMKEGOLF_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEMOIGNDG_AEHDMKEGOLF_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Callbacks = ::Il2CppList<::NDMEMOIGNDG__JFPGJFMBMFG*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Callbacks { static constexpr ::std::uintptr_t rva = 0xCBCCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Callbacks"; using Fn = Fn_get_Callbacks; };
    ::Il2CppList<::NDMEMOIGNDG__JFPGJFMBMFG*>* get_Callbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEMOIGNDG_AEHDMKEGOLF_GET_CALLBACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NDMEMOIGNDG__JFPGJFMBMFG*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEMOIGNDG_AEHDMKEGOLF_GET_CALLBACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSpawnAsync = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnSpawnAsync { static constexpr ::std::uintptr_t rva = 0xCBCCBA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnSpawnAsync"; using Fn = Fn_OnSpawnAsync; };
    ::System::Void OnSpawnAsync(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEMOIGNDG_AEHDMKEGOLF_ONSPAWNASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEMOIGNDG_AEHDMKEGOLF_ONSPAWNASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpawnAsync(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnCancelSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCancelSpawn { static constexpr ::std::uintptr_t rva = 0xCBCCF80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCancelSpawn"; using Fn = Fn_OnCancelSpawn; };
    ::System::Void OnCancelSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEMOIGNDG_AEHDMKEGOLF_ONCANCELSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEMOIGNDG_AEHDMKEGOLF_ONCANCELSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancelSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UseLightWeightDeactive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseLightWeightDeactive { static constexpr ::std::uintptr_t rva = 0xCBCD020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UseLightWeightDeactive"; using Fn = Fn_UseLightWeightDeactive; };
    ::System::Boolean UseLightWeightDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMEMOIGNDG_AEHDMKEGOLF_USELIGHTWEIGHTDEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMEMOIGNDG_AEHDMKEGOLF_USELIGHTWEIGHTDEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseLightWeightDeactive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDMEMOIGNDG__AEHDMKEGOLF) == 0x20, "NDMEMOIGNDG__AEHDMKEGOLF size mismatch");
static_assert(offsetof(NDMEMOIGNDG__AEHDMKEGOLF, m_Callbacks_k_u_BackingField) == 0x10, "NDMEMOIGNDG__AEHDMKEGOLF.m_Callbacks_k_u_BackingField offset mismatch");
static_assert(offsetof(NDMEMOIGNDG__AEHDMKEGOLF, m_PrefabPath_k_u_BackingField) == 0x18, "NDMEMOIGNDG__AEHDMKEGOLF.m_PrefabPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
