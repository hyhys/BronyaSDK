#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TreasureDungeonItemType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TREASUREDUNGEONITEMCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFED60)
#define RPG_GAMECORE_TREASUREDUNGEONITEMCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCFE4E0)

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonItemConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12966u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeParam = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_AudioEventName = 0x20u;
    static constexpr ::std::size_t kField_IconPath2D = 0x28u;
    static constexpr ::std::size_t kField_ItemID = 0x30u;
    static constexpr ::std::size_t kField_ParamInt = 0x34u;
    static constexpr ::std::size_t kField_Type = 0x38u;
    static constexpr ::std::size_t kField_Name = 0x40u;
    static constexpr ::std::size_t kField_Desc = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFED60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCFE4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonItemConfigRow_TypeDefinitionIndex = 12966u;
#pragma pack(push, 1)
class TreasureDungeonItemConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TypeParam; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* AudioEventName; // 0x20
    ::System::String* IconPath2D; // 0x28
    ::System::UInt32 ItemID; // 0x30
    ::System::UInt32 ParamInt; // 0x34
    ::RPG::GameCore::TreasureDungeonItemType Type; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID Name; // 0x40
    ::RPG::Client::TextID Desc; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONITEMCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONITEMCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonItemConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCFE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TreasureDungeonItemConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONITEMCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonItemConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONITEMCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonItemConfigRow) == 0x60, "TreasureDungeonItemConfigRow size mismatch");
static_assert(offsetof(TreasureDungeonItemConfigRow, TypeParam) == 0x10, "TreasureDungeonItemConfigRow.TypeParam offset mismatch");
static_assert(offsetof(TreasureDungeonItemConfigRow, IconPath) == 0x18, "TreasureDungeonItemConfigRow.IconPath offset mismatch");
static_assert(offsetof(TreasureDungeonItemConfigRow, AudioEventName) == 0x20, "TreasureDungeonItemConfigRow.AudioEventName offset mismatch");
static_assert(offsetof(TreasureDungeonItemConfigRow, IconPath2D) == 0x28, "TreasureDungeonItemConfigRow.IconPath2D offset mismatch");
static_assert(offsetof(TreasureDungeonItemConfigRow, ItemID) == 0x30, "TreasureDungeonItemConfigRow.ItemID offset mismatch");
static_assert(offsetof(TreasureDungeonItemConfigRow, ParamInt) == 0x34, "TreasureDungeonItemConfigRow.ParamInt offset mismatch");
static_assert(offsetof(TreasureDungeonItemConfigRow, Type) == 0x38, "TreasureDungeonItemConfigRow.Type offset mismatch");
static_assert(offsetof(TreasureDungeonItemConfigRow, Name) == 0x40, "TreasureDungeonItemConfigRow.Name offset mismatch");
static_assert(offsetof(TreasureDungeonItemConfigRow, Desc) == 0x50, "TreasureDungeonItemConfigRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
