#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STAGEPVSOFFLINEBAKERESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6BBE0)
#define RPG_GAMECORE_STAGEPVSOFFLINEBAKERESULTDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC6B970)

namespace RPG::GameCore {
namespace offsets {
struct StagePVSOfflineBakeResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20004u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataVersion = 0x10u;
    static constexpr ::std::size_t kField_ObjLod0Paths = 0x18u;
    static constexpr ::std::size_t kField_SceneObjInfos = 0x20u;
    static constexpr ::std::size_t kField_LightInfos = 0x28u;
    static constexpr ::std::size_t kField_VolumeResult = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6BBE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC6B970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StagePVSOfflineBakeResultData_TypeDefinitionIndex = 20004u;
#pragma pack(push, 1)
class StagePVSOfflineBakeResultData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 DataVersion; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::String*>* ObjLod0Paths; // 0x18
    ::Il2CppArray<::RPG::GameCore::StagePVSOfflineSceneItemInfo*>* SceneObjInfos; // 0x20
    ::Il2CppArray<::RPG::GameCore::StagePVSOfflineLightInfo*>* LightInfos; // 0x28
    ::Il2CppArray<::RPG::GameCore::StagePVSOfflineVolumeResult*>* VolumeResult; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINEBAKERESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINEBAKERESULTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineBakeResultData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC6B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StagePVSOfflineBakeResultData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINEBAKERESULTDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineBakeResultData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINEBAKERESULTDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StagePVSOfflineBakeResultData) == 0x38, "StagePVSOfflineBakeResultData size mismatch");
static_assert(offsetof(StagePVSOfflineBakeResultData, DataVersion) == 0x10, "StagePVSOfflineBakeResultData.DataVersion offset mismatch");
static_assert(offsetof(StagePVSOfflineBakeResultData, ObjLod0Paths) == 0x18, "StagePVSOfflineBakeResultData.ObjLod0Paths offset mismatch");
static_assert(offsetof(StagePVSOfflineBakeResultData, SceneObjInfos) == 0x20, "StagePVSOfflineBakeResultData.SceneObjInfos offset mismatch");
static_assert(offsetof(StagePVSOfflineBakeResultData, LightInfos) == 0x28, "StagePVSOfflineBakeResultData.LightInfos offset mismatch");
static_assert(offsetof(StagePVSOfflineBakeResultData, VolumeResult) == 0x30, "StagePVSOfflineBakeResultData.VolumeResult offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
