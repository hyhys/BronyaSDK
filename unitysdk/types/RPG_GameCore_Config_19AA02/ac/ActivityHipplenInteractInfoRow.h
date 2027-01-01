#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenInteractType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENINTERACTINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F410E70)
#define RPG_GAMECORE_ACTIVITYHIPPLENINTERACTINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F410B40)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenInteractInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12073u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JsonConfigPath = 0x10u;
    static constexpr ::std::size_t kField_PropIDList = 0x18u;
    static constexpr ::std::size_t kField_PrefabPath = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_Hint = 0x30u;
    static constexpr ::std::size_t kField_Type = 0x40u;
    static constexpr ::std::size_t kField_InAreaHint = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F410E70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F410B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenInteractInfoRow_TypeDefinitionIndex = 12073u;
#pragma pack(push, 1)
class ActivityHipplenInteractInfoRow : public ::Il2CppObject {
public:
    ::System::String* JsonConfigPath; // 0x10
    ::Il2CppArray<::System::UInt32>* PropIDList; // 0x18
    ::System::String* PrefabPath; // 0x20
    ::System::String* IconPath; // 0x28
    ::RPG::Client::TextID Hint; // 0x30
    ::RPG::GameCore::HipplenInteractType Type; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID InAreaHint; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F410E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENINTERACTINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENINTERACTINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenInteractInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F410B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenInteractInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENINTERACTINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenInteractInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENINTERACTINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenInteractInfoRow) == 0x58, "ActivityHipplenInteractInfoRow size mismatch");
static_assert(offsetof(ActivityHipplenInteractInfoRow, JsonConfigPath) == 0x10, "ActivityHipplenInteractInfoRow.JsonConfigPath offset mismatch");
static_assert(offsetof(ActivityHipplenInteractInfoRow, PropIDList) == 0x18, "ActivityHipplenInteractInfoRow.PropIDList offset mismatch");
static_assert(offsetof(ActivityHipplenInteractInfoRow, PrefabPath) == 0x20, "ActivityHipplenInteractInfoRow.PrefabPath offset mismatch");
static_assert(offsetof(ActivityHipplenInteractInfoRow, IconPath) == 0x28, "ActivityHipplenInteractInfoRow.IconPath offset mismatch");
static_assert(offsetof(ActivityHipplenInteractInfoRow, Hint) == 0x30, "ActivityHipplenInteractInfoRow.Hint offset mismatch");
static_assert(offsetof(ActivityHipplenInteractInfoRow, Type) == 0x40, "ActivityHipplenInteractInfoRow.Type offset mismatch");
static_assert(offsetof(ActivityHipplenInteractInfoRow, InAreaHint) == 0x48, "ActivityHipplenInteractInfoRow.InAreaHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
