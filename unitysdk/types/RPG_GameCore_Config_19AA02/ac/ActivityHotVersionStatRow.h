#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityHotTagType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityHotVersionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHOTVERSIONSTATROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F413B20)
#define RPG_GAMECORE_ACTIVITYHOTVERSIONSTATROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F413600)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHotVersionStatRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12097u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_GotoID = 0x20u;
    static constexpr ::std::size_t kField_Tag = 0x24u;
    static constexpr ::std::size_t kField_DesName = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_ItemDes = 0x40u;
    static constexpr ::std::size_t kField_Name = 0x50u;
    static constexpr ::std::size_t kField_ActivityID = 0x60u;
    static constexpr ::std::size_t kField_SortWeight = 0x64u;
    static constexpr ::std::size_t kField_TimeDes = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F413B20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F413600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHotVersionStatRow_TypeDefinitionIndex = 12097u;
#pragma pack(push, 1)
class ActivityHotVersionStatRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::System::String* ImagePath; // 0x18
    ::System::UInt32 GotoID; // 0x20
    ::RPG::GameCore::ActivityHotTagType Tag; // 0x24
    ::RPG::Client::TextID DesName; // 0x28
    ::RPG::GameCore::ActivityHotVersionType Type; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::RPG::Client::TextID ItemDes; // 0x40
    ::RPG::Client::TextID Name; // 0x50
    ::System::UInt32 ActivityID; // 0x60
    ::System::Int32 SortWeight; // 0x64
    ::RPG::Client::TextID TimeDes; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F413B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHOTVERSIONSTATROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHOTVERSIONSTATROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHotVersionStatRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F413600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHotVersionStatRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHOTVERSIONSTATROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHotVersionStatRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHOTVERSIONSTATROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHotVersionStatRow) == 0x78, "ActivityHotVersionStatRow size mismatch");
static_assert(offsetof(ActivityHotVersionStatRow, ParamList) == 0x10, "ActivityHotVersionStatRow.ParamList offset mismatch");
static_assert(offsetof(ActivityHotVersionStatRow, ImagePath) == 0x18, "ActivityHotVersionStatRow.ImagePath offset mismatch");
static_assert(offsetof(ActivityHotVersionStatRow, GotoID) == 0x20, "ActivityHotVersionStatRow.GotoID offset mismatch");
static_assert(offsetof(ActivityHotVersionStatRow, Tag) == 0x24, "ActivityHotVersionStatRow.Tag offset mismatch");
static_assert(offsetof(ActivityHotVersionStatRow, DesName) == 0x28, "ActivityHotVersionStatRow.DesName offset mismatch");
static_assert(offsetof(ActivityHotVersionStatRow, Type) == 0x38, "ActivityHotVersionStatRow.Type offset mismatch");
static_assert(offsetof(ActivityHotVersionStatRow, ID) == 0x3C, "ActivityHotVersionStatRow.ID offset mismatch");
static_assert(offsetof(ActivityHotVersionStatRow, ItemDes) == 0x40, "ActivityHotVersionStatRow.ItemDes offset mismatch");
static_assert(offsetof(ActivityHotVersionStatRow, Name) == 0x50, "ActivityHotVersionStatRow.Name offset mismatch");
static_assert(offsetof(ActivityHotVersionStatRow, ActivityID) == 0x60, "ActivityHotVersionStatRow.ActivityID offset mismatch");
static_assert(offsetof(ActivityHotVersionStatRow, SortWeight) == 0x64, "ActivityHotVersionStatRow.SortWeight offset mismatch");
static_assert(offsetof(ActivityHotVersionStatRow, TimeDes) == 0x68, "ActivityHotVersionStatRow.TimeDes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
