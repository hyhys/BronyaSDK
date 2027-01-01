#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridTypeEnum.h"

#define RPG_CLIENT_ALLEYGRIDITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8A2750)

namespace RPG::Client {
namespace offsets {
struct AlleyGridItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64867u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PosX = 0x10u;
    static constexpr ::std::size_t kField_IsHideNew = 0x14u;
    static constexpr ::std::size_t kField_RelatedEventID = 0x18u;
    static constexpr ::std::size_t kField_GridType = 0x1Cu;
    static constexpr ::std::size_t kField_GridID = 0x20u;
    static constexpr ::std::size_t kField_RegionID = 0x24u;
    static constexpr ::std::size_t kField_PosY = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8A2750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyGridItemData_TypeDefinitionIndex = 64867u;
#pragma pack(push, 1)
class AlleyGridItemData : public ::Il2CppObject {
public:
    ::System::UInt32 PosX; // 0x10
    ::System::Boolean IsHideNew; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 RelatedEventID; // 0x18
    ::RPG::GameCore::GridTypeEnum GridType; // 0x1C
    ::System::UInt32 GridID; // 0x20
    ::System::UInt32 RegionID; // 0x24
    ::System::UInt32 PosY; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8A2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYGRIDITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYGRIDITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyGridItemData) == 0x30, "AlleyGridItemData size mismatch");
static_assert(offsetof(AlleyGridItemData, PosX) == 0x10, "AlleyGridItemData.PosX offset mismatch");
static_assert(offsetof(AlleyGridItemData, IsHideNew) == 0x14, "AlleyGridItemData.IsHideNew offset mismatch");
static_assert(offsetof(AlleyGridItemData, RelatedEventID) == 0x18, "AlleyGridItemData.RelatedEventID offset mismatch");
static_assert(offsetof(AlleyGridItemData, GridType) == 0x1C, "AlleyGridItemData.GridType offset mismatch");
static_assert(offsetof(AlleyGridItemData, GridID) == 0x20, "AlleyGridItemData.GridID offset mismatch");
static_assert(offsetof(AlleyGridItemData, RegionID) == 0x24, "AlleyGridItemData.RegionID offset mismatch");
static_assert(offsetof(AlleyGridItemData, PosY) == 0x28, "AlleyGridItemData.PosY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
