#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE4B970)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE4B9C0)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_CELLSUBDATA_OFFSET UNITYSDK_OFFSET(0xEE4A540)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_CELLSUBDATA_OFFSET UNITYSDK_OFFSET(0xEE4A560)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xEE4A580)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xEE4A5A0)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_CELLBOUND_OFFSET UNITYSDK_OFFSET(0xEE4A5C0)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_CELLBOUND_OFFSET UNITYSDK_OFFSET(0xEE4A5F0)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_USECOMPRESSION_OFFSET UNITYSDK_OFFSET(0xEE4A620)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_USECOMPRESSION_OFFSET UNITYSDK_OFFSET(0xEE4A640)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xEE4A660)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xEE4A680)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_LIGHTVISIBILITYDATA_OFFSET UNITYSDK_OFFSET(0xEE4A6A0)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_LIGHTVISIBILITYDATA_OFFSET UNITYSDK_OFFSET(0xEE4A6C0)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_JJHDOBJAAIH_OFFSET UNITYSDK_OFFSET(0xEE4A6E0)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_PMJJDOCILAC_OFFSET UNITYSDK_OFFSET(0xEE4A7D0)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0xEE4A880)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_HFGAKMOEBCB_OFFSET UNITYSDK_OFFSET(0xEE4A9D0)
#define RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_DPPDABEPIJF_OFFSET UNITYSDK_OFFSET(0xEE4B800)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct OfflineCullingCellData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77114u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelfData = 0x18u;
    static constexpr ::std::size_t kField_ChildData = 0x20u;
    static constexpr ::std::size_t kField_SelfIndex = 0x28u;
    static constexpr ::std::uint32_t kStatic_PartitionMask = 0x8890u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE4B970u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE4B9C0u;
    static constexpr ::std::uintptr_t kRva_get_CellSubData = 0xEE4A540u;
    static constexpr ::std::uintptr_t kRva_set_CellSubData = 0xEE4A560u;
    static constexpr ::std::uintptr_t kRva_get_CellSize = 0xEE4A580u;
    static constexpr ::std::uintptr_t kRva_set_CellSize = 0xEE4A5A0u;
    static constexpr ::std::uintptr_t kRva_get_CellBound = 0xEE4A5C0u;
    static constexpr ::std::uintptr_t kRva_set_CellBound = 0xEE4A5F0u;
    static constexpr ::std::uintptr_t kRva_get_UseCompression = 0xEE4A620u;
    static constexpr ::std::uintptr_t kRva_set_UseCompression = 0xEE4A640u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xEE4A660u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xEE4A680u;
    static constexpr ::std::uintptr_t kRva_get_LightVisibilityData = 0xEE4A6A0u;
    static constexpr ::std::uintptr_t kRva_set_LightVisibilityData = 0xEE4A6C0u;
    static constexpr ::std::uintptr_t kRva_JJHDOBJAAIH = 0xEE4A6E0u;
    static constexpr ::std::uintptr_t kRva_PMJJDOCILAC = 0xEE4A7D0u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0xEE4A880u;
    static constexpr ::std::uintptr_t kRva_HFGAKMOEBCB = 0xEE4A9D0u;
    static constexpr ::std::uintptr_t kRva_DPPDABEPIJF = 0xEE4B800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OfflineCullingCellData_TypeDefinitionIndex = 77114u;
