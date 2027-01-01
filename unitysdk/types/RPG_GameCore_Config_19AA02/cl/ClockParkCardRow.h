#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cl/ClockParkCardTipsTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cl/ClockParkCardType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CLOCKPARKCARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F68A360)
#define RPG_GAMECORE_CLOCKPARKCARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F689E90)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkCardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11519u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CardConflictTagList = 0x10u;
    static constexpr ::std::size_t kField_ForeImgPath = 0x18u;
    static constexpr ::std::size_t kField_CardActionList = 0x20u;
    static constexpr ::std::size_t kField_ImgPath = 0x28u;
    static constexpr ::std::size_t kField_CardID = 0x30u;
    static constexpr ::std::size_t kField_Priority = 0x34u;
    static constexpr ::std::size_t kField_CardDiceNum = 0x38u;
    static constexpr ::std::size_t kField_CardTipsParam = 0x3Cu;
    static constexpr ::std::size_t kField_CardOriginalParam = 0x40u;
    static constexpr ::std::size_t kField_CardTips = 0x44u;
    static constexpr ::std::size_t kField_CardType = 0x48u;
    static constexpr ::std::size_t kField_CardTag = 0x50u;
    static constexpr ::std::size_t kField_CardDesc = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F68A360u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F689E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkCardRow_TypeDefinitionIndex = 11519u;
#pragma pack(push, 1)
class ClockParkCardRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CardConflictTagList; // 0x10
    ::System::String* ForeImgPath; // 0x18
    ::Il2CppArray<::System::UInt32>* CardActionList; // 0x20
    ::System::String* ImgPath; // 0x28
    ::System::UInt32 CardID; // 0x30
    ::System::UInt32 Priority; // 0x34
    ::System::UInt32 CardDiceNum; // 0x38
    ::System::UInt32 CardTipsParam; // 0x3C
    ::System::UInt32 CardOriginalParam; // 0x40
    ::RPG::GameCore::ClockParkCardTipsTypeEnum CardTips; // 0x44
    ::RPG::GameCore::ClockParkCardType CardType; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID CardTag; // 0x50
    ::RPG::Client::TextID CardDesc; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F68A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKCARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKCARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkCardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F689E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkCardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKCARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkCardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKCARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkCardRow) == 0x70, "ClockParkCardRow size mismatch");
static_assert(offsetof(ClockParkCardRow, CardConflictTagList) == 0x10, "ClockParkCardRow.CardConflictTagList offset mismatch");
static_assert(offsetof(ClockParkCardRow, ForeImgPath) == 0x18, "ClockParkCardRow.ForeImgPath offset mismatch");
static_assert(offsetof(ClockParkCardRow, CardActionList) == 0x20, "ClockParkCardRow.CardActionList offset mismatch");
static_assert(offsetof(ClockParkCardRow, ImgPath) == 0x28, "ClockParkCardRow.ImgPath offset mismatch");
static_assert(offsetof(ClockParkCardRow, CardID) == 0x30, "ClockParkCardRow.CardID offset mismatch");
static_assert(offsetof(ClockParkCardRow, Priority) == 0x34, "ClockParkCardRow.Priority offset mismatch");
static_assert(offsetof(ClockParkCardRow, CardDiceNum) == 0x38, "ClockParkCardRow.CardDiceNum offset mismatch");
static_assert(offsetof(ClockParkCardRow, CardTipsParam) == 0x3C, "ClockParkCardRow.CardTipsParam offset mismatch");
static_assert(offsetof(ClockParkCardRow, CardOriginalParam) == 0x40, "ClockParkCardRow.CardOriginalParam offset mismatch");
static_assert(offsetof(ClockParkCardRow, CardTips) == 0x44, "ClockParkCardRow.CardTips offset mismatch");
static_assert(offsetof(ClockParkCardRow, CardType) == 0x48, "ClockParkCardRow.CardType offset mismatch");
static_assert(offsetof(ClockParkCardRow, CardTag) == 0x50, "ClockParkCardRow.CardTag offset mismatch");
static_assert(offsetof(ClockParkCardRow, CardDesc) == 0x60, "ClockParkCardRow.CardDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
