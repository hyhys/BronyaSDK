#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE677060)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GET_LAYERCONFIGS_OFFSET UNITYSDK_OFFSET(0xE6777D0)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_INITSHAREDLAYERS_OFFSET UNITYSDK_OFFSET(0xE677810)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xE677B10)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETLAYERS_OFFSET UNITYSDK_OFFSET(0xE677C00)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETACTIVETEDLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xE677DA0)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETACTIVATEDLAYER_OFFSET UNITYSDK_OFFSET(0xE677F90)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETTRAITBACKREMARKLINECONFIGS_OFFSET UNITYSDK_OFFSET(0xE678080)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETTRAITFRONTREMARKLINECONFIGS_OFFSET UNITYSDK_OFFSET(0xE6784D0)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_CONTAINSEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE678520)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETTRAITREMARKLINECONFIGS_OFFSET UNITYSDK_OFFSET(0xE6780D0)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETTRAITREMARKLINECONFIGROWS_OFFSET UNITYSDK_OFFSET(0xE6787D0)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xE678AD0)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GET_VIDEODESC_OFFSET UNITYSDK_OFFSET(0xE678C00)
#define RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GET_VIDEOROW_OFFSET UNITYSDK_OFFSET(0xE678B30)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitConfigBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68535u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__layerConfigs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE677060u;
    static constexpr ::std::uintptr_t kRva_get_LayerConfigs = 0xE6777D0u;
    static constexpr ::std::uintptr_t kRva_m_InitSharedLayers = 0xE677810u;
    static constexpr ::std::uintptr_t kRva_GetLayerConfig = 0xE677B10u;
    static constexpr ::std::uintptr_t kRva_GetLayers = 0xE677C00u;
    static constexpr ::std::uintptr_t kRva_GetActivetedLayerConfig = 0xE677DA0u;
    static constexpr ::std::uintptr_t kRva_GetActivatedLayer = 0xE677F90u;
    static constexpr ::std::uintptr_t kRva_GetTraitBackRemarkLineConfigs = 0xE678080u;
    static constexpr ::std::uintptr_t kRva_GetTraitFrontRemarkLineConfigs = 0xE6784D0u;
    static constexpr ::std::uintptr_t kRva_ContainsEffectType = 0xE678520u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitRemarkLineConfigs = 0xE6780D0u;
    static constexpr ::std::uintptr_t kRva_GetTraitRemarkLineConfigRows = 0xE6787D0u;
    static constexpr ::std::uintptr_t kRva_get_VideoID = 0xE678AD0u;
    static constexpr ::std::uintptr_t kRva_get_VideoDesc = 0xE678C00u;
    static constexpr ::std::uintptr_t kRva_get_u_VideoRow = 0xE678B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitConfigBase_TypeDefinitionIndex = 68535u;
