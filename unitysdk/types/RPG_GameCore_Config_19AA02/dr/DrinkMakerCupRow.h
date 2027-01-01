#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerCupType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERCUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EFC70)
#define RPG_GAMECORE_DRINKMAKERCUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6EF8C0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerCupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13606u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_PerLayerHeight = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_IceCount = 0x28u;
    static constexpr ::std::size_t kField_IncludeTagList = 0x30u;
    static constexpr ::std::size_t kField_AudioEvent = 0x38u;
    static constexpr ::std::size_t kField_Capacity = 0x40u;
    static constexpr ::std::size_t kField_Type = 0x44u;
    static constexpr ::std::size_t kField_CupID = 0x48u;
    static constexpr ::std::size_t kField_CupName = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EFC70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6EF8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCupRow_TypeDefinitionIndex = 13606u;
#pragma pack(push, 1)
class DrinkMakerCupRow : public ::Il2CppObject {
public:
    ::System::String* PrefabPath; // 0x10
    ::Il2CppArray<::System::Single>* PerLayerHeight; // 0x18
    ::System::String* IconPath; // 0x20
    ::Il2CppArray<::System::UInt32>* IceCount; // 0x28
    ::Il2CppArray<::System::UInt32>* IncludeTagList; // 0x30
    ::System::String* AudioEvent; // 0x38
    ::System::UInt32 Capacity; // 0x40
    ::RPG::GameCore::DrinkMakerCupType Type; // 0x44
    ::System::UInt32 CupID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID CupName; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6EF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerCupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCupRow) == 0x60, "DrinkMakerCupRow size mismatch");
static_assert(offsetof(DrinkMakerCupRow, PrefabPath) == 0x10, "DrinkMakerCupRow.PrefabPath offset mismatch");
static_assert(offsetof(DrinkMakerCupRow, PerLayerHeight) == 0x18, "DrinkMakerCupRow.PerLayerHeight offset mismatch");
static_assert(offsetof(DrinkMakerCupRow, IconPath) == 0x20, "DrinkMakerCupRow.IconPath offset mismatch");
static_assert(offsetof(DrinkMakerCupRow, IceCount) == 0x28, "DrinkMakerCupRow.IceCount offset mismatch");
static_assert(offsetof(DrinkMakerCupRow, IncludeTagList) == 0x30, "DrinkMakerCupRow.IncludeTagList offset mismatch");
static_assert(offsetof(DrinkMakerCupRow, AudioEvent) == 0x38, "DrinkMakerCupRow.AudioEvent offset mismatch");
static_assert(offsetof(DrinkMakerCupRow, Capacity) == 0x40, "DrinkMakerCupRow.Capacity offset mismatch");
static_assert(offsetof(DrinkMakerCupRow, Type) == 0x44, "DrinkMakerCupRow.Type offset mismatch");
static_assert(offsetof(DrinkMakerCupRow, CupID) == 0x48, "DrinkMakerCupRow.CupID offset mismatch");
static_assert(offsetof(DrinkMakerCupRow, CupName) == 0x50, "DrinkMakerCupRow.CupName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
