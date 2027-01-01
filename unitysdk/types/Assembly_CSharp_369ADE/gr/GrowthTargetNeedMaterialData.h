#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6B9740)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE6B96A0)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE6B9880)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_CHECKNEEDMATERIALWITHCOMPOSE_OFFSET UNITYSDK_OFFSET(0xE6B99E0)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_GETGROWTHTARGETMINIICONPATH_OFFSET UNITYSDK_OFFSET(0xE6B9BC0)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_ADDNOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xE6B9770)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_REMOVENOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xE6B98D0)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_ENSUREDATA_OFFSET UNITYSDK_OFFSET(0xE6B9A50)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_GETHASVALIDCACHE_OFFSET UNITYSDK_OFFSET(0xE6B9CC0)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_ENSURECOMPOSEMATERIALMAP_OFFSET UNITYSDK_OFFSET(0xE6B9D40)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_UPDATENEEDMATERIALLIST_OFFSET UNITYSDK_OFFSET(0xE6BA6D0)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_UPDATENEEDMATERIALWITHCOMPOSESET_OFFSET UNITYSDK_OFFSET(0xE6BA7A0)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_TRYADDNEEDMATERIALWITHCOMPOSESET_OFFSET UNITYSDK_OFFSET(0xE6BA940)
#define RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_RESETNEEDMATERIALLIST_OFFSET UNITYSDK_OFFSET(0xE6B9C10)

