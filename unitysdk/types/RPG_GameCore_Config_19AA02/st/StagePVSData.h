#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STAGEPVSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6B960)
#define RPG_GAMECORE_STAGEPVSDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC6B4F0)

namespace RPG::GameCore {
namespace offsets {
struct StagePVSData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19991u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsUseBinaryData = 0x10u;
    static constexpr ::std::size_t kField_CodeVersion = 0x18u;
    static constexpr ::std::size_t kField_IsUseVFS = 0x20u;
    static constexpr ::std::size_t kField_VFSClusterSize = 0x24u;
    static constexpr ::std::size_t kField_SceneHashVersion = 0x28u;
    static constexpr ::std::size_t kField_PatchVersion = 0x30u;
    static constexpr ::std::size_t kField_LightDataVersion = 0x38u;
    static constexpr ::std::size_t kField_LightDatas = 0x40u;
    static constexpr ::std::size_t kField_CullingIndexList = 0x48u;
    static constexpr ::std::size_t kField_PreloadLodList = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6B960u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC6B4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StagePVSData_TypeDefinitionIndex = 19991u;
#pragma pack(push, 1)
class StagePVSData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsUseBinaryData; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::Int64 CodeVersion; // 0x18
    ::System::Boolean IsUseVFS; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 VFSClusterSize; // 0x24
    ::System::Int64 SceneHashVersion; // 0x28
    ::System::Int64 PatchVersion; // 0x30
    ::System::Int64 LightDataVersion; // 0x38
    ::Il2CppArray<::RPG::GameCore::StageLightData*>* LightDatas; // 0x40
    ::Il2CppArray<::RPG::GameCore::OfflineCullingIndex*>* CullingIndexList; // 0x48
    ::Il2CppArray<::RPG::GameCore::OfflineCullingLod*>* PreloadLodList; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC6B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StagePVSData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StagePVSData) == 0x58, "StagePVSData size mismatch");
static_assert(offsetof(StagePVSData, IsUseBinaryData) == 0x10, "StagePVSData.IsUseBinaryData offset mismatch");
static_assert(offsetof(StagePVSData, CodeVersion) == 0x18, "StagePVSData.CodeVersion offset mismatch");
static_assert(offsetof(StagePVSData, IsUseVFS) == 0x20, "StagePVSData.IsUseVFS offset mismatch");
static_assert(offsetof(StagePVSData, VFSClusterSize) == 0x24, "StagePVSData.VFSClusterSize offset mismatch");
static_assert(offsetof(StagePVSData, SceneHashVersion) == 0x28, "StagePVSData.SceneHashVersion offset mismatch");
static_assert(offsetof(StagePVSData, PatchVersion) == 0x30, "StagePVSData.PatchVersion offset mismatch");
static_assert(offsetof(StagePVSData, LightDataVersion) == 0x38, "StagePVSData.LightDataVersion offset mismatch");
static_assert(offsetof(StagePVSData, LightDatas) == 0x40, "StagePVSData.LightDatas offset mismatch");
static_assert(offsetof(StagePVSData, CullingIndexList) == 0x48, "StagePVSData.CullingIndexList offset mismatch");
static_assert(offsetof(StagePVSData, PreloadLodList) == 0x50, "StagePVSData.PreloadLodList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
