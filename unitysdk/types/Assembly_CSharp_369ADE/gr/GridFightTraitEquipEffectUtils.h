#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xE685740)
#define RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_GETEQUIPSITEMCONFIGS_OFFSET UNITYSDK_OFFSET(0xE684F80)
#define RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_FINDEFFECTLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xE685280)
#define RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_FINDEFFECTID_OFFSET UNITYSDK_OFFSET(0xE6855F0)
#define RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_FINDMAXLAYER_OFFSET UNITYSDK_OFFSET(0xE685300)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitEquipEffectUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68437u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE685740u;
    static constexpr ::std::uintptr_t kRva_GetEquipsItemConfigs = 0xE684F80u;
    static constexpr ::std::uintptr_t kRva_m_FindEffectLayerConfig = 0xE685280u;
    static constexpr ::std::uintptr_t kRva_m_FindEffectID = 0xE6855F0u;
    static constexpr ::std::uintptr_t kRva_m_FindMaxLayer = 0xE685300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitEquipEffectUtils_TypeDefinitionIndex = 68437u;
#pragma pack(push, 1)
class GridFightTraitEquipEffectUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE685740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipsItemConfigs = ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*);
    struct Hook_GetEquipsItemConfigs { static constexpr ::std::uintptr_t rva = 0xE684F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipsItemConfigs"; using Fn = Fn_GetEquipsItemConfigs; };
    static ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* GetEquipsItemConfigs(::RPG::Client::GridFightTraitConfigBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_GETEQUIPSITEMCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_GETEQUIPSITEMCONFIGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FindEffectLayerConfig = ::RPG::GameCore::GridFightTraitEffectLayerParamConfigRow* (*)(::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*);
    struct Hook_m_FindEffectLayerConfig { static constexpr ::std::uintptr_t rva = 0xE685280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindEffectLayerConfig"; using Fn = Fn_m_FindEffectLayerConfig; };
    static ::RPG::GameCore::GridFightTraitEffectLayerParamConfigRow* m_FindEffectLayerConfig(::RPG::Client::GridFightTraitConfigBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_FINDEFFECTLAYERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitEffectLayerParamConfigRow* (*)(::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_FINDEFFECTLAYERCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FindEffectID = ::System::UInt32 (*)(::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*);
    struct Hook_m_FindEffectID { static constexpr ::std::uintptr_t rva = 0xE6855F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindEffectID"; using Fn = Fn_m_FindEffectID; };
    static ::System::UInt32 m_FindEffectID(::RPG::Client::GridFightTraitConfigBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_FINDEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_FINDEFFECTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FindMaxLayer = ::System::UInt32 (*)(::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*);
    struct Hook_m_FindMaxLayer { static constexpr ::std::uintptr_t rva = 0xE685300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindMaxLayer"; using Fn = Fn_m_FindMaxLayer; };
    static ::System::UInt32 m_FindMaxLayer(::RPG::Client::GridFightTraitConfigBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_FINDMAXLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEQUIPEFFECTUTILS_FINDMAXLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitEquipEffectUtils) == 0x10, "GridFightTraitEquipEffectUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
