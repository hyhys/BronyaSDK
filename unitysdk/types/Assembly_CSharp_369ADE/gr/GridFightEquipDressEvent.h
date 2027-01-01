#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPlacementType.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPDRESSEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE460430)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipDressEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67680u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipUIDsToTemporary = 0x10u;
    static constexpr ::std::size_t kField_EquipUIDs = 0x18u;
    static constexpr ::std::size_t kField_EquipUIDsToRank = 0x20u;
    static constexpr ::std::size_t kField_PlacementType = 0x28u;
    static constexpr ::std::size_t kField_PlacementIndex = 0x2Cu;
    static constexpr ::std::size_t kField_IsFromTrack = 0x30u;
    static constexpr ::std::size_t kField_IsFromCraft = 0x31u;
    static constexpr ::std::size_t kField_MemberUID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE460430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipDressEvent_TypeDefinitionIndex = 67680u;
#pragma pack(push, 1)
class GridFightEquipDressEvent : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* EquipUIDsToTemporary; // 0x10
    ::Il2CppObject* EquipUIDs; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* EquipUIDsToRank; // 0x20
    ::RPG::Client::GridFightPlacementType PlacementType; // 0x28
    ::System::UInt32 PlacementIndex; // 0x2C
    ::System::Boolean IsFromTrack; // 0x30
    ::System::Boolean IsFromCraft; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 MemberUID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE460430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPDRESSEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPDRESSEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipDressEvent) == 0x38, "GridFightEquipDressEvent size mismatch");
static_assert(offsetof(GridFightEquipDressEvent, EquipUIDsToTemporary) == 0x10, "GridFightEquipDressEvent.EquipUIDsToTemporary offset mismatch");
static_assert(offsetof(GridFightEquipDressEvent, EquipUIDs) == 0x18, "GridFightEquipDressEvent.EquipUIDs offset mismatch");
static_assert(offsetof(GridFightEquipDressEvent, EquipUIDsToRank) == 0x20, "GridFightEquipDressEvent.EquipUIDsToRank offset mismatch");
static_assert(offsetof(GridFightEquipDressEvent, PlacementType) == 0x28, "GridFightEquipDressEvent.PlacementType offset mismatch");
static_assert(offsetof(GridFightEquipDressEvent, PlacementIndex) == 0x2C, "GridFightEquipDressEvent.PlacementIndex offset mismatch");
static_assert(offsetof(GridFightEquipDressEvent, IsFromTrack) == 0x30, "GridFightEquipDressEvent.IsFromTrack offset mismatch");
static_assert(offsetof(GridFightEquipDressEvent, IsFromCraft) == 0x31, "GridFightEquipDressEvent.IsFromCraft offset mismatch");
static_assert(offsetof(GridFightEquipDressEvent, MemberUID) == 0x34, "GridFightEquipDressEvent.MemberUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
