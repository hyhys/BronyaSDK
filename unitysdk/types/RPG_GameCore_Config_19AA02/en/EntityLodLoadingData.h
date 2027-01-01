#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityLodLoadingArtData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TickLodTemplateName.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ENTITYLODLOADINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F719790)
#define RPG_GAMECORE_ENTITYLODLOADINGDATA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F719D30)
#define RPG_GAMECORE_ENTITYLODLOADINGDATA_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F7197D0)

namespace RPG::GameCore {
namespace offsets {
struct EntityLodLoadingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20033u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataVersion = 0x28u;
    static constexpr ::std::size_t kField_DataFeature = 0x2Cu;
    static constexpr ::std::size_t kField_RootModelPath = 0x30u;
    static constexpr ::std::size_t kField_OverrideEntityLodQuality = 0x38u;
    static constexpr ::std::size_t kField_DefaultTickLodTemplate = 0x40u;
    static constexpr ::std::size_t kField_EntitySpawnConfig = 0x48u;
    static constexpr ::std::size_t kField_ForbidCameraDither = 0x50u;
    static constexpr ::std::size_t kField_TickLodBoundCenter = 0x54u;
    static constexpr ::std::size_t kField_TickLodBoundSize = 0x60u;
    static constexpr ::std::size_t kField_ArtReplaceIndex = 0x70u;
    static constexpr ::std::size_t kField_ReplaceMaterialVariantKeyList = 0x78u;
    static constexpr ::std::size_t kField_TickLodTemplateName = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F719790u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F719D30u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F7197D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityLodLoadingData_TypeDefinitionIndex = 20033u;
#pragma pack(push, 1)
class EntityLodLoadingData : public ::RPG::GameCore::EntityLodLoadingArtData {
public:
    ::System::Int32 DataVersion; // 0x28
    ::System::Int32 DataFeature; // 0x2C
    ::System::String* RootModelPath; // 0x30
    ::System::String* OverrideEntityLodQuality; // 0x38
    ::RPG::GameCore::TickLodTemplateName DefaultTickLodTemplate; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::EntitySpawnConfig* EntitySpawnConfig; // 0x48
    ::System::Boolean ForbidCameraDither; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::RPG::MVector3 TickLodBoundCenter; // 0x54
    ::RPG::MVector3 TickLodBoundSize; // 0x60
    ::std::uint8_t _pad_0x6C[0x4];
    ::Il2CppArray<::System::Int32>* ArtReplaceIndex; // 0x70
    ::Il2CppArray<::System::String*>* ReplaceMaterialVariantKeyList; // 0x78
    ::RPG::GameCore::TickLodTemplateName TickLodTemplateName; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F719790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODLOADINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODLOADINGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodLoadingData**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F719D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityLodLoadingData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODLOADINGDATA_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodLoadingData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODLOADINGDATA_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodLoadingData*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F7197D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityLodLoadingData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODLOADINGDATA_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodLoadingData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODLOADINGDATA_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityLodLoadingData) == 0x88, "EntityLodLoadingData size mismatch");
static_assert(offsetof(EntityLodLoadingData, DataVersion) == 0x28, "EntityLodLoadingData.DataVersion offset mismatch");
static_assert(offsetof(EntityLodLoadingData, DataFeature) == 0x2C, "EntityLodLoadingData.DataFeature offset mismatch");
static_assert(offsetof(EntityLodLoadingData, RootModelPath) == 0x30, "EntityLodLoadingData.RootModelPath offset mismatch");
static_assert(offsetof(EntityLodLoadingData, OverrideEntityLodQuality) == 0x38, "EntityLodLoadingData.OverrideEntityLodQuality offset mismatch");
static_assert(offsetof(EntityLodLoadingData, DefaultTickLodTemplate) == 0x40, "EntityLodLoadingData.DefaultTickLodTemplate offset mismatch");
static_assert(offsetof(EntityLodLoadingData, EntitySpawnConfig) == 0x48, "EntityLodLoadingData.EntitySpawnConfig offset mismatch");
static_assert(offsetof(EntityLodLoadingData, ForbidCameraDither) == 0x50, "EntityLodLoadingData.ForbidCameraDither offset mismatch");
static_assert(offsetof(EntityLodLoadingData, TickLodBoundCenter) == 0x54, "EntityLodLoadingData.TickLodBoundCenter offset mismatch");
static_assert(offsetof(EntityLodLoadingData, TickLodBoundSize) == 0x60, "EntityLodLoadingData.TickLodBoundSize offset mismatch");
static_assert(offsetof(EntityLodLoadingData, ArtReplaceIndex) == 0x70, "EntityLodLoadingData.ArtReplaceIndex offset mismatch");
static_assert(offsetof(EntityLodLoadingData, ReplaceMaterialVariantKeyList) == 0x78, "EntityLodLoadingData.ReplaceMaterialVariantKeyList offset mismatch");
static_assert(offsetof(EntityLodLoadingData, TickLodTemplateName) == 0x80, "EntityLodLoadingData.TickLodTemplateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
