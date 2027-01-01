#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MULTIFLOORCONFLICTMODULE_PAMOCCUPYDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xECDFF70)

namespace RPG::Client {
namespace offsets {
struct MultiFloorConflictModule__PamOccupyDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69430u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorID = 0x10u;
    static constexpr ::std::size_t kField_MainMissionID = 0x14u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_IsOccupy = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECDFF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiFloorConflictModule__PamOccupyDetail_TypeDefinitionIndex = 69430u;
#pragma pack(push, 1)
class MultiFloorConflictModule__PamOccupyDetail : public ::Il2CppObject {
public:
    ::System::UInt32 FloorID; // 0x10
    ::System::UInt32 MainMissionID; // 0x14
    ::System::UInt32 GroupID; // 0x18
    ::System::Boolean IsOccupy; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECDFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIFLOORCONFLICTMODULE_PAMOCCUPYDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIFLOORCONFLICTMODULE_PAMOCCUPYDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiFloorConflictModule__PamOccupyDetail) == 0x20, "MultiFloorConflictModule__PamOccupyDetail size mismatch");
static_assert(offsetof(MultiFloorConflictModule__PamOccupyDetail, FloorID) == 0x10, "MultiFloorConflictModule__PamOccupyDetail.FloorID offset mismatch");
static_assert(offsetof(MultiFloorConflictModule__PamOccupyDetail, MainMissionID) == 0x14, "MultiFloorConflictModule__PamOccupyDetail.MainMissionID offset mismatch");
static_assert(offsetof(MultiFloorConflictModule__PamOccupyDetail, GroupID) == 0x18, "MultiFloorConflictModule__PamOccupyDetail.GroupID offset mismatch");
static_assert(offsetof(MultiFloorConflictModule__PamOccupyDetail, IsOccupy) == 0x1C, "MultiFloorConflictModule__PamOccupyDetail.IsOccupy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
