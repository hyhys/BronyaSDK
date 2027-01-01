#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimitType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShopMainType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SHOPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB8C6B0)
#define RPG_GAMECORE_SHOPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB8B7A0)

namespace RPG::GameCore {
namespace offsets {
struct ShopConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15626u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LimitValue1List = 0x10u;
    static constexpr ::std::size_t kField_LimitValue2List = 0x18u;
    static constexpr ::std::size_t kField_ShopBar = 0x20u;
    static constexpr ::std::size_t kField_ShopIconPath = 0x28u;
    static constexpr ::std::size_t kField_ShopID = 0x30u;
    static constexpr ::std::size_t kField_ScheduleDataID = 0x34u;
    static constexpr ::std::size_t kField_ShopMainType = 0x38u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x3Cu;
    static constexpr ::std::size_t kField_ShopName = 0x40u;
    static constexpr ::std::size_t kField_ShopSortID = 0x50u;
    static constexpr ::std::size_t kField_HideRemainTime = 0x54u;
    static constexpr ::std::size_t kField_IsOpen = 0x55u;
    static constexpr ::std::size_t kField_ServerVerification = 0x56u;
    static constexpr ::std::size_t kField_LimitType2 = 0x58u;
    static constexpr ::std::size_t kField_ShopGroupID = 0x5Cu;
    static constexpr ::std::size_t kField_ShopDesc = 0x60u;
    static constexpr ::std::size_t kField_LimitType1 = 0x70u;
    static constexpr ::std::size_t kField_ShopType = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB8C6B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB8B7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopConfigRow_TypeDefinitionIndex = 15626u;
#pragma pack(push, 1)
class ShopConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* LimitValue1List; // 0x10
    ::Il2CppArray<::System::UInt32>* LimitValue2List; // 0x18
    ::System::String* ShopBar; // 0x20
    ::System::String* ShopIconPath; // 0x28
    ::System::UInt32 ShopID; // 0x30
    ::System::UInt32 ScheduleDataID; // 0x34
    ::RPG::GameCore::ShopMainType ShopMainType; // 0x38
    ::System::UInt32 ActivityModuleID; // 0x3C
    ::RPG::Client::TextID ShopName; // 0x40
    ::System::UInt32 ShopSortID; // 0x50
    ::System::Boolean HideRemainTime; // 0x54
    ::System::Boolean IsOpen; // 0x55
    ::System::Boolean ServerVerification; // 0x56
    ::std::uint8_t _pad_0x57[0x1];
    ::RPG::GameCore::LimitType LimitType2; // 0x58
    ::System::UInt32 ShopGroupID; // 0x5C
    ::RPG::Client::TextID ShopDesc; // 0x60
    ::RPG::GameCore::LimitType LimitType1; // 0x70
    ::System::UInt32 ShopType; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB8C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShopConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB8B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShopConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShopConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopConfigRow) == 0x78, "ShopConfigRow size mismatch");
static_assert(offsetof(ShopConfigRow, LimitValue1List) == 0x10, "ShopConfigRow.LimitValue1List offset mismatch");
static_assert(offsetof(ShopConfigRow, LimitValue2List) == 0x18, "ShopConfigRow.LimitValue2List offset mismatch");
static_assert(offsetof(ShopConfigRow, ShopBar) == 0x20, "ShopConfigRow.ShopBar offset mismatch");
static_assert(offsetof(ShopConfigRow, ShopIconPath) == 0x28, "ShopConfigRow.ShopIconPath offset mismatch");
static_assert(offsetof(ShopConfigRow, ShopID) == 0x30, "ShopConfigRow.ShopID offset mismatch");
static_assert(offsetof(ShopConfigRow, ScheduleDataID) == 0x34, "ShopConfigRow.ScheduleDataID offset mismatch");
static_assert(offsetof(ShopConfigRow, ShopMainType) == 0x38, "ShopConfigRow.ShopMainType offset mismatch");
static_assert(offsetof(ShopConfigRow, ActivityModuleID) == 0x3C, "ShopConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ShopConfigRow, ShopName) == 0x40, "ShopConfigRow.ShopName offset mismatch");
static_assert(offsetof(ShopConfigRow, ShopSortID) == 0x50, "ShopConfigRow.ShopSortID offset mismatch");
static_assert(offsetof(ShopConfigRow, HideRemainTime) == 0x54, "ShopConfigRow.HideRemainTime offset mismatch");
static_assert(offsetof(ShopConfigRow, IsOpen) == 0x55, "ShopConfigRow.IsOpen offset mismatch");
static_assert(offsetof(ShopConfigRow, ServerVerification) == 0x56, "ShopConfigRow.ServerVerification offset mismatch");
static_assert(offsetof(ShopConfigRow, LimitType2) == 0x58, "ShopConfigRow.LimitType2 offset mismatch");
static_assert(offsetof(ShopConfigRow, ShopGroupID) == 0x5C, "ShopConfigRow.ShopGroupID offset mismatch");
static_assert(offsetof(ShopConfigRow, ShopDesc) == 0x60, "ShopConfigRow.ShopDesc offset mismatch");
static_assert(offsetof(ShopConfigRow, LimitType1) == 0x70, "ShopConfigRow.LimitType1 offset mismatch");
static_assert(offsetof(ShopConfigRow, ShopType) == 0x74, "ShopConfigRow.ShopType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
