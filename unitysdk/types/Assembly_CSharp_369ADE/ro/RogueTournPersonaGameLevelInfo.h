#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/nh/NHMPGNHBBLC.h"

#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF43C930)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF43EFE0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_SYNCFULL_OFFSET UNITYSDK_OFFSET(0xF43E180)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_SYNCINCREMENTAL_OFFSET UNITYSDK_OFFSET(0xF43F850)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xF43FD10)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_RPG_CLIENT_IROGUETOURNGAMELEVELLINEAR_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xF43FDD0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_SYNCLAYERSFULL_OFFSET UNITYSDK_OFFSET(0xF43F250)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_SYNCLAYERSINCREMENTAL_OFFSET UNITYSDK_OFFSET(0xF43F8C0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GETORFILLLAYERTOINDEX_OFFSET UNITYSDK_OFFSET(0xF43FEF0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF4400A0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_LAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xF4400E0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_LAYERS_OFFSET UNITYSDK_OFFSET(0xF440130)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_RPG_CLIENT_IROGUETOURNGAMELEVEL_GET_LAYERS_OFFSET UNITYSDK_OFFSET(0xF440170)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_CURLAYER_OFFSET UNITYSDK_OFFSET(0xF43D920)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_RPG_CLIENT_IROGUETOURNGAMELEVEL_GET_CURLAYER_OFFSET UNITYSDK_OFFSET(0xF4401D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaGameLevelInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70855u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Layers = 0x10u;
    static constexpr ::std::size_t kField_m_CurLayerIndex = 0x18u;
    static constexpr ::std::size_t kField_m_Status = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF43C930u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF43EFE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncFull = 0xF43E180u;
    static constexpr int kSlot_SyncFull = 7;
    static constexpr ::std::uintptr_t kRva_SyncIncremental = 0xF43F850u;
    static constexpr int kSlot_SyncIncremental = 8;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xF43FD10u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueTournGameLevelLinear_get_Item = 0xF43FDD0u;
    static constexpr int kSlot_RPG_Client_IRogueTournGameLevelLinear_get_Item = 13;
    static constexpr ::std::uintptr_t kRva_m_SyncLayersFull = 0xF43F250u;
    static constexpr ::std::uintptr_t kRva_m_SyncLayersIncremental = 0xF43F8C0u;
    static constexpr ::std::uintptr_t kRva_m_GetOrFillLayerToIndex = 0xF43FEF0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF4400A0u;
    static constexpr int kSlot_get_Status = 9;
    static constexpr ::std::uintptr_t kRva_get_LayerCount = 0xF4400E0u;
    static constexpr int kSlot_get_LayerCount = 10;
    static constexpr ::std::uintptr_t kRva_get_Layers = 0xF440130u;
    static constexpr int kSlot_get_Layers = 6;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueTournGameLevel_get_Layers = 0xF440170u;
    static constexpr int kSlot_RPG_Client_IRogueTournGameLevel_get_Layers = 12;
    static constexpr ::std::uintptr_t kRva_get_CurLayer = 0xF43D920u;
    static constexpr int kSlot_get_CurLayer = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IRogueTournGameLevel_get_CurLayer = 0xF4401D0u;
    static constexpr int kSlot_RPG_Client_IRogueTournGameLevel_get_CurLayer = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaGameLevelInfo_TypeDefinitionIndex = 70855u;
