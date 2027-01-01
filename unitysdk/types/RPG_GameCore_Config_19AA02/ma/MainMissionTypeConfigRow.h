#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MainMissionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAINMISSIONTYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8EA9C0)
#define RPG_GAMECORE_MAINMISSIONTYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8EA030)

namespace RPG::GameCore {
namespace offsets {
struct MainMissionTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14672u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeIconMini = 0x10u;
    static constexpr ::std::size_t kField_TypeColor = 0x18u;
    static constexpr ::std::size_t kField_TypeIcon = 0x20u;
    static constexpr ::std::size_t kField_TypeChapterColor = 0x28u;
    static constexpr ::std::size_t kField_MenuItemIcon = 0x30u;
    static constexpr ::std::size_t kField_IconMapConnect = 0x38u;
    static constexpr ::std::size_t kField_TypePriority = 0x3Cu;
    static constexpr ::std::size_t kField_TypeName = 0x40u;
    static constexpr ::std::size_t kField_WaypointIconType = 0x50u;
    static constexpr ::std::size_t kField_Type = 0x54u;
    static constexpr ::std::size_t kField_IconMapOptional = 0x58u;
    static constexpr ::std::size_t kField_IsDelete = 0x5Cu;
    static constexpr ::std::size_t kField_IsShowRedDot = 0x5Du;
    static constexpr ::std::size_t kField_IconMapToTake = 0x60u;
    static constexpr ::std::size_t kField_IconMapStarted = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8EA9C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8EA030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainMissionTypeConfigRow_TypeDefinitionIndex = 14672u;
#pragma pack(push, 1)
class MainMissionTypeConfigRow : public ::Il2CppObject {
public:
    ::System::String* TypeIconMini; // 0x10
    ::System::String* TypeColor; // 0x18
    ::System::String* TypeIcon; // 0x20
    ::System::String* TypeChapterColor; // 0x28
    ::System::String* MenuItemIcon; // 0x30
    ::System::UInt32 IconMapConnect; // 0x38
    ::System::UInt32 TypePriority; // 0x3C
    ::RPG::Client::TextID TypeName; // 0x40
    ::System::UInt32 WaypointIconType; // 0x50
    ::RPG::GameCore::MainMissionType Type; // 0x54
    ::System::UInt32 IconMapOptional; // 0x58
    ::System::Boolean IsDelete; // 0x5C
    ::System::Boolean IsShowRedDot; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::System::UInt32 IconMapToTake; // 0x60
    ::System::UInt32 IconMapStarted; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8EA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONTYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONTYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainMissionTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8EA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MainMissionTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONTYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainMissionTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONTYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainMissionTypeConfigRow) == 0x68, "MainMissionTypeConfigRow size mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, TypeIconMini) == 0x10, "MainMissionTypeConfigRow.TypeIconMini offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, TypeColor) == 0x18, "MainMissionTypeConfigRow.TypeColor offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, TypeIcon) == 0x20, "MainMissionTypeConfigRow.TypeIcon offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, TypeChapterColor) == 0x28, "MainMissionTypeConfigRow.TypeChapterColor offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, MenuItemIcon) == 0x30, "MainMissionTypeConfigRow.MenuItemIcon offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, IconMapConnect) == 0x38, "MainMissionTypeConfigRow.IconMapConnect offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, TypePriority) == 0x3C, "MainMissionTypeConfigRow.TypePriority offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, TypeName) == 0x40, "MainMissionTypeConfigRow.TypeName offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, WaypointIconType) == 0x50, "MainMissionTypeConfigRow.WaypointIconType offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, Type) == 0x54, "MainMissionTypeConfigRow.Type offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, IconMapOptional) == 0x58, "MainMissionTypeConfigRow.IconMapOptional offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, IsDelete) == 0x5C, "MainMissionTypeConfigRow.IsDelete offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, IsShowRedDot) == 0x5D, "MainMissionTypeConfigRow.IsShowRedDot offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, IconMapToTake) == 0x60, "MainMissionTypeConfigRow.IconMapToTake offset mismatch");
static_assert(offsetof(MainMissionTypeConfigRow, IconMapStarted) == 0x64, "MainMissionTypeConfigRow.IconMapStarted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
