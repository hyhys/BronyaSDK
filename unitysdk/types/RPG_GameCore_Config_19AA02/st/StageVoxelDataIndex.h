#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STAGEVOXELDATAINDEX_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC71F40)
#define RPG_GAMECORE_STAGEVOXELDATAINDEX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC71A30)

namespace RPG::GameCore {
namespace offsets {
struct StageVoxelDataIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19970u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataVersion = 0x10u;
    static constexpr ::std::size_t kField_VFSFileName = 0x18u;
    static constexpr ::std::size_t kField_VFSClusterSize = 0x20u;
    static constexpr ::std::size_t kField_IntervalX = 0x24u;
    static constexpr ::std::size_t kField_IntervalY = 0x28u;
    static constexpr ::std::size_t kField_IntervalZ = 0x2Cu;
    static constexpr ::std::size_t kField_MinX = 0x30u;
    static constexpr ::std::size_t kField_MaxX = 0x34u;
    static constexpr ::std::size_t kField_MinY = 0x38u;
    static constexpr ::std::size_t kField_MaxY = 0x3Cu;
    static constexpr ::std::size_t kField_MinZ = 0x40u;
    static constexpr ::std::size_t kField_MaxZ = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC71F40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC71A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageVoxelDataIndex_TypeDefinitionIndex = 19970u;
#pragma pack(push, 1)
class StageVoxelDataIndex : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 DataVersion; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* VFSFileName; // 0x18
    ::System::Int32 VFSClusterSize; // 0x20
    ::System::Single IntervalX; // 0x24
    ::System::Single IntervalY; // 0x28
    ::System::Single IntervalZ; // 0x2C
    ::System::Int32 MinX; // 0x30
    ::System::Int32 MaxX; // 0x34
    ::System::Int32 MinY; // 0x38
    ::System::Int32 MaxY; // 0x3C
    ::System::Int32 MinZ; // 0x40
    ::System::Int32 MaxZ; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC71F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEVOXELDATAINDEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEVOXELDATAINDEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageVoxelDataIndex**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC71A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageVoxelDataIndex** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEVOXELDATAINDEX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageVoxelDataIndex**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEVOXELDATAINDEX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageVoxelDataIndex) == 0x48, "StageVoxelDataIndex size mismatch");
static_assert(offsetof(StageVoxelDataIndex, DataVersion) == 0x10, "StageVoxelDataIndex.DataVersion offset mismatch");
static_assert(offsetof(StageVoxelDataIndex, VFSFileName) == 0x18, "StageVoxelDataIndex.VFSFileName offset mismatch");
static_assert(offsetof(StageVoxelDataIndex, VFSClusterSize) == 0x20, "StageVoxelDataIndex.VFSClusterSize offset mismatch");
static_assert(offsetof(StageVoxelDataIndex, IntervalX) == 0x24, "StageVoxelDataIndex.IntervalX offset mismatch");
static_assert(offsetof(StageVoxelDataIndex, IntervalY) == 0x28, "StageVoxelDataIndex.IntervalY offset mismatch");
static_assert(offsetof(StageVoxelDataIndex, IntervalZ) == 0x2C, "StageVoxelDataIndex.IntervalZ offset mismatch");
static_assert(offsetof(StageVoxelDataIndex, MinX) == 0x30, "StageVoxelDataIndex.MinX offset mismatch");
static_assert(offsetof(StageVoxelDataIndex, MaxX) == 0x34, "StageVoxelDataIndex.MaxX offset mismatch");
static_assert(offsetof(StageVoxelDataIndex, MinY) == 0x38, "StageVoxelDataIndex.MinY offset mismatch");
static_assert(offsetof(StageVoxelDataIndex, MaxY) == 0x3C, "StageVoxelDataIndex.MaxY offset mismatch");
static_assert(offsetof(StageVoxelDataIndex, MinZ) == 0x40, "StageVoxelDataIndex.MinZ offset mismatch");
static_assert(offsetof(StageVoxelDataIndex, MaxZ) == 0x44, "StageVoxelDataIndex.MaxZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
