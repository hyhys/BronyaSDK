#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYRECOLLECTIONITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F426610)
#define RPG_GAMECORE_ACTIVITYRECOLLECTIONITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F426390)

namespace RPG::GameCore {
namespace offsets {
struct ActivityReCollectionItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12752u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TabIconPath = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_ReCollectionID = 0x20u;
    static constexpr ::std::size_t kField_Param1 = 0x24u;
    static constexpr ::std::size_t kField_ActivityID = 0x28u;
    static constexpr ::std::size_t kField_Param3 = 0x2Cu;
    static constexpr ::std::size_t kField_Param2 = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F426610u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F426390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityReCollectionItemRow_TypeDefinitionIndex = 12752u;
#pragma pack(push, 1)
class ActivityReCollectionItemRow : public ::Il2CppObject {
public:
    ::System::String* TabIconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x18
    ::System::UInt32 ReCollectionID; // 0x20
    ::System::UInt32 Param1; // 0x24
    ::System::UInt32 ActivityID; // 0x28
    ::System::UInt32 Param3; // 0x2C
    ::System::UInt32 Param2; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F426610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRECOLLECTIONITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRECOLLECTIONITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityReCollectionItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F426390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityReCollectionItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRECOLLECTIONITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityReCollectionItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRECOLLECTIONITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityReCollectionItemRow) == 0x38, "ActivityReCollectionItemRow size mismatch");
static_assert(offsetof(ActivityReCollectionItemRow, TabIconPath) == 0x10, "ActivityReCollectionItemRow.TabIconPath offset mismatch");
static_assert(offsetof(ActivityReCollectionItemRow, ParamList) == 0x18, "ActivityReCollectionItemRow.ParamList offset mismatch");
static_assert(offsetof(ActivityReCollectionItemRow, ReCollectionID) == 0x20, "ActivityReCollectionItemRow.ReCollectionID offset mismatch");
static_assert(offsetof(ActivityReCollectionItemRow, Param1) == 0x24, "ActivityReCollectionItemRow.Param1 offset mismatch");
static_assert(offsetof(ActivityReCollectionItemRow, ActivityID) == 0x28, "ActivityReCollectionItemRow.ActivityID offset mismatch");
static_assert(offsetof(ActivityReCollectionItemRow, Param3) == 0x2C, "ActivityReCollectionItemRow.Param3 offset mismatch");
static_assert(offsetof(ActivityReCollectionItemRow, Param2) == 0x30, "ActivityReCollectionItemRow.Param2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
