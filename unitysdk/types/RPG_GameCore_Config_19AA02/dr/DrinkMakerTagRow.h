#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerTagMixType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerTagSourceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerTagType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERTAGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F9B20)
#define RPG_GAMECORE_DRINKMAKERTAGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F9330)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerTagRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13598u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MixParam = 0x10u;
    static constexpr ::std::size_t kField_TagName = 0x18u;
    static constexpr ::std::size_t kField_MixType = 0x28u;
    static constexpr ::std::size_t kField_IsShow = 0x2Cu;
    static constexpr ::std::size_t kField_SourceType = 0x30u;
    static constexpr ::std::size_t kField_Type = 0x34u;
    static constexpr ::std::size_t kField_Priority = 0x38u;
    static constexpr ::std::size_t kField_CounterTag = 0x3Cu;
    static constexpr ::std::size_t kField_TagID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F9B20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F9330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerTagRow_TypeDefinitionIndex = 13598u;
#pragma pack(push, 1)
class DrinkMakerTagRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MixParam; // 0x10
    ::RPG::Client::TextID TagName; // 0x18
    ::RPG::GameCore::DrinkMakerTagMixType MixType; // 0x28
    ::System::Boolean IsShow; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::GameCore::DrinkMakerTagSourceType SourceType; // 0x30
    ::RPG::GameCore::DrinkMakerTagType Type; // 0x34
    ::System::UInt32 Priority; // 0x38
    ::System::UInt32 CounterTag; // 0x3C
    ::System::UInt32 TagID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERTAGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERTAGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerTagRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerTagRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERTAGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerTagRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERTAGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerTagRow) == 0x48, "DrinkMakerTagRow size mismatch");
static_assert(offsetof(DrinkMakerTagRow, MixParam) == 0x10, "DrinkMakerTagRow.MixParam offset mismatch");
static_assert(offsetof(DrinkMakerTagRow, TagName) == 0x18, "DrinkMakerTagRow.TagName offset mismatch");
static_assert(offsetof(DrinkMakerTagRow, MixType) == 0x28, "DrinkMakerTagRow.MixType offset mismatch");
static_assert(offsetof(DrinkMakerTagRow, IsShow) == 0x2C, "DrinkMakerTagRow.IsShow offset mismatch");
static_assert(offsetof(DrinkMakerTagRow, SourceType) == 0x30, "DrinkMakerTagRow.SourceType offset mismatch");
static_assert(offsetof(DrinkMakerTagRow, Type) == 0x34, "DrinkMakerTagRow.Type offset mismatch");
static_assert(offsetof(DrinkMakerTagRow, Priority) == 0x38, "DrinkMakerTagRow.Priority offset mismatch");
static_assert(offsetof(DrinkMakerTagRow, CounterTag) == 0x3C, "DrinkMakerTagRow.CounterTag offset mismatch");
static_assert(offsetof(DrinkMakerTagRow, TagID) == 0x40, "DrinkMakerTagRow.TagID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