namespace RPG::Client {
namespace offsets {
struct GrowthTargetNeedMaterialData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68720u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NeedMaterialList = 0x10u;
    static constexpr ::std::size_t kField_m_ComposeMaterialMap = 0x18u;
    static constexpr ::std::size_t kField_m_NeedMaterialWithComposeSet = 0x20u;
    static constexpr ::std::size_t kField_m_LastAvatarID = 0x28u;
    static constexpr ::std::size_t kField_m_LastIncludeLowPrioritySkillTree = 0x2Cu;
    static constexpr ::std::size_t kField_m_IgnoreExistingItem = 0x2Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6B9740u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE6B96A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE6B9880u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CheckNeedMaterialWithCompose = 0xE6B99E0u;
    static constexpr ::std::uintptr_t kRva_GetGrowthTargetMiniIconPath = 0xE6B9BC0u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandler = 0xE6B9770u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotifyHandler = 0xE6B98D0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureData = 0xE6B9A50u;
    static constexpr ::std::uintptr_t kRva_m_GetHasValidCache = 0xE6B9CC0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureComposeMaterialMap = 0xE6B9D40u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNeedMaterialList = 0xE6BA6D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNeedMaterialWithComposeSet = 0xE6BA7A0u;
    static constexpr ::std::uintptr_t kRva_m_TryAddNeedMaterialWithComposeSet = 0xE6BA940u;
    static constexpr ::std::uintptr_t kRva_m_ResetNeedMaterialList = 0xE6B9C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrowthTargetNeedMaterialData_TypeDefinitionIndex = 68720u;
#pragma pack(push, 1)
class GrowthTargetNeedMaterialData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GrowthTargetNeedMaterialData__u_u_c;
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_NeedMaterialList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_ComposeMaterialMap; // 0x18
    ::Il2CppObject* m_NeedMaterialWithComposeSet; // 0x20
    ::System::UInt32 m_LastAvatarID; // 0x28
    ::std::uint8_t m_LastIncludeLowPrioritySkillTree[0x2]; // 0x2C (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_IgnoreExistingItem; // 0x2E
    ::std::uint8_t _tail_pad_0x2F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6B9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GrowthTargetNeedMaterialData* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE6B96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GrowthTargetNeedMaterialData* Create(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GrowthTargetNeedMaterialData* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE6B9880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CheckNeedMaterialWithCompose = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckNeedMaterialWithCompose { static constexpr ::std::uintptr_t rva = 0xE6B99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNeedMaterialWithCompose"; using Fn = Fn_CheckNeedMaterialWithCompose; };
    ::System::Boolean CheckNeedMaterialWithCompose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_CHECKNEEDMATERIALWITHCOMPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_CHECKNEEDMATERIALWITHCOMPOSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGrowthTargetMiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGrowthTargetMiniIconPath { static constexpr ::std::uintptr_t rva = 0xE6B9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthTargetMiniIconPath"; using Fn = Fn_GetGrowthTargetMiniIconPath; };
    ::System::String* GetGrowthTargetMiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_GETGROWTHTARGETMINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_GETGROWTHTARGETMINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandler { static constexpr ::std::uintptr_t rva = 0xE6B9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandler"; using Fn = Fn_m_AddNotifyHandler; };
    ::System::Void m_AddNotifyHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_ADDNOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_ADDNOTIFYHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveNotifyHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveNotifyHandler { static constexpr ::std::uintptr_t rva = 0xE6B98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNotifyHandler"; using Fn = Fn_m_RemoveNotifyHandler; };
    ::System::Void m_RemoveNotifyHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_REMOVENOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_REMOVENOTIFYHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureData { static constexpr ::std::uintptr_t rva = 0xE6B9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureData"; using Fn = Fn_m_EnsureData; };
    ::System::Void m_EnsureData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_ENSUREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_ENSUREDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHasValidCache = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHasValidCache { static constexpr ::std::uintptr_t rva = 0xE6B9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHasValidCache"; using Fn = Fn_m_GetHasValidCache; };
    ::System::Boolean m_GetHasValidCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_GETHASVALIDCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_GETHASVALIDCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureComposeMaterialMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureComposeMaterialMap { static constexpr ::std::uintptr_t rva = 0xE6B9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureComposeMaterialMap"; using Fn = Fn_m_EnsureComposeMaterialMap; };
    ::System::Void m_EnsureComposeMaterialMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_ENSURECOMPOSEMATERIALMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_ENSURECOMPOSEMATERIALMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateNeedMaterialList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateNeedMaterialList { static constexpr ::std::uintptr_t rva = 0xE6BA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateNeedMaterialList"; using Fn = Fn_m_UpdateNeedMaterialList; };
    ::System::Void m_UpdateNeedMaterialList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_UPDATENEEDMATERIALLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_UPDATENEEDMATERIALLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateNeedMaterialWithComposeSet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateNeedMaterialWithComposeSet { static constexpr ::std::uintptr_t rva = 0xE6BA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateNeedMaterialWithComposeSet"; using Fn = Fn_m_UpdateNeedMaterialWithComposeSet; };
    ::System::Void m_UpdateNeedMaterialWithComposeSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_UPDATENEEDMATERIALWITHCOMPOSESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_UPDATENEEDMATERIALWITHCOMPOSESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddNeedMaterialWithComposeSet = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryAddNeedMaterialWithComposeSet { static constexpr ::std::uintptr_t rva = 0xE6BA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddNeedMaterialWithComposeSet"; using Fn = Fn_m_TryAddNeedMaterialWithComposeSet; };
    ::System::Void m_TryAddNeedMaterialWithComposeSet(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_TRYADDNEEDMATERIALWITHCOMPOSESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_TRYADDNEEDMATERIALWITHCOMPOSESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetNeedMaterialList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ResetNeedMaterialList { static constexpr ::std::uintptr_t rva = 0xE6B9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetNeedMaterialList"; using Fn = Fn_m_ResetNeedMaterialList; };
    ::System::Void m_ResetNeedMaterialList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_RESETNEEDMATERIALLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHTARGETNEEDMATERIALDATA_RESETNEEDMATERIALLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrowthTargetNeedMaterialData) == 0x30, "GrowthTargetNeedMaterialData size mismatch");
static_assert(offsetof(GrowthTargetNeedMaterialData, m_NeedMaterialList) == 0x10, "GrowthTargetNeedMaterialData.m_NeedMaterialList offset mismatch");
static_assert(offsetof(GrowthTargetNeedMaterialData, m_ComposeMaterialMap) == 0x18, "GrowthTargetNeedMaterialData.m_ComposeMaterialMap offset mismatch");
static_assert(offsetof(GrowthTargetNeedMaterialData, m_NeedMaterialWithComposeSet) == 0x20, "GrowthTargetNeedMaterialData.m_NeedMaterialWithComposeSet offset mismatch");
static_assert(offsetof(GrowthTargetNeedMaterialData, m_LastAvatarID) == 0x28, "GrowthTargetNeedMaterialData.m_LastAvatarID offset mismatch");
static_assert(offsetof(GrowthTargetNeedMaterialData, m_LastIncludeLowPrioritySkillTree) == 0x2C, "GrowthTargetNeedMaterialData.m_LastIncludeLowPrioritySkillTree offset mismatch");
static_assert(offsetof(GrowthTargetNeedMaterialData, m_IgnoreExistingItem) == 0x2E, "GrowthTargetNeedMaterialData.m_IgnoreExistingItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
