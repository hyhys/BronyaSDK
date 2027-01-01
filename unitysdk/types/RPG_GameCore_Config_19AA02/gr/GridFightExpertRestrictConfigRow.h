#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTEXPERTRESTRICTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CCCE0)
#define RPG_GAMECORE_GRIDFIGHTEXPERTRESTRICTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7CCAF0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightExpertRestrictConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13913u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCChapter = 0x10u;
    static constexpr ::std::size_t kField_Cost = 0x14u;
    static constexpr ::std::size_t kField_OCSection = 0x18u;
    static constexpr ::std::size_t kField_Chapter = 0x1Cu;
    static constexpr ::std::size_t kField_Section = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7CCCE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7CCAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightExpertRestrictConfigRow_TypeDefinitionIndex = 13913u;
#pragma pack(push, 1)
class GridFightExpertRestrictConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 OCChapter; // 0x10
    ::System::UInt32 Cost; // 0x14
    ::System::UInt32 OCSection; // 0x18
    ::System::UInt32 Chapter; // 0x1C
    ::System::UInt32 Section; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7CCCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXPERTRESTRICTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXPERTRESTRICTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightExpertRestrictConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7CCAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightExpertRestrictConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXPERTRESTRICTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightExpertRestrictConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXPERTRESTRICTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightExpertRestrictConfigRow) == 0x28, "GridFightExpertRestrictConfigRow size mismatch");
static_assert(offsetof(GridFightExpertRestrictConfigRow, OCChapter) == 0x10, "GridFightExpertRestrictConfigRow.OCChapter offset mismatch");
static_assert(offsetof(GridFightExpertRestrictConfigRow, Cost) == 0x14, "GridFightExpertRestrictConfigRow.Cost offset mismatch");
static_assert(offsetof(GridFightExpertRestrictConfigRow, OCSection) == 0x18, "GridFightExpertRestrictConfigRow.OCSection offset mismatch");
static_assert(offsetof(GridFightExpertRestrictConfigRow, Chapter) == 0x1C, "GridFightExpertRestrictConfigRow.Chapter offset mismatch");
static_assert(offsetof(GridFightExpertRestrictConfigRow, Section) == 0x20, "GridFightExpertRestrictConfigRow.Section offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
