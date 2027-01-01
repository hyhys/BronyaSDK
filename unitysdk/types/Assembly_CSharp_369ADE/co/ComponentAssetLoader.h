#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComponentAssetLoaderBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComponentAssetLoader__LoadOption.h"

#define RPG_CLIENT_COMPONENTASSETLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE65B00)
#define RPG_CLIENT_COMPONENTASSETLOADER_AWAKE_OFFSET UNITYSDK_OFFSET(0xDE649C0)
#define RPG_CLIENT_COMPONENTASSETLOADER_SPAWNED_OFFSET UNITYSDK_OFFSET(0xDE64B60)
#define RPG_CLIENT_COMPONENTASSETLOADER_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xDE64C30)
#define RPG_CLIENT_COMPONENTASSETLOADER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDE64E00)
#define RPG_CLIENT_COMPONENTASSETLOADER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDE64ED0)
#define RPG_CLIENT_COMPONENTASSETLOADER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDE64F90)
#define RPG_CLIENT_COMPONENTASSETLOADER_SETLOADSTATEINDEX_OFFSET UNITYSDK_OFFSET(0xDE64DA0)
#define RPG_CLIENT_COMPONENTASSETLOADER_SETLOADSTATE_OFFSET UNITYSDK_OFFSET(0xDE64AE0)
#define RPG_CLIENT_COMPONENTASSETLOADER_SETSKIN_OFFSET UNITYSDK_OFFSET(0xDE65260)
#define RPG_CLIENT_COMPONENTASSETLOADER_SETSKINRESMAPPING_OFFSET UNITYSDK_OFFSET(0xDE653F0)
#define RPG_CLIENT_COMPONENTASSETLOADER_COLLECTALLREFASSETPATH_OFFSET UNITYSDK_OFFSET(0xDE65720)
#define RPG_CLIENT_COMPONENTASSETLOADER_NCMAFAJHDBD_OFFSET UNITYSDK_OFFSET(0xDE65020)
#define RPG_CLIENT_COMPONENTASSETLOADER_JMHFHECFHBI_OFFSET UNITYSDK_OFFSET(0xDE651D0)
#define RPG_CLIENT_COMPONENTASSETLOADER_NACAGCKCIEO_OFFSET UNITYSDK_OFFSET(0xDE64A90)
#define RPG_CLIENT_COMPONENTASSETLOADER_GET_LOADSTATE_OFFSET UNITYSDK_OFFSET(0xDE65A50)
#define RPG_CLIENT_COMPONENTASSETLOADER_GET_LOADSTATEINDEX_OFFSET UNITYSDK_OFFSET(0xDE65A60)
#define RPG_CLIENT_COMPONENTASSETLOADER_GET_TOTALSTATECOUNT_OFFSET UNITYSDK_OFFSET(0xDE65A70)

