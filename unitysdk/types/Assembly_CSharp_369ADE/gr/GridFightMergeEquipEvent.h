#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMERGEEQUIPEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE503910)

namespace RPG::Client {
namespace offsets {
struct GridFightMergeEquipEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67753u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RemovedItemData = 0x10u;
    static constexpr ::std::size_t kField_RemoveEquips = 0x18u;
    static constexpr ::std::size_t kField_AddEquipUID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE503910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMergeEquipEvent_TypeDefinitionIndex = 67753u;
#pragma pack(push, 1)
class GridFightMergeEquipEvent : public ::Il2CppObject {
public:
    using EquipData = ::RPG::Client::GridFightMergeEquipEvent__EquipData;
    ::RPG::Client::GridFightEquipItemData* RemovedItemData; // 0x10
    ::Il2CppList<::RPG::Client::GridFightMergeEquipEvent__EquipData*>* RemoveEquips; // 0x18
    ::System::UInt32 AddEquipUID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE503910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMERGEEQUIPEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMERGEEQUIPEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMergeEquipEvent) == 0x28, "GridFightMergeEquipEvent size mismatch");
static_assert(offsetof(GridFightMergeEquipEvent, RemovedItemData) == 0x10, "GridFightMergeEquipEvent.RemovedItemData offset mismatch");
static_assert(offsetof(GridFightMergeEquipEvent, RemoveEquips) == 0x18, "GridFightMergeEquipEvent.RemoveEquips offset mismatch");
static_assert(offsetof(GridFightMergeEquipEvent, AddEquipUID) == 0x20, "GridFightMergeEquipEvent.AddEquipUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
