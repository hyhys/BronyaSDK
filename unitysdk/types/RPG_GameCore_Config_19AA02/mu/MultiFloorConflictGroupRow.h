#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MULTIFLOORCONFLICTGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F983080)
#define RPG_GAMECORE_MULTIFLOORCONFLICTGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F982F30)

namespace RPG::GameCore {
namespace offsets {
struct MultiFloorConflictGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14579u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorIDList = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_PlaneID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F983080u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F982F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiFloorConflictGroupRow_TypeDefinitionIndex = 14579u;
#pragma pack(push, 1)
class MultiFloorConflictGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FloorIDList; // 0x10
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 PlaneID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F983080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MULTIFLOORCONFLICTGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MULTIFLOORCONFLICTGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MultiFloorConflictGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F982F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MultiFloorConflictGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MULTIFLOORCONFLICTGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MultiFloorConflictGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MULTIFLOORCONFLICTGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiFloorConflictGroupRow) == 0x20, "MultiFloorConflictGroupRow size mismatch");
static_assert(offsetof(MultiFloorConflictGroupRow, FloorIDList) == 0x10, "MultiFloorConflictGroupRow.FloorIDList offset mismatch");
static_assert(offsetof(MultiFloorConflictGroupRow, GroupID) == 0x18, "MultiFloorConflictGroupRow.GroupID offset mismatch");
static_assert(offsetof(MultiFloorConflictGroupRow, PlaneID) == 0x1C, "MultiFloorConflictGroupRow.PlaneID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
