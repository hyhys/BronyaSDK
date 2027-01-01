#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_OFFLINECULLINGINDEX_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A34D0)
#define RPG_GAMECORE_OFFLINECULLINGINDEX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A3080)

namespace RPG::GameCore {
namespace offsets {
struct OfflineCullingIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19987u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Is3DIndex = 0x10u;
    static constexpr ::std::size_t kField_VolumeIndex = 0x14u;
    static constexpr ::std::size_t kField_Priority = 0x18u;
    static constexpr ::std::size_t kField_DataIndex = 0x20u;
    static constexpr ::std::size_t kField_CullingRangeCenter = 0x28u;
    static constexpr ::std::size_t kField_CullingRangeSize = 0x34u;
    static constexpr ::std::size_t kField_CullingDataPath = 0x40u;
    static constexpr ::std::size_t kField_CullingVFSIndex = 0x48u;
    static constexpr ::std::size_t kField_ChildDataIndex = 0x50u;
    static constexpr ::std::size_t kField_ChildDataCenter = 0x58u;
    static constexpr ::std::size_t kField_ChildDataSize = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A34D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A3080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OfflineCullingIndex_TypeDefinitionIndex = 19987u;
#pragma pack(push, 1)
class OfflineCullingIndex : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean Is3DIndex; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 VolumeIndex; // 0x14
    ::System::Int32 Priority; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Int64 DataIndex; // 0x20
    ::RPG::MVector3 CullingRangeCenter; // 0x28
    ::RPG::MVector3 CullingRangeSize; // 0x34
    ::System::String* CullingDataPath; // 0x40
    ::System::Int64 CullingVFSIndex; // 0x48
    ::Il2CppArray<::System::Int64>* ChildDataIndex; // 0x50
    ::Il2CppArray<::RPG::MVector3>* ChildDataCenter; // 0x58
    ::Il2CppArray<::RPG::MVector3>* ChildDataSize; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFLINECULLINGINDEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFLINECULLINGINDEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OfflineCullingIndex**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OfflineCullingIndex** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFLINECULLINGINDEX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OfflineCullingIndex**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFLINECULLINGINDEX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OfflineCullingIndex) == 0x68, "OfflineCullingIndex size mismatch");
static_assert(offsetof(OfflineCullingIndex, Is3DIndex) == 0x10, "OfflineCullingIndex.Is3DIndex offset mismatch");
static_assert(offsetof(OfflineCullingIndex, VolumeIndex) == 0x14, "OfflineCullingIndex.VolumeIndex offset mismatch");
static_assert(offsetof(OfflineCullingIndex, Priority) == 0x18, "OfflineCullingIndex.Priority offset mismatch");
static_assert(offsetof(OfflineCullingIndex, DataIndex) == 0x20, "OfflineCullingIndex.DataIndex offset mismatch");
static_assert(offsetof(OfflineCullingIndex, CullingRangeCenter) == 0x28, "OfflineCullingIndex.CullingRangeCenter offset mismatch");
static_assert(offsetof(OfflineCullingIndex, CullingRangeSize) == 0x34, "OfflineCullingIndex.CullingRangeSize offset mismatch");
static_assert(offsetof(OfflineCullingIndex, CullingDataPath) == 0x40, "OfflineCullingIndex.CullingDataPath offset mismatch");
static_assert(offsetof(OfflineCullingIndex, CullingVFSIndex) == 0x48, "OfflineCullingIndex.CullingVFSIndex offset mismatch");
static_assert(offsetof(OfflineCullingIndex, ChildDataIndex) == 0x50, "OfflineCullingIndex.ChildDataIndex offset mismatch");
static_assert(offsetof(OfflineCullingIndex, ChildDataCenter) == 0x58, "OfflineCullingIndex.ChildDataCenter offset mismatch");
static_assert(offsetof(OfflineCullingIndex, ChildDataSize) == 0x60, "OfflineCullingIndex.ChildDataSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
