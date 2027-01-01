#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSTAGEROUTECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8317A0)
#define RPG_GAMECORE_GRIDFIGHTSTAGEROUTECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8310D0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightStageRouteConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14099u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodeTemplateID = 0x10u;
    static constexpr ::std::size_t kField_ChapterID = 0x14u;
    static constexpr ::std::size_t kField_SectionID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8317A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8310D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStageRouteConfigRow_TypeDefinitionIndex = 14099u;
#pragma pack(push, 1)
class GridFightStageRouteConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 NodeTemplateID; // 0x10
    ::System::UInt32 ChapterID; // 0x14
    ::System::UInt32 SectionID; // 0x18
    ::System::UInt32 ID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8317A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSTAGEROUTECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSTAGEROUTECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightStageRouteConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8310D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightStageRouteConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSTAGEROUTECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightStageRouteConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSTAGEROUTECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStageRouteConfigRow) == 0x20, "GridFightStageRouteConfigRow size mismatch");
static_assert(offsetof(GridFightStageRouteConfigRow, NodeTemplateID) == 0x10, "GridFightStageRouteConfigRow.NodeTemplateID offset mismatch");
static_assert(offsetof(GridFightStageRouteConfigRow, ChapterID) == 0x14, "GridFightStageRouteConfigRow.ChapterID offset mismatch");
static_assert(offsetof(GridFightStageRouteConfigRow, SectionID) == 0x18, "GridFightStageRouteConfigRow.SectionID offset mismatch");
static_assert(offsetof(GridFightStageRouteConfigRow, ID) == 0x1C, "GridFightStageRouteConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