namespace RPG::Client {
namespace offsets {
struct ComponentAssetLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71536u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Option = 0x18u;
    static constexpr ::std::size_t kField_DefaultStateIndex = 0x1Cu;
    static constexpr ::std::size_t kField_LoadItems = 0x20u;
    static constexpr ::std::size_t kField_SkinItems = 0x28u;
    static constexpr ::std::size_t kField_FMNJGFHAPEA = 0x30u;
    static constexpr ::std::size_t kField_DHCEILDDGLA = 0x34u;
    static constexpr ::std::size_t kField_IGKKDEPNHIJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE65B00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDE649C0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xDE64B60u;
    static constexpr int kSlot_Spawned = 6;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xDE64C30u;
    static constexpr int kSlot_Despawned = 7;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDE64E00u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDE64ED0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDE64F90u;
    static constexpr ::std::uintptr_t kRva_SetLoadStateIndex = 0xDE64DA0u;
    static constexpr ::std::uintptr_t kRva_SetLoadState = 0xDE64AE0u;
    static constexpr ::std::uintptr_t kRva_SetSkin = 0xDE65260u;
    static constexpr ::std::uintptr_t kRva_SetSkinResMapping = 0xDE653F0u;
    static constexpr ::std::uintptr_t kRva_CollectAllRefAssetPath = 0xDE65720u;
    static constexpr int kSlot_CollectAllRefAssetPath = 5;
    static constexpr ::std::uintptr_t kRva_NCMAFAJHDBD = 0xDE65020u;
    static constexpr ::std::uintptr_t kRva_JMHFHECFHBI = 0xDE651D0u;
    static constexpr ::std::uintptr_t kRva_NACAGCKCIEO = 0xDE64A90u;
    static constexpr ::std::uintptr_t kRva_get_LoadState = 0xDE65A50u;
    static constexpr ::std::uintptr_t kRva_get_LoadStateIndex = 0xDE65A60u;
    static constexpr ::std::uintptr_t kRva_get_TotalStateCount = 0xDE65A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentAssetLoader_TypeDefinitionIndex = 71536u;
#pragma pack(push, 1)
class ComponentAssetLoader : public ::RPG::Client::ComponentAssetLoaderBase {
public:
    using AssetType = ::RPG::Client::ComponentAssetLoader__AssetType;
    using AssetSyncResult = ::RPG::Client::ComponentAssetLoader__AssetSyncResult;
    using ComponentLoadAssetInfo = ::RPG::Client::ComponentAssetLoader__ComponentLoadAssetInfo;
    using ComponentLoadItem = ::RPG::Client::ComponentAssetLoader__ComponentLoadItem;
    using KPIMOEDONLE = ::RPG::Client::ComponentAssetLoader__KPIMOEDONLE;
    using LCFEAHNHELC = ::RPG::Client::ComponentAssetLoader__LCFEAHNHELC;
    using LoadOption = ::RPG::Client::ComponentAssetLoader__LoadOption;
    using ECCHPNHEFIG = ::RPG::Client::ComponentAssetLoader__ECCHPNHEFIG;
    using PJKKJHGPOHF = ::RPG::Client::ComponentAssetLoader__PJKKJHGPOHF;
    using LDECMGONIAF = ::RPG::Client::ComponentAssetLoader__LDECMGONIAF;
    using CDOEINGABLD = ::RPG::Client::ComponentAssetLoader__CDOEINGABLD;
    using CCCPIBHKCAO = ::RPG::Client::ComponentAssetLoader__CCCPIBHKCAO;
    using m_CollectAllRefAssetPath_d_u_17 = ::RPG::Client::ComponentAssetLoader__m_CollectAllRefAssetPath_d_u_17;
    ::RPG::Client::ComponentAssetLoader__LoadOption Option; // 0x18
    ::System::Int32 DefaultStateIndex; // 0x1C
    ::Il2CppArray<::RPG::Client::ComponentAssetLoader__ComponentLoadItem*>* LoadItems; // 0x20
    ::Il2CppArray<::RPG::Client::ComponentAssetSkinItem*>* SkinItems; // 0x28
    ::System::Boolean FMNJGFHAPEA; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 DHCEILDDGLA; // 0x34
    ::Il2CppList<::UnityEngine::Object*>* IGKKDEPNHIJ; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE65B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDE649C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xDE64B60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xDE64C30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDE64E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDE64ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDE64F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLoadStateIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLoadStateIndex { static constexpr ::std::uintptr_t rva = 0xDE64DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoadStateIndex"; using Fn = Fn_SetLoadStateIndex; };
    ::System::Void SetLoadStateIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_SETLOADSTATEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_SETLOADSTATEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLoadState = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLoadState { static constexpr ::std::uintptr_t rva = 0xDE64AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoadState"; using Fn = Fn_SetLoadState; };
    ::System::Void SetLoadState(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_SETLOADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_SETLOADSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSkin = ::System::Void (*)(void*, ::RPG::Client::ComponentAssetSkinType, ::System::String*, const ::MethodInfo*);
    struct Hook_SetSkin { static constexpr ::std::uintptr_t rva = 0xDE65260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkin"; using Fn = Fn_SetSkin; };
    ::System::Void SetSkin(::RPG::Client::ComponentAssetSkinType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_SETSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComponentAssetSkinType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_SETSKIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSkinResMapping = ::System::Void (*)(void*, ::RPG::Client::ComponentAssetSkinType, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_SetSkinResMapping { static constexpr ::std::uintptr_t rva = 0xDE653F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkinResMapping"; using Fn = Fn_SetSkinResMapping; };
    ::System::Void SetSkinResMapping(::RPG::Client::ComponentAssetSkinType a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_SETSKINRESMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComponentAssetSkinType, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_SETSKINRESMAPPING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CollectAllRefAssetPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectAllRefAssetPath { static constexpr ::std::uintptr_t rva = 0xDE65720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CollectAllRefAssetPath"; using Fn = Fn_CollectAllRefAssetPath; };
    ::Il2CppObject* CollectAllRefAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_COLLECTALLREFASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_COLLECTALLREFASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CollectAllRefAssetPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NCMAFAJHDBD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NCMAFAJHDBD { static constexpr ::std::uintptr_t rva = 0xDE65020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCMAFAJHDBD"; using Fn = Fn_NCMAFAJHDBD; };
    ::System::Void NCMAFAJHDBD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_NCMAFAJHDBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_NCMAFAJHDBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMHFHECFHBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMHFHECFHBI { static constexpr ::std::uintptr_t rva = 0xDE651D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMHFHECFHBI"; using Fn = Fn_JMHFHECFHBI; };
    ::System::Void JMHFHECFHBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_JMHFHECFHBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_JMHFHECFHBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NACAGCKCIEO = ::System::Boolean (*)(void*, ::RPG::Client::ComponentAssetLoader__LoadOption, const ::MethodInfo*);
    struct Hook_NACAGCKCIEO { static constexpr ::std::uintptr_t rva = 0xDE64A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NACAGCKCIEO"; using Fn = Fn_NACAGCKCIEO; };
    ::System::Boolean NACAGCKCIEO(::RPG::Client::ComponentAssetLoader__LoadOption a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_NACAGCKCIEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ComponentAssetLoader__LoadOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_NACAGCKCIEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LoadState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadState { static constexpr ::std::uintptr_t rva = 0xDE65A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadState"; using Fn = Fn_get_LoadState; };
    ::System::Boolean get_LoadState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_GET_LOADSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_GET_LOADSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadStateIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadStateIndex { static constexpr ::std::uintptr_t rva = 0xDE65A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadStateIndex"; using Fn = Fn_get_LoadStateIndex; };
    ::System::Int32 get_LoadStateIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_GET_LOADSTATEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_GET_LOADSTATEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalStateCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalStateCount { static constexpr ::std::uintptr_t rva = 0xDE65A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalStateCount"; using Fn = Fn_get_TotalStateCount; };
    ::System::Int32 get_TotalStateCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_GET_TOTALSTATECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_GET_TOTALSTATECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentAssetLoader) == 0x40, "ComponentAssetLoader size mismatch");
static_assert(offsetof(ComponentAssetLoader, Option) == 0x18, "ComponentAssetLoader.Option offset mismatch");
static_assert(offsetof(ComponentAssetLoader, DefaultStateIndex) == 0x1C, "ComponentAssetLoader.DefaultStateIndex offset mismatch");
static_assert(offsetof(ComponentAssetLoader, LoadItems) == 0x20, "ComponentAssetLoader.LoadItems offset mismatch");
static_assert(offsetof(ComponentAssetLoader, SkinItems) == 0x28, "ComponentAssetLoader.SkinItems offset mismatch");
static_assert(offsetof(ComponentAssetLoader, FMNJGFHAPEA) == 0x30, "ComponentAssetLoader.FMNJGFHAPEA offset mismatch");
static_assert(offsetof(ComponentAssetLoader, DHCEILDDGLA) == 0x34, "ComponentAssetLoader.DHCEILDDGLA offset mismatch");
static_assert(offsetof(ComponentAssetLoader, IGKKDEPNHIJ) == 0x38, "ComponentAssetLoader.IGKKDEPNHIJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
