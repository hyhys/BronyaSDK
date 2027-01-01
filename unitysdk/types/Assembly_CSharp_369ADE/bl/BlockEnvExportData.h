#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE54210)
#define SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_FINALIZE_OFFSET UNITYSDK_OFFSET(0xFE543A0)
#define SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_OBNCMBGPLOG_OFFSET UNITYSDK_OFFSET(0xFE543B0)
#define SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_HNKILJFLKPN_OFFSET UNITYSDK_OFFSET(0xFE553C0)
#define SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_IDGNLILKCMB_OFFSET UNITYSDK_OFFSET(0xFE55950)

namespace ScenenLightManager {
namespace offsets {
struct BlockEnvExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50998u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data0 = 0x18u;
    static constexpr ::std::size_t kField_data1 = 0x20u;
    static constexpr ::std::size_t kField_data2 = 0x28u;
    static constexpr ::std::size_t kField_data3 = 0x30u;
    static constexpr ::std::size_t kField_data4 = 0x38u;
    static constexpr ::std::size_t kField_data5 = 0x40u;
    static constexpr ::std::size_t kField_data6 = 0x48u;
    static constexpr ::std::size_t kField_data7 = 0x50u;
    static constexpr ::std::size_t kField_data8 = 0x58u;
    static constexpr ::std::size_t kField_data9 = 0x60u;
    static constexpr ::std::size_t kField_data10 = 0x68u;
    static constexpr ::std::size_t kField_blockName = 0x70u;
    static constexpr ::std::size_t kField_envName = 0x78u;
    static constexpr ::std::size_t kField_blockDataID = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE54210u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0xFE543A0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_OBNCMBGPLOG = 0xFE543B0u;
    static constexpr ::std::uintptr_t kRva_HNKILJFLKPN = 0xFE553C0u;
    static constexpr ::std::uintptr_t kRva_IDGNLILKCMB = 0xFE55950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockEnvExportData_TypeDefinitionIndex = 50998u;
#pragma pack(push, 1)
class BlockEnvExportData : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::ScenenLightManager::LocalAmbientVolume_SceneLightExportData*>* data0; // 0x18
    ::Il2CppList<::ScenenLightManager::VolumetricLightBeam_SceneLightExportData*>* data1; // 0x20
    ::Il2CppList<::ScenenLightManager::BillboardController_SceneLightExportData*>* data2; // 0x28
    ::Il2CppList<::ScenenLightManager::EngineLight_SceneLightExportData*>* data3; // 0x30
    ::Il2CppList<::ScenenLightManager::EngineReflectionProbe_SceneLightExportData*>* data4; // 0x38
    ::Il2CppList<::ScenenLightManager::CharacterLineLightGroup_SceneLightExportData*>* data5; // 0x40
    ::Il2CppList<::ScenenLightManager::LocalFogSphereInstance_SceneLightExportData*>* data6; // 0x48
    ::Il2CppList<::ScenenLightManager::LineGlow_SceneLightExportData*>* data7; // 0x50
    ::Il2CppList<::ScenenLightManager::LightWeightPrefab_SceneLightExportData*>* data8; // 0x58
    ::Il2CppList<::ScenenLightManager::EasyFog_SceneLightExportData*>* data9; // 0x60
    ::Il2CppList<::ScenenLightManager::IrradianceCache_SceneLightExportData*>* data10; // 0x68
    ::System::String* blockName; // 0x70
    ::System::String* envName; // 0x78
    ::System::Int32 blockDataID; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE54210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0xFE543A0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_OBNCMBGPLOG = ::Il2CppDictionary<::System::Int32, ::ScenenLightManager::BaseSceneLightExportData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OBNCMBGPLOG { static constexpr ::std::uintptr_t rva = 0xFE543B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBNCMBGPLOG"; using Fn = Fn_OBNCMBGPLOG; };
    ::Il2CppDictionary<::System::Int32, ::ScenenLightManager::BaseSceneLightExportData*>* OBNCMBGPLOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_OBNCMBGPLOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::ScenenLightManager::BaseSceneLightExportData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_OBNCMBGPLOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNKILJFLKPN = ::System::Boolean (*)(void*, ::ScenenLightManager::LightTypeID, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HNKILJFLKPN { static constexpr ::std::uintptr_t rva = 0xFE553C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNKILJFLKPN"; using Fn = Fn_HNKILJFLKPN; };
    ::System::Boolean HNKILJFLKPN(::ScenenLightManager::LightTypeID a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_HNKILJFLKPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ScenenLightManager::LightTypeID, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_HNKILJFLKPN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IDGNLILKCMB = ::Il2CppList<::ScenenLightManager::BaseSceneLightExportData*>* (*)(void*, ::ScenenLightManager::LightTypeID, const ::MethodInfo*);
    struct Hook_IDGNLILKCMB { static constexpr ::std::uintptr_t rva = 0xFE55950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDGNLILKCMB"; using Fn = Fn_IDGNLILKCMB; };
    ::Il2CppList<::ScenenLightManager::BaseSceneLightExportData*>* IDGNLILKCMB(::ScenenLightManager::LightTypeID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_IDGNLILKCMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ScenenLightManager::BaseSceneLightExportData*>* (*)(void*, ::ScenenLightManager::LightTypeID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_BLOCKENVEXPORTDATA_IDGNLILKCMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockEnvExportData) == 0x88, "BlockEnvExportData size mismatch");
static_assert(offsetof(BlockEnvExportData, data0) == 0x18, "BlockEnvExportData.data0 offset mismatch");
static_assert(offsetof(BlockEnvExportData, data1) == 0x20, "BlockEnvExportData.data1 offset mismatch");
static_assert(offsetof(BlockEnvExportData, data2) == 0x28, "BlockEnvExportData.data2 offset mismatch");
static_assert(offsetof(BlockEnvExportData, data3) == 0x30, "BlockEnvExportData.data3 offset mismatch");
static_assert(offsetof(BlockEnvExportData, data4) == 0x38, "BlockEnvExportData.data4 offset mismatch");
static_assert(offsetof(BlockEnvExportData, data5) == 0x40, "BlockEnvExportData.data5 offset mismatch");
static_assert(offsetof(BlockEnvExportData, data6) == 0x48, "BlockEnvExportData.data6 offset mismatch");
static_assert(offsetof(BlockEnvExportData, data7) == 0x50, "BlockEnvExportData.data7 offset mismatch");
static_assert(offsetof(BlockEnvExportData, data8) == 0x58, "BlockEnvExportData.data8 offset mismatch");
static_assert(offsetof(BlockEnvExportData, data9) == 0x60, "BlockEnvExportData.data9 offset mismatch");
static_assert(offsetof(BlockEnvExportData, data10) == 0x68, "BlockEnvExportData.data10 offset mismatch");
static_assert(offsetof(BlockEnvExportData, blockName) == 0x70, "BlockEnvExportData.blockName offset mismatch");
static_assert(offsetof(BlockEnvExportData, envName) == 0x78, "BlockEnvExportData.envName offset mismatch");
static_assert(offsetof(BlockEnvExportData, blockDataID) == 0x80, "BlockEnvExportData.blockDataID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
