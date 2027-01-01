#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF38AF70)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_INIT_OFFSET UNITYSDK_OFFSET(0xF38B0F0)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF38B710)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SYNCAREAS_OFFSET UNITYSDK_OFFSET(0xF38B860)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SYNCDIFFCOMPS_OFFSET UNITYSDK_OFFSET(0xF38C290)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETAREA_OFFSET UNITYSDK_OFFSET(0xF38BCE0)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETREGULARAREAS_OFFSET UNITYSDK_OFFSET(0xF38C820)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETCUSTOMAREAS_OFFSET UNITYSDK_OFFSET(0xF38CAB0)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETGUIDEAREA_OFFSET UNITYSDK_OFFSET(0xF38CCA0)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETFINALAREA_OFFSET UNITYSDK_OFFSET(0xF38CE00)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_ISGUIDEAREAPASSED_OFFSET UNITYSDK_OFFSET(0xF38CF60)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETDIFFCOMP_OFFSET UNITYSDK_OFFSET(0xF38C730)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETDIFFCOMPIDSBYLEVEL_OFFSET UNITYSDK_OFFSET(0xF38CFC0)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETDIFFCOMPDATABYLEVEL_OFFSET UNITYSDK_OFFSET(0xF38D1C0)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_TRYGETCACHEDDIFFCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF38D2B0)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SETCACHEDDIFFCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF38D380)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_CLEARCACHEDDIFFCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF38D3E0)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GET_AREADATAITEMS_OFFSET UNITYSDK_OFFSET(0xF38D440)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SET_AREADATAITEMS_OFFSET UNITYSDK_OFFSET(0xF38D450)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GET_DIFFCOMPITEMS_OFFSET UNITYSDK_OFFSET(0xF38D460)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SET_DIFFCOMPITEMS_OFFSET UNITYSDK_OFFSET(0xF38D470)
#define RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GET_MAXDIFFCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF38D480)