#pragma pack(push, 1)
class OfflineCullingCellData : public ::UnityEngine::ScriptableObject {
public:
    ::RPG::Client::OpenWorld::OfflineCullingCellSerializeData* SelfData; // 0x18
    ::Il2CppList<::RPG::Client::OpenWorld::OfflineCullingCellSerializeData*>* ChildData; // 0x20
    ::RPG::GameCore::OfflineCullingIndex* SelfIndex; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PartitionMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OfflineCullingCellData_TypeDefinitionIndex, 0x8890u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE4B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE4B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CellSubData = ::Il2CppList<::RPG::Client::OpenWorld::OfflineCullingCellSubData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellSubData { static constexpr ::std::uintptr_t rva = 0xEE4A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellSubData"; using Fn = Fn_get_CellSubData; };
    ::Il2CppList<::RPG::Client::OpenWorld::OfflineCullingCellSubData*>* get_CellSubData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_CELLSUBDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OpenWorld::OfflineCullingCellSubData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_CELLSUBDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellSubData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::OpenWorld::OfflineCullingCellSubData*>*, const ::MethodInfo*);
    struct Hook_set_CellSubData { static constexpr ::std::uintptr_t rva = 0xEE4A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellSubData"; using Fn = Fn_set_CellSubData; };
    ::System::Void set_CellSubData(::Il2CppList<::RPG::Client::OpenWorld::OfflineCullingCellSubData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_CELLSUBDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::OpenWorld::OfflineCullingCellSubData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_CELLSUBDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CellSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellSize { static constexpr ::std::uintptr_t rva = 0xEE4A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellSize"; using Fn = Fn_get_CellSize; };
    ::System::Single get_CellSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_CELLSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_CELLSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CellSize { static constexpr ::std::uintptr_t rva = 0xEE4A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellSize"; using Fn = Fn_set_CellSize; };
    ::System::Void set_CellSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_CELLSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_CELLSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CellBound = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellBound { static constexpr ::std::uintptr_t rva = 0xEE4A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellBound"; using Fn = Fn_get_CellBound; };
    ::UnityEngine::Bounds get_CellBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_CELLBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_CELLBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellBound = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_set_CellBound { static constexpr ::std::uintptr_t rva = 0xEE4A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellBound"; using Fn = Fn_set_CellBound; };
    ::System::Void set_CellBound(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_CELLBOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_CELLBOUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseCompression = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCompression { static constexpr ::std::uintptr_t rva = 0xEE4A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCompression"; using Fn = Fn_get_UseCompression; };
    ::System::Boolean get_UseCompression(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_USECOMPRESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_USECOMPRESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseCompression = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseCompression { static constexpr ::std::uintptr_t rva = 0xEE4A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCompression"; using Fn = Fn_set_UseCompression; };
    ::System::Void set_UseCompression(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_USECOMPRESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_USECOMPRESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xEE4A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int64 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xEE4A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LightVisibilityData = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightVisibilityData { static constexpr ::std::uintptr_t rva = 0xEE4A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightVisibilityData"; using Fn = Fn_get_LightVisibilityData; };
    ::Il2CppList<::System::Int32>* get_LightVisibilityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_LIGHTVISIBILITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_GET_LIGHTVISIBILITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LightVisibilityData = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_LightVisibilityData { static constexpr ::std::uintptr_t rva = 0xEE4A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightVisibilityData"; using Fn = Fn_set_LightVisibilityData; };
    ::System::Void set_LightVisibilityData(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_LIGHTVISIBILITYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_SET_LIGHTVISIBILITYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJHDOBJAAIH = ::RPG::Client::OpenWorld::OfflineCullingCellSerializeData* (*)(void*, const ::MethodInfo*);
    struct Hook_JJHDOBJAAIH { static constexpr ::std::uintptr_t rva = 0xEE4A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJHDOBJAAIH"; using Fn = Fn_JJHDOBJAAIH; };
    ::RPG::Client::OpenWorld::OfflineCullingCellSerializeData* JJHDOBJAAIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_JJHDOBJAAIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::OfflineCullingCellSerializeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_JJHDOBJAAIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMJJDOCILAC = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::OfflineCullingCellSerializeData*, const ::MethodInfo*);
    struct Hook_PMJJDOCILAC { static constexpr ::std::uintptr_t rva = 0xEE4A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMJJDOCILAC"; using Fn = Fn_PMJJDOCILAC; };
    ::System::Void PMJJDOCILAC(::RPG::Client::OpenWorld::OfflineCullingCellSerializeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_PMJJDOCILAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::OfflineCullingCellSerializeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_PMJJDOCILAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0xEE4A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFGAKMOEBCB = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_HFGAKMOEBCB { static constexpr ::std::uintptr_t rva = 0xEE4A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFGAKMOEBCB"; using Fn = Fn_HFGAKMOEBCB; };
    ::System::Void HFGAKMOEBCB(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_HFGAKMOEBCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_HFGAKMOEBCB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DPPDABEPIJF = ::System::Void (*)(void*, ::Il2CppList<::System::Single>*, ::System::Single, const ::MethodInfo*);
    struct Hook_DPPDABEPIJF { static constexpr ::std::uintptr_t rva = 0xEE4B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPPDABEPIJF"; using Fn = Fn_DPPDABEPIJF; };
    ::System::Void DPPDABEPIJF(::Il2CppList<::System::Single>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_DPPDABEPIJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Single>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_OFFLINECULLINGCELLDATA_DPPDABEPIJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OfflineCullingCellData) == 0x30, "OfflineCullingCellData size mismatch");
static_assert(offsetof(OfflineCullingCellData, SelfData) == 0x18, "OfflineCullingCellData.SelfData offset mismatch");
static_assert(offsetof(OfflineCullingCellData, ChildData) == 0x20, "OfflineCullingCellData.ChildData offset mismatch");
static_assert(offsetof(OfflineCullingCellData, SelfIndex) == 0x28, "OfflineCullingCellData.SelfIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
