#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirContentRarity.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirEquipTag.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PIXAIRCONTENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DD030)
#define RPG_GAMECORE_PIXAIRCONTENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9DCD40)

namespace RPG::GameCore {
namespace offsets {
struct PixAirContentConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12559u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoreTagIndexList = 0x10u;
    static constexpr ::std::size_t kField_EventOptionDescribe = 0x18u;
    static constexpr ::std::size_t kField_ContentID = 0x28u;
    static constexpr ::std::size_t kField_Tag = 0x2Cu;
    static constexpr ::std::size_t kField_Rarity = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DD030u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9DCD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirContentConfigRow_TypeDefinitionIndex = 12559u;
#pragma pack(push, 1)
class PixAirContentConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CoreTagIndexList; // 0x10
    ::RPG::Client::TextID EventOptionDescribe; // 0x18
    ::System::UInt32 ContentID; // 0x28
    ::RPG::GameCore::PixAirEquipTag Tag; // 0x2C
    ::RPG::GameCore::PixAirContentRarity Rarity; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID Name; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DD030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRCONTENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRCONTENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirContentConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9DCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirContentConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRCONTENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirContentConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRCONTENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirContentConfigRow) == 0x48, "PixAirContentConfigRow size mismatch");
static_assert(offsetof(PixAirContentConfigRow, CoreTagIndexList) == 0x10, "PixAirContentConfigRow.CoreTagIndexList offset mismatch");
static_assert(offsetof(PixAirContentConfigRow, EventOptionDescribe) == 0x18, "PixAirContentConfigRow.EventOptionDescribe offset mismatch");
static_assert(offsetof(PixAirContentConfigRow, ContentID) == 0x28, "PixAirContentConfigRow.ContentID offset mismatch");
static_assert(offsetof(PixAirContentConfigRow, Tag) == 0x2C, "PixAirContentConfigRow.Tag offset mismatch");
static_assert(offsetof(PixAirContentConfigRow, Rarity) == 0x30, "PixAirContentConfigRow.Rarity offset mismatch");
static_assert(offsetof(PixAirContentConfigRow, Name) == 0x38, "PixAirContentConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
