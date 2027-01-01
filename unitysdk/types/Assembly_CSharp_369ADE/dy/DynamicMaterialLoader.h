#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComponentAssetLoaderBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dy/DynamicMaterialLoader__LoadOption.h"

#define RPG_CLIENT_DYNAMICMATERIALLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xE052FE0)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_AWAKE_OFFSET UNITYSDK_OFFSET(0xE0522B0)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE0525A0)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE052630)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE0526C0)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE052750)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE0527E0)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_FORCELOAD_OFFSET UNITYSDK_OFFSET(0xE052830)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_FORCEUNLOAD_OFFSET UNITYSDK_OFFSET(0xE052890)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_SETLOADSTATE_OFFSET UNITYSDK_OFFSET(0xE052390)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_COLLECTALLREFASSETPATH_OFFSET UNITYSDK_OFFSET(0xE052EF0)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_NACAGCKCIEO_OFFSET UNITYSDK_OFFSET(0xE052340)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xE052F80)

namespace RPG::Client {
namespace offsets {
struct DynamicMaterialLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71556u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Option = 0x18u;
    static constexpr ::std::size_t kField_LoadItems = 0x20u;
    static constexpr ::std::size_t kField_FMNJGFHAPEA = 0x28u;
    static constexpr ::std::size_t kField_FLIHABMPHLK = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE052FE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE0522B0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE0525A0u;
    static constexpr int kSlot_Spawned = 6;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE052630u;
    static constexpr int kSlot_Despawned = 7;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE0526C0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE052750u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE0527E0u;
    static constexpr ::std::uintptr_t kRva_ForceLoad = 0xE052830u;
    static constexpr ::std::uintptr_t kRva_ForceUnload = 0xE052890u;
    static constexpr ::std::uintptr_t kRva_SetLoadState = 0xE052390u;
    static constexpr ::std::uintptr_t kRva_CollectAllRefAssetPath = 0xE052EF0u;
    static constexpr int kSlot_CollectAllRefAssetPath = 5;
    static constexpr ::std::uintptr_t kRva_NACAGCKCIEO = 0xE052340u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xE052F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicMaterialLoader_TypeDefinitionIndex = 71556u;
#pragma pack(push, 1)
class DynamicMaterialLoader : public ::RPG::Client::ComponentAssetLoaderBase {
public:
    using LoadOption = ::RPG::Client::DynamicMaterialLoader__LoadOption;
    using MaterialLoadItem = ::RPG::Client::DynamicMaterialLoader__MaterialLoadItem;
    using RendererLoadItem = ::RPG::Client::DynamicMaterialLoader__RendererLoadItem;
    using m_CollectAllRefAssetPath_d_u_10 = ::RPG::Client::DynamicMaterialLoader__m_CollectAllRefAssetPath_d_u_10;
    ::RPG::Client::DynamicMaterialLoader__LoadOption Option; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::RPG::Client::DynamicMaterialLoader__RendererLoadItem*>* LoadItems; // 0x20
    ::System::Boolean FMNJGFHAPEA; // 0x28
    ::System::Boolean FLIHABMPHLK; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE052FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE0522B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE0525A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE052630u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE0526C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE052750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE0527E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceLoad { static constexpr ::std::uintptr_t rva = 0xE052830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceLoad"; using Fn = Fn_ForceLoad; };
    ::System::Void ForceLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_FORCELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_FORCELOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceUnload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUnload { static constexpr ::std::uintptr_t rva = 0xE052890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUnload"; using Fn = Fn_ForceUnload; };
    ::System::Void ForceUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_FORCEUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_FORCEUNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLoadState = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLoadState { static constexpr ::std::uintptr_t rva = 0xE052390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoadState"; using Fn = Fn_SetLoadState; };
    ::System::Void SetLoadState(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_SETLOADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_SETLOADSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CollectAllRefAssetPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectAllRefAssetPath { static constexpr ::std::uintptr_t rva = 0xE052EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CollectAllRefAssetPath"; using Fn = Fn_CollectAllRefAssetPath; };
    ::Il2CppObject* CollectAllRefAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_COLLECTALLREFASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_COLLECTALLREFASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CollectAllRefAssetPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NACAGCKCIEO = ::System::Boolean (*)(void*, ::RPG::Client::DynamicMaterialLoader__LoadOption, const ::MethodInfo*);
    struct Hook_NACAGCKCIEO { static constexpr ::std::uintptr_t rva = 0xE052340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NACAGCKCIEO"; using Fn = Fn_NACAGCKCIEO; };
    ::System::Boolean NACAGCKCIEO(::RPG::Client::DynamicMaterialLoader__LoadOption a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_NACAGCKCIEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DynamicMaterialLoader__LoadOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_NACAGCKCIEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xE052F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicMaterialLoader) == 0x30, "DynamicMaterialLoader size mismatch");
static_assert(offsetof(DynamicMaterialLoader, Option) == 0x18, "DynamicMaterialLoader.Option offset mismatch");
static_assert(offsetof(DynamicMaterialLoader, LoadItems) == 0x20, "DynamicMaterialLoader.LoadItems offset mismatch");
static_assert(offsetof(DynamicMaterialLoader, FMNJGFHAPEA) == 0x28, "DynamicMaterialLoader.FMNJGFHAPEA offset mismatch");
static_assert(offsetof(DynamicMaterialLoader, FLIHABMPHLK) == 0x29, "DynamicMaterialLoader.FLIHABMPHLK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
