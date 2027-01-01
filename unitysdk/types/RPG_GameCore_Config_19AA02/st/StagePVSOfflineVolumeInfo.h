#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STAGEPVSOFFLINEVOLUMEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6CAA0)
#define RPG_GAMECORE_STAGEPVSOFFLINEVOLUMEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC6C8A0)

namespace RPG::GameCore {
namespace offsets {
struct StagePVSOfflineVolumeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19996u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VolumeName = 0x10u;
    static constexpr ::std::size_t kField_AutoGenSamplers = 0x18u;
    static constexpr ::std::size_t kField_RandomSearchSamplers = 0x20u;
    static constexpr ::std::size_t kField_CustomSamplers = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6CAA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC6C8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StagePVSOfflineVolumeInfo_TypeDefinitionIndex = 19996u;
#pragma pack(push, 1)
class StagePVSOfflineVolumeInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* VolumeName; // 0x10
    ::Il2CppArray<::RPG::GameCore::StagePVSOfflineSamplerInfo*>* AutoGenSamplers; // 0x18
    ::Il2CppArray<::RPG::GameCore::StagePVSOfflineSamplerInfo*>* RandomSearchSamplers; // 0x20
    ::Il2CppArray<::RPG::GameCore::StagePVSOfflineSamplerInfo*>* CustomSamplers; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINEVOLUMEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINEVOLUMEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineVolumeInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC6C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StagePVSOfflineVolumeInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINEVOLUMEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineVolumeInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINEVOLUMEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StagePVSOfflineVolumeInfo) == 0x30, "StagePVSOfflineVolumeInfo size mismatch");
static_assert(offsetof(StagePVSOfflineVolumeInfo, VolumeName) == 0x10, "StagePVSOfflineVolumeInfo.VolumeName offset mismatch");
static_assert(offsetof(StagePVSOfflineVolumeInfo, AutoGenSamplers) == 0x18, "StagePVSOfflineVolumeInfo.AutoGenSamplers offset mismatch");
static_assert(offsetof(StagePVSOfflineVolumeInfo, RandomSearchSamplers) == 0x20, "StagePVSOfflineVolumeInfo.RandomSearchSamplers offset mismatch");
static_assert(offsetof(StagePVSOfflineVolumeInfo, CustomSamplers) == 0x28, "StagePVSOfflineVolumeInfo.CustomSamplers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