#pragma pack(push, 1)
class GridFightTraitConfigBase : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightTraitConfigBase__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightTraitConfigBase__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::GridFightTraitConfigBase__u_u_c_u_DisplayClass7_0;
    ::Il2CppList<::RPG::Client::GridFightTraitLayerConfig*>* _layerConfigs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE677060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerConfigs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerConfigs { static constexpr ::std::uintptr_t rva = 0xE6777D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerConfigs"; using Fn = Fn_get_LayerConfigs; };
    ::Il2CppObject* get_LayerConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GET_LAYERCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GET_LAYERCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSharedLayers = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitSharedLayers { static constexpr ::std::uintptr_t rva = 0xE677810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSharedLayers"; using Fn = Fn_m_InitSharedLayers; };
    ::System::Void m_InitSharedLayers(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_INITSHAREDLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_INITSHAREDLAYERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayerConfig = ::RPG::Client::GridFightTraitLayerConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLayerConfig { static constexpr ::std::uintptr_t rva = 0xE677B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerConfig"; using Fn = Fn_GetLayerConfig; };
    ::RPG::Client::GridFightTraitLayerConfig* GetLayerConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETLAYERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitLayerConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETLAYERCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayers = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLayers { static constexpr ::std::uintptr_t rva = 0xE677C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayers"; using Fn = Fn_GetLayers; };
    ::Il2CppList<::System::UInt32>* GetLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETLAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETLAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivetedLayerConfig = ::RPG::Client::GridFightTraitLayerConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivetedLayerConfig { static constexpr ::std::uintptr_t rva = 0xE677DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivetedLayerConfig"; using Fn = Fn_GetActivetedLayerConfig; };
    ::RPG::Client::GridFightTraitLayerConfig* GetActivetedLayerConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETACTIVETEDLAYERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitLayerConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETACTIVETEDLAYERCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActivatedLayer = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivatedLayer { static constexpr ::std::uintptr_t rva = 0xE677F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivatedLayer"; using Fn = Fn_GetActivatedLayer; };
    ::System::UInt32 GetActivatedLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETACTIVATEDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETACTIVATEDLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitBackRemarkLineConfigs = ::Il2CppList<::RPG::Client::GridFightTraitRemarkLineConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTraitBackRemarkLineConfigs { static constexpr ::std::uintptr_t rva = 0xE678080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitBackRemarkLineConfigs"; using Fn = Fn_GetTraitBackRemarkLineConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitRemarkLineConfig*>* GetTraitBackRemarkLineConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETTRAITBACKREMARKLINECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitRemarkLineConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETTRAITBACKREMARKLINECONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTraitFrontRemarkLineConfigs = ::Il2CppList<::RPG::Client::GridFightTraitRemarkLineConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTraitFrontRemarkLineConfigs { static constexpr ::std::uintptr_t rva = 0xE6784D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitFrontRemarkLineConfigs"; using Fn = Fn_GetTraitFrontRemarkLineConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitRemarkLineConfig*>* GetTraitFrontRemarkLineConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETTRAITFRONTREMARKLINECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitRemarkLineConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETTRAITFRONTREMARKLINECONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainsEffectType = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*);
    struct Hook_ContainsEffectType { static constexpr ::std::uintptr_t rva = 0xE678520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsEffectType"; using Fn = Fn_ContainsEffectType; };
    ::System::Boolean ContainsEffectType(::RPG::GameCore::GridFightTraitEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_CONTAINSEFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_CONTAINSEFFECTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTraitRemarkLineConfigs = ::Il2CppList<::RPG::Client::GridFightTraitRemarkLineConfig*>* (*)(void*, ::RPG::GameCore::GridFightTraitRemarkPosition, const ::MethodInfo*);
    struct Hook_m_GetTraitRemarkLineConfigs { static constexpr ::std::uintptr_t rva = 0xE6780D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTraitRemarkLineConfigs"; using Fn = Fn_m_GetTraitRemarkLineConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitRemarkLineConfig*>* m_GetTraitRemarkLineConfigs(::RPG::GameCore::GridFightTraitRemarkPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETTRAITREMARKLINECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitRemarkLineConfig*>* (*)(void*, ::RPG::GameCore::GridFightTraitRemarkPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETTRAITREMARKLINECONFIGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitRemarkLineConfigRows = ::Il2CppList<::RPG::GameCore::GridFightTraitRemarkRow*>* (*)(void*, ::RPG::GameCore::GridFightTraitRemarkPosition, const ::MethodInfo*);
    struct Hook_GetTraitRemarkLineConfigRows { static constexpr ::std::uintptr_t rva = 0xE6787D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitRemarkLineConfigRows"; using Fn = Fn_GetTraitRemarkLineConfigRows; };
    ::Il2CppList<::RPG::GameCore::GridFightTraitRemarkRow*>* GetTraitRemarkLineConfigRows(::RPG::GameCore::GridFightTraitRemarkPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETTRAITREMARKLINECONFIGROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GridFightTraitRemarkRow*>* (*)(void*, ::RPG::GameCore::GridFightTraitRemarkPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GETTRAITREMARKLINECONFIGROWS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoID { static constexpr ::std::uintptr_t rva = 0xE678AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoID"; using Fn = Fn_get_VideoID; };
    ::System::UInt32 get_VideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GET_VIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GET_VIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VideoDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoDesc { static constexpr ::std::uintptr_t rva = 0xE678C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoDesc"; using Fn = Fn_get_VideoDesc; };
    ::RPG::Client::TextID get_VideoDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GET_VIDEODESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GET_VIDEODESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_VideoRow = ::RPG::GameCore::GridFightTraitVideoConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_VideoRow { static constexpr ::std::uintptr_t rva = 0xE678B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__VideoRow"; using Fn = Fn_get_u_VideoRow; };
    ::RPG::GameCore::GridFightTraitVideoConfigRow* get_u_VideoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GET_VIDEOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitVideoConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCONFIGBASE_GET_VIDEOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitConfigBase) == 0x18, "GridFightTraitConfigBase size mismatch");
static_assert(offsetof(GridFightTraitConfigBase, _layerConfigs) == 0x10, "GridFightTraitConfigBase._layerConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
