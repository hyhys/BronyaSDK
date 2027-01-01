#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/pf/PFKHKAMBHBN.h"

#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF38FF40)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF390370)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SYNCALL_OFFSET UNITYSDK_OFFSET(0xF390730)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xF390970)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GETCURLAYERINFO_OFFSET UNITYSDK_OFFSET(0xF3916B0)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GETCURROOMINFO_OFFSET UNITYSDK_OFFSET(0xF391020)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GETFINISHEDROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF392A90)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GETALLROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF392BE0)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SYNCLAYERS_OFFSET UNITYSDK_OFFSET(0xF3924E0)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF392D70)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF392D80)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_CURLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xF392D90)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SET_CURLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xF392DA0)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_LAYERINFOCOL_OFFSET UNITYSDK_OFFSET(0xF392DB0)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SET_LAYERINFOCOL_OFFSET UNITYSDK_OFFSET(0xF392DC0)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_LAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xF392DD0)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_OPTIONALLAYEREFFECTINFO_OFFSET UNITYSDK_OFFSET(0xF392E30)
#define RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SET_OPTIONALLAYEREFFECTINFO_OFFSET UNITYSDK_OFFSET(0xF392E40)

namespace RPG::Client {
namespace offsets {
struct RogueMagicGameLevelInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70537u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OptionalLayerEffectInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LayerInfoCol_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurLayerIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF38FF40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF390370u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncAll = 0xF390730u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xF390970u;
    static constexpr ::std::uintptr_t kRva_GetCurLayerInfo = 0xF3916B0u;
    static constexpr ::std::uintptr_t kRva_GetCurRoomInfo = 0xF391020u;
    static constexpr ::std::uintptr_t kRva_GetFinishedRoomCount = 0xF392A90u;
    static constexpr ::std::uintptr_t kRva_GetAllRoomCount = 0xF392BE0u;
    static constexpr ::std::uintptr_t kRva_m_SyncLayers = 0xF3924E0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF392D70u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF392D80u;
    static constexpr ::std::uintptr_t kRva_get_CurLayerIndex = 0xF392D90u;
    static constexpr ::std::uintptr_t kRva_set_CurLayerIndex = 0xF392DA0u;
    static constexpr ::std::uintptr_t kRva_get_LayerInfoCol = 0xF392DB0u;
    static constexpr ::std::uintptr_t kRva_set_LayerInfoCol = 0xF392DC0u;
    static constexpr ::std::uintptr_t kRva_get_LayerCount = 0xF392DD0u;
    static constexpr ::std::uintptr_t kRva_get_OptionalLayerEffectInfo = 0xF392E30u;
    static constexpr ::std::uintptr_t kRva_set_OptionalLayerEffectInfo = 0xF392E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicGameLevelInfo_TypeDefinitionIndex = 70537u;
#pragma pack(push, 1)
class RogueMagicGameLevelInfo : public ::Il2CppObject {
public:
    ::RPG::Client::RogueMagicLayerEffectInfo* m_OptionalLayerEffectInfo_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameLayerInfo*>* m_LayerInfoCol_k_u_BackingField; // 0x18
    ::System::UInt32 m_CurLayerIndex_k_u_BackingField; // 0x20
    ::PFKHKAMBHBN m_Status_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF38FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF390370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncAll = ::System::Void (*)(void*, ::KDHAIFIOKDN*, const ::MethodInfo*);
    struct Hook_SyncAll { static constexpr ::std::uintptr_t rva = 0xF390730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAll"; using Fn = Fn_SyncAll; };
    ::System::Void SyncAll(::KDHAIFIOKDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SYNCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDHAIFIOKDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SYNCALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, ::MAHGFIIOPHL*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xF390970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(::MAHGFIIOPHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAHGFIIOPHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SYNCUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurLayerInfo = ::RPG::Client::RogueMagicGameLayerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurLayerInfo { static constexpr ::std::uintptr_t rva = 0xF3916B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurLayerInfo"; using Fn = Fn_GetCurLayerInfo; };
    ::RPG::Client::RogueMagicGameLayerInfo* GetCurLayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GETCURLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicGameLayerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GETCURLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurRoomInfo = ::RPG::Client::RogueMagicGameRoomInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurRoomInfo { static constexpr ::std::uintptr_t rva = 0xF391020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurRoomInfo"; using Fn = Fn_GetCurRoomInfo; };
    ::RPG::Client::RogueMagicGameRoomInfo* GetCurRoomInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GETCURROOMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicGameRoomInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GETCURROOMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishedRoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishedRoomCount { static constexpr ::std::uintptr_t rva = 0xF392A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedRoomCount"; using Fn = Fn_GetFinishedRoomCount; };
    ::System::UInt32 GetFinishedRoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GETFINISHEDROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GETFINISHEDROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllRoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllRoomCount { static constexpr ::std::uintptr_t rva = 0xF392BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRoomCount"; using Fn = Fn_GetAllRoomCount; };
    ::System::UInt32 GetAllRoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GETALLROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GETALLROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncLayers = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SyncLayers { static constexpr ::std::uintptr_t rva = 0xF3924E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLayers"; using Fn = Fn_m_SyncLayers; };
    ::System::Void m_SyncLayers(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SYNCLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SYNCLAYERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Status = ::PFKHKAMBHBN (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF392D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::PFKHKAMBHBN get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PFKHKAMBHBN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::PFKHKAMBHBN, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF392D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::PFKHKAMBHBN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFKHKAMBHBN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurLayerIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLayerIndex { static constexpr ::std::uintptr_t rva = 0xF392D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLayerIndex"; using Fn = Fn_get_CurLayerIndex; };
    ::System::UInt32 get_CurLayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_CURLAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_CURLAYERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurLayerIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurLayerIndex { static constexpr ::std::uintptr_t rva = 0xF392DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurLayerIndex"; using Fn = Fn_set_CurLayerIndex; };
    ::System::Void set_CurLayerIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SET_CURLAYERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SET_CURLAYERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerInfoCol = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameLayerInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerInfoCol { static constexpr ::std::uintptr_t rva = 0xF392DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerInfoCol"; using Fn = Fn_get_LayerInfoCol; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameLayerInfo*>* get_LayerInfoCol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_LAYERINFOCOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameLayerInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_LAYERINFOCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LayerInfoCol = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameLayerInfo*>*, const ::MethodInfo*);
    struct Hook_set_LayerInfoCol { static constexpr ::std::uintptr_t rva = 0xF392DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LayerInfoCol"; using Fn = Fn_set_LayerInfoCol; };
    ::System::Void set_LayerInfoCol(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameLayerInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SET_LAYERINFOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicGameLayerInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SET_LAYERINFOCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerCount { static constexpr ::std::uintptr_t rva = 0xF392DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerCount"; using Fn = Fn_get_LayerCount; };
    ::System::UInt32 get_LayerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_LAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_LAYERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionalLayerEffectInfo = ::RPG::Client::RogueMagicLayerEffectInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionalLayerEffectInfo { static constexpr ::std::uintptr_t rva = 0xF392E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionalLayerEffectInfo"; using Fn = Fn_get_OptionalLayerEffectInfo; };
    ::RPG::Client::RogueMagicLayerEffectInfo* get_OptionalLayerEffectInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_OPTIONALLAYEREFFECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicLayerEffectInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_GET_OPTIONALLAYEREFFECTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionalLayerEffectInfo = ::System::Void (*)(void*, ::RPG::Client::RogueMagicLayerEffectInfo*, const ::MethodInfo*);
    struct Hook_set_OptionalLayerEffectInfo { static constexpr ::std::uintptr_t rva = 0xF392E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionalLayerEffectInfo"; using Fn = Fn_set_OptionalLayerEffectInfo; };
    ::System::Void set_OptionalLayerEffectInfo(::RPG::Client::RogueMagicLayerEffectInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SET_OPTIONALLAYEREFFECTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicLayerEffectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMELEVELINFO_SET_OPTIONALLAYEREFFECTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicGameLevelInfo) == 0x28, "RogueMagicGameLevelInfo size mismatch");
static_assert(offsetof(RogueMagicGameLevelInfo, m_OptionalLayerEffectInfo_k_u_BackingField) == 0x10, "RogueMagicGameLevelInfo.m_OptionalLayerEffectInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameLevelInfo, m_LayerInfoCol_k_u_BackingField) == 0x18, "RogueMagicGameLevelInfo.m_LayerInfoCol_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameLevelInfo, m_CurLayerIndex_k_u_BackingField) == 0x20, "RogueMagicGameLevelInfo.m_CurLayerIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMagicGameLevelInfo, m_Status_k_u_BackingField) == 0x24, "RogueMagicGameLevelInfo.m_Status_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