namespace RPG::Client {
namespace offsets {
struct RogueMagicAreaCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70530u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AreaDataItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DiffCompLevel2ID = 0x18u;
    static constexpr ::std::size_t kField_m_DiffCompItems_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF38AF70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF38B0F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF38B710u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncAreas = 0xF38B860u;
    static constexpr ::std::uintptr_t kRva_SyncDiffComps = 0xF38C290u;
    static constexpr ::std::uintptr_t kRva_GetArea = 0xF38BCE0u;
    static constexpr ::std::uintptr_t kRva_GetRegularAreas = 0xF38C820u;
    static constexpr ::std::uintptr_t kRva_GetCustomAreas = 0xF38CAB0u;
    static constexpr ::std::uintptr_t kRva_GetGuideArea = 0xF38CCA0u;
    static constexpr ::std::uintptr_t kRva_GetFinalArea = 0xF38CE00u;
    static constexpr ::std::uintptr_t kRva_IsGuideAreaPassed = 0xF38CF60u;
    static constexpr ::std::uintptr_t kRva_GetDiffComp = 0xF38C730u;
    static constexpr ::std::uintptr_t kRva_GetDiffCompIDsByLevel = 0xF38CFC0u;
    static constexpr ::std::uintptr_t kRva_GetDiffCompDataByLevel = 0xF38D1C0u;
    static constexpr ::std::uintptr_t kRva_TryGetCachedDiffCompLevel = 0xF38D2B0u;
    static constexpr ::std::uintptr_t kRva_SetCachedDiffCompLevel = 0xF38D380u;
    static constexpr ::std::uintptr_t kRva_ClearCachedDiffCompLevel = 0xF38D3E0u;
    static constexpr ::std::uintptr_t kRva_get_AreaDataItems = 0xF38D440u;
    static constexpr ::std::uintptr_t kRva_set_AreaDataItems = 0xF38D450u;
    static constexpr ::std::uintptr_t kRva_get_DiffCompItems = 0xF38D460u;
    static constexpr ::std::uintptr_t kRva_set_DiffCompItems = 0xF38D470u;
    static constexpr ::std::uintptr_t kRva_get_MaxDiffCompLevel = 0xF38D480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicAreaCollection_TypeDefinitionIndex = 70530u;
#pragma pack(push, 1)
class RogueMagicAreaCollection : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicAreaDataItem*>* m_AreaDataItems_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_DiffCompLevel2ID; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicDiffCompDataItem*>* m_DiffCompItems_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF38AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF38B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF38B710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncAreas = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncAreas { static constexpr ::std::uintptr_t rva = 0xF38B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAreas"; using Fn = Fn_SyncAreas; };
    ::System::Void SyncAreas(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SYNCAREAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SYNCAREAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncDiffComps = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncDiffComps { static constexpr ::std::uintptr_t rva = 0xF38C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDiffComps"; using Fn = Fn_SyncDiffComps; };
    ::System::Void SyncDiffComps(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SYNCDIFFCOMPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SYNCDIFFCOMPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetArea = ::RPG::Client::RogueMagicAreaDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetArea { static constexpr ::std::uintptr_t rva = 0xF38BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArea"; using Fn = Fn_GetArea; };
    ::RPG::Client::RogueMagicAreaDataItem* GetArea(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicAreaDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRegularAreas = ::Il2CppList<::RPG::Client::RogueMagicAreaDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRegularAreas { static constexpr ::std::uintptr_t rva = 0xF38C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegularAreas"; using Fn = Fn_GetRegularAreas; };
    ::Il2CppList<::RPG::Client::RogueMagicAreaDataItem*>* GetRegularAreas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETREGULARAREAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicAreaDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETREGULARAREAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCustomAreas = ::Il2CppList<::RPG::Client::RogueMagicAreaDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCustomAreas { static constexpr ::std::uintptr_t rva = 0xF38CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAreas"; using Fn = Fn_GetCustomAreas; };
    ::Il2CppList<::RPG::Client::RogueMagicAreaDataItem*>* GetCustomAreas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETCUSTOMAREAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicAreaDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETCUSTOMAREAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGuideArea = ::RPG::Client::RogueMagicAreaDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuideArea { static constexpr ::std::uintptr_t rva = 0xF38CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideArea"; using Fn = Fn_GetGuideArea; };
    ::RPG::Client::RogueMagicAreaDataItem* GetGuideArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETGUIDEAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicAreaDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETGUIDEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinalArea = ::RPG::Client::RogueMagicAreaDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinalArea { static constexpr ::std::uintptr_t rva = 0xF38CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinalArea"; using Fn = Fn_GetFinalArea; };
    ::RPG::Client::RogueMagicAreaDataItem* GetFinalArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETFINALAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicAreaDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETFINALAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsGuideAreaPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGuideAreaPassed { static constexpr ::std::uintptr_t rva = 0xF38CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideAreaPassed"; using Fn = Fn_IsGuideAreaPassed; };
    ::System::Boolean IsGuideAreaPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_ISGUIDEAREAPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_ISGUIDEAREAPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDiffComp = ::RPG::Client::RogueMagicDiffCompDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiffComp { static constexpr ::std::uintptr_t rva = 0xF38C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiffComp"; using Fn = Fn_GetDiffComp; };
    ::RPG::Client::RogueMagicDiffCompDataItem* GetDiffComp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETDIFFCOMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicDiffCompDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETDIFFCOMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDiffCompIDsByLevel = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiffCompIDsByLevel { static constexpr ::std::uintptr_t rva = 0xF38CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiffCompIDsByLevel"; using Fn = Fn_GetDiffCompIDsByLevel; };
    ::Il2CppList<::System::UInt32>* GetDiffCompIDsByLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETDIFFCOMPIDSBYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETDIFFCOMPIDSBYLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDiffCompDataByLevel = ::RPG::Client::RogueMagicDiffCompDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiffCompDataByLevel { static constexpr ::std::uintptr_t rva = 0xF38D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiffCompDataByLevel"; using Fn = Fn_GetDiffCompDataByLevel; };
    ::RPG::Client::RogueMagicDiffCompDataItem* GetDiffCompDataByLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETDIFFCOMPDATABYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicDiffCompDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GETDIFFCOMPDATABYLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetCachedDiffCompLevel = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetCachedDiffCompLevel { static constexpr ::std::uintptr_t rva = 0xF38D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCachedDiffCompLevel"; using Fn = Fn_TryGetCachedDiffCompLevel; };
    ::System::Boolean TryGetCachedDiffCompLevel(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_TRYGETCACHEDDIFFCOMPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_TRYGETCACHEDDIFFCOMPLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCachedDiffCompLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCachedDiffCompLevel { static constexpr ::std::uintptr_t rva = 0xF38D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCachedDiffCompLevel"; using Fn = Fn_SetCachedDiffCompLevel; };
    ::System::Void SetCachedDiffCompLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SETCACHEDDIFFCOMPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SETCACHEDDIFFCOMPLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCachedDiffCompLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCachedDiffCompLevel { static constexpr ::std::uintptr_t rva = 0xF38D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCachedDiffCompLevel"; using Fn = Fn_ClearCachedDiffCompLevel; };
    ::System::Void ClearCachedDiffCompLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_CLEARCACHEDDIFFCOMPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_CLEARCACHEDDIFFCOMPLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaDataItems = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicAreaDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaDataItems { static constexpr ::std::uintptr_t rva = 0xF38D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaDataItems"; using Fn = Fn_get_AreaDataItems; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicAreaDataItem*>* get_AreaDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GET_AREADATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicAreaDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GET_AREADATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaDataItems = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicAreaDataItem*>*, const ::MethodInfo*);
    struct Hook_set_AreaDataItems { static constexpr ::std::uintptr_t rva = 0xF38D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaDataItems"; using Fn = Fn_set_AreaDataItems; };
    ::System::Void set_AreaDataItems(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicAreaDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SET_AREADATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicAreaDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SET_AREADATAITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiffCompItems = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicDiffCompDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiffCompItems { static constexpr ::std::uintptr_t rva = 0xF38D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiffCompItems"; using Fn = Fn_get_DiffCompItems; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicDiffCompDataItem*>* get_DiffCompItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GET_DIFFCOMPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicDiffCompDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GET_DIFFCOMPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiffCompItems = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicDiffCompDataItem*>*, const ::MethodInfo*);
    struct Hook_set_DiffCompItems { static constexpr ::std::uintptr_t rva = 0xF38D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiffCompItems"; using Fn = Fn_set_DiffCompItems; };
    ::System::Void set_DiffCompItems(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicDiffCompDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SET_DIFFCOMPITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicDiffCompDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_SET_DIFFCOMPITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxDiffCompLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDiffCompLevel { static constexpr ::std::uintptr_t rva = 0xF38D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDiffCompLevel"; using Fn = Fn_get_MaxDiffCompLevel; };
    ::System::UInt32 get_MaxDiffCompLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GET_MAXDIFFCOMPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICAREACOLLECTION_GET_MAXDIFFCOMPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicAreaCollection) == 0x28, "RogueMagicAreaCollection size mismatch");
static_assert(offsetof(RogueMagicAreaCollection, m_AreaDataItems_k_u_BackingField) == 0x10, "RogueMagicAreaCollection.m_AreaDataItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicAreaCollection, m_DiffCompLevel2ID) == 0x18, "RogueMagicAreaCollection.m_DiffCompLevel2ID offset mismatch");
static_assert(offsetof(RogueMagicAreaCollection, m_DiffCompItems_k_u_BackingField) == 0x20, "RogueMagicAreaCollection.m_DiffCompItems_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