#pragma pack(push, 1)
class RogueTournPersonaGameLevelInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournPersonaGameLevelInfo__u_u_c;
    ::Il2CppList<::RPG::Client::IRogueTournPersonaGameLevelLayer*>* m_Layers; // 0x10
    ::System::UInt32 m_CurLayerIndex; // 0x18
    ::NHMPGNHBBLC m_Status; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF43C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF43EFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncFull = ::System::Void (*)(void*, ::ONPOFJPEBMJ*, const ::MethodInfo*);
    struct Hook_SyncFull { static constexpr ::std::uintptr_t rva = 0xF43E180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SyncFull"; using Fn = Fn_SyncFull; };
    ::System::Void SyncFull(::ONPOFJPEBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_SYNCFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONPOFJPEBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_SYNCFULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncFull(::ONPOFJPEBMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_SyncIncremental = ::System::Void (*)(void*, ::NLIOPBPOBHB*, const ::MethodInfo*);
    struct Hook_SyncIncremental { static constexpr ::std::uintptr_t rva = 0xF43F850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SyncIncremental"; using Fn = Fn_SyncIncremental; };
    ::System::Void SyncIncremental(::NLIOPBPOBHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_SYNCINCREMENTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLIOPBPOBHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_SYNCINCREMENTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncIncremental(::NLIOPBPOBHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_Item = ::RPG::Client::IRogueTournPersonaGameLevelLayer* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xF43FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::IRogueTournPersonaGameLevelLayer* get_Item(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaGameLevelLayer* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_Client_IRogueTournGameLevelLinear_get_Item = ::RPG::Client::IRogueTournGameLevelLayerLinear* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueTournGameLevelLinear_get_Item { static constexpr ::std::uintptr_t rva = 0xF43FDD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.Client.IRogueTournGameLevelLinear.get_Item"; using Fn = Fn_RPG_Client_IRogueTournGameLevelLinear_get_Item; };
    ::RPG::Client::IRogueTournGameLevelLayerLinear* RPG_Client_IRogueTournGameLevelLinear_get_Item(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_RPG_CLIENT_IROGUETOURNGAMELEVELLINEAR_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelLayerLinear* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_RPG_CLIENT_IROGUETOURNGAMELEVELLINEAR_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameLevelLayerLinear* CallVirtual_RPG_Client_IRogueTournGameLevelLinear_get_Item(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameLevelLayerLinear*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_m_SyncLayersFull = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncLayersFull { static constexpr ::std::uintptr_t rva = 0xF43F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLayersFull"; using Fn = Fn_m_SyncLayersFull; };
    ::System::Void m_SyncLayersFull(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_SYNCLAYERSFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_SYNCLAYERSFULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncLayersIncremental = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncLayersIncremental { static constexpr ::std::uintptr_t rva = 0xF43F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLayersIncremental"; using Fn = Fn_m_SyncLayersIncremental; };
    ::System::Void m_SyncLayersIncremental(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_SYNCLAYERSINCREMENTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_SYNCLAYERSINCREMENTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrFillLayerToIndex = ::RPG::Client::RogueTournPersonaGameLevelLayerData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetOrFillLayerToIndex { static constexpr ::std::uintptr_t rva = 0xF43FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrFillLayerToIndex"; using Fn = Fn_m_GetOrFillLayerToIndex; };
    ::RPG::Client::RogueTournPersonaGameLevelLayerData* m_GetOrFillLayerToIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GETORFILLLAYERTOINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaGameLevelLayerData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GETORFILLLAYERTOINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::NHMPGNHBBLC (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF4400A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::NHMPGNHBBLC get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NHMPGNHBBLC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NHMPGNHBBLC CallVirtual_get_Status() {
        return ::unitysdk::invoke_virtual<::NHMPGNHBBLC>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_LayerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerCount { static constexpr ::std::uintptr_t rva = 0xF4400E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_LayerCount"; using Fn = Fn_get_LayerCount; };
    ::System::UInt32 get_LayerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_LAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_LAYERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LayerCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Layers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Layers { static constexpr ::std::uintptr_t rva = 0xF440130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Layers"; using Fn = Fn_get_Layers; };
    ::Il2CppObject* get_Layers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_LAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_LAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Layers() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_RPG_Client_IRogueTournGameLevel_get_Layers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueTournGameLevel_get_Layers { static constexpr ::std::uintptr_t rva = 0xF440170u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.Client.IRogueTournGameLevel.get_Layers"; using Fn = Fn_RPG_Client_IRogueTournGameLevel_get_Layers; };
    ::Il2CppObject* RPG_Client_IRogueTournGameLevel_get_Layers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_RPG_CLIENT_IROGUETOURNGAMELEVEL_GET_LAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_RPG_CLIENT_IROGUETOURNGAMELEVEL_GET_LAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_RPG_Client_IRogueTournGameLevel_get_Layers() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_CurLayer = ::RPG::Client::IRogueTournPersonaGameLevelLayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLayer { static constexpr ::std::uintptr_t rva = 0xF43D920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CurLayer"; using Fn = Fn_get_CurLayer; };
    ::RPG::Client::IRogueTournPersonaGameLevelLayer* get_CurLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_CURLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaGameLevelLayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_GET_CURLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournPersonaGameLevelLayer* CallVirtual_get_CurLayer() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournPersonaGameLevelLayer*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RPG_Client_IRogueTournGameLevel_get_CurLayer = ::RPG::Client::IRogueTournGameLevelLayer* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IRogueTournGameLevel_get_CurLayer { static constexpr ::std::uintptr_t rva = 0xF4401D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.Client.IRogueTournGameLevel.get_CurLayer"; using Fn = Fn_RPG_Client_IRogueTournGameLevel_get_CurLayer; };
    ::RPG::Client::IRogueTournGameLevelLayer* RPG_Client_IRogueTournGameLevel_get_CurLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_RPG_CLIENT_IROGUETOURNGAMELEVEL_GET_CURLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelLayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMELEVELINFO_RPG_CLIENT_IROGUETOURNGAMELEVEL_GET_CURLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameLevelLayer* CallVirtual_RPG_Client_IRogueTournGameLevel_get_CurLayer() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameLevelLayer*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaGameLevelInfo) == 0x20, "RogueTournPersonaGameLevelInfo size mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelInfo, m_Layers) == 0x10, "RogueTournPersonaGameLevelInfo.m_Layers offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelInfo, m_CurLayerIndex) == 0x18, "RogueTournPersonaGameLevelInfo.m_CurLayerIndex offset mismatch");
static_assert(offsetof(RogueTournPersonaGameLevelInfo, m_Status) == 0x1C, "RogueTournPersonaGameLevelInfo.m_Status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
