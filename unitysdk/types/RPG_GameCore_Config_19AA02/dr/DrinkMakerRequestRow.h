#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerBanModEntranceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerRequestMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERREQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F8860)
#define RPG_GAMECORE_DRINKMAKERREQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F8090)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerRequestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13590u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_SuccessTip = 0x18u;
    static constexpr ::std::size_t kField_RequestID = 0x1Cu;
    static constexpr ::std::size_t kField_RequestShortDesc = 0x20u;
    static constexpr ::std::size_t kField_RequestDesc = 0x30u;
    static constexpr ::std::size_t kField_Mode = 0x40u;
    static constexpr ::std::size_t kField_BanModeEntrance = 0x44u;
    static constexpr ::std::size_t kField_FailTip = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F8860u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F8090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerRequestRow_TypeDefinitionIndex = 13590u;
#pragma pack(push, 1)
class DrinkMakerRequestRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::System::UInt32 SuccessTip; // 0x18
    ::System::UInt32 RequestID; // 0x1C
    ::RPG::Client::TextID RequestShortDesc; // 0x20
    ::RPG::Client::TextID RequestDesc; // 0x30
    ::RPG::GameCore::DrinkMakerRequestMode Mode; // 0x40
    ::RPG::GameCore::DrinkMakerBanModEntranceType BanModeEntrance; // 0x44
    ::System::UInt32 FailTip; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERREQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERREQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerRequestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerRequestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERREQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerRequestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERREQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerRequestRow) == 0x50, "DrinkMakerRequestRow size mismatch");
static_assert(offsetof(DrinkMakerRequestRow, ParamList) == 0x10, "DrinkMakerRequestRow.ParamList offset mismatch");
static_assert(offsetof(DrinkMakerRequestRow, SuccessTip) == 0x18, "DrinkMakerRequestRow.SuccessTip offset mismatch");
static_assert(offsetof(DrinkMakerRequestRow, RequestID) == 0x1C, "DrinkMakerRequestRow.RequestID offset mismatch");
static_assert(offsetof(DrinkMakerRequestRow, RequestShortDesc) == 0x20, "DrinkMakerRequestRow.RequestShortDesc offset mismatch");
static_assert(offsetof(DrinkMakerRequestRow, RequestDesc) == 0x30, "DrinkMakerRequestRow.RequestDesc offset mismatch");
static_assert(offsetof(DrinkMakerRequestRow, Mode) == 0x40, "DrinkMakerRequestRow.Mode offset mismatch");
static_assert(offsetof(DrinkMakerRequestRow, BanModeEntrance) == 0x44, "DrinkMakerRequestRow.BanModeEntrance offset mismatch");
static_assert(offsetof(DrinkMakerRequestRow, FailTip) == 0x48, "DrinkMakerRequestRow.FailTip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
