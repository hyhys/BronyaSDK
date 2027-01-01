#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightNodeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSTAGENODEDISPLAYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8307D0)
#define RPG_GAMECORE_GRIDFIGHTSTAGENODEDISPLAYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8304E0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightStageNodeDisplayConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14125u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodePic = 0x10u;
    static constexpr ::std::size_t kField_NodeName = 0x18u;
    static constexpr ::std::size_t kField_NodeDesc = 0x28u;
    static constexpr ::std::size_t kField_NodeDetailName = 0x38u;
    static constexpr ::std::size_t kField_NodeType = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8307D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8304E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStageNodeDisplayConfigRow_TypeDefinitionIndex = 14125u;
#pragma pack(push, 1)
class GridFightStageNodeDisplayConfigRow : public ::Il2CppObject {
public:
    ::System::String* NodePic; // 0x10
    ::RPG::Client::TextID NodeName; // 0x18
    ::RPG::Client::TextID NodeDesc; // 0x28
    ::RPG::Client::TextID NodeDetailName; // 0x38
    ::RPG::GameCore::GridFightNodeType NodeType; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8307D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSTAGENODEDISPLAYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSTAGENODEDISPLAYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightStageNodeDisplayConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8304E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightStageNodeDisplayConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSTAGENODEDISPLAYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightStageNodeDisplayConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSTAGENODEDISPLAYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStageNodeDisplayConfigRow) == 0x50, "GridFightStageNodeDisplayConfigRow size mismatch");
static_assert(offsetof(GridFightStageNodeDisplayConfigRow, NodePic) == 0x10, "GridFightStageNodeDisplayConfigRow.NodePic offset mismatch");
static_assert(offsetof(GridFightStageNodeDisplayConfigRow, NodeName) == 0x18, "GridFightStageNodeDisplayConfigRow.NodeName offset mismatch");
static_assert(offsetof(GridFightStageNodeDisplayConfigRow, NodeDesc) == 0x28, "GridFightStageNodeDisplayConfigRow.NodeDesc offset mismatch");
static_assert(offsetof(GridFightStageNodeDisplayConfigRow, NodeDetailName) == 0x38, "GridFightStageNodeDisplayConfigRow.NodeDetailName offset mismatch");
static_assert(offsetof(GridFightStageNodeDisplayConfigRow, NodeType) == 0x48, "GridFightStageNodeDisplayConfigRow.NodeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
