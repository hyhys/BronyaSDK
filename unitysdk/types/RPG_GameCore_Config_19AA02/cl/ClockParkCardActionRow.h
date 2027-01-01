#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CLOCKPARKCARDACTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F689E80)
#define RPG_GAMECORE_CLOCKPARKCARDACTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F689AB0)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkCardActionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11524u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DiceList = 0x10u;
    static constexpr ::std::size_t kField_EffectList = 0x18u;
    static constexpr ::std::size_t kField_ImgPath3 = 0x20u;
    static constexpr ::std::size_t kField_ImgPath1 = 0x28u;
    static constexpr ::std::size_t kField_SuccessEffectList = 0x30u;
    static constexpr ::std::size_t kField_ImgPath = 0x38u;
    static constexpr ::std::size_t kField_ImgPath2 = 0x40u;
    static constexpr ::std::size_t kField_ForeImgPath = 0x48u;
    static constexpr ::std::size_t kField_CardActionID = 0x50u;
    static constexpr ::std::size_t kField_CardDesc = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F689E80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F689AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkCardActionRow_TypeDefinitionIndex = 11524u;
#pragma pack(push, 1)
class ClockParkCardActionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* DiceList; // 0x10
    ::Il2CppArray<::System::UInt32>* EffectList; // 0x18
    ::System::String* ImgPath3; // 0x20
    ::System::String* ImgPath1; // 0x28
    ::Il2CppArray<::System::UInt32>* SuccessEffectList; // 0x30
    ::System::String* ImgPath; // 0x38
    ::System::String* ImgPath2; // 0x40
    ::System::String* ForeImgPath; // 0x48
    ::System::UInt32 CardActionID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID CardDesc; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F689E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKCARDACTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKCARDACTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkCardActionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F689AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkCardActionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKCARDACTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkCardActionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKCARDACTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkCardActionRow) == 0x68, "ClockParkCardActionRow size mismatch");
static_assert(offsetof(ClockParkCardActionRow, DiceList) == 0x10, "ClockParkCardActionRow.DiceList offset mismatch");
static_assert(offsetof(ClockParkCardActionRow, EffectList) == 0x18, "ClockParkCardActionRow.EffectList offset mismatch");
static_assert(offsetof(ClockParkCardActionRow, ImgPath3) == 0x20, "ClockParkCardActionRow.ImgPath3 offset mismatch");
static_assert(offsetof(ClockParkCardActionRow, ImgPath1) == 0x28, "ClockParkCardActionRow.ImgPath1 offset mismatch");
static_assert(offsetof(ClockParkCardActionRow, SuccessEffectList) == 0x30, "ClockParkCardActionRow.SuccessEffectList offset mismatch");
static_assert(offsetof(ClockParkCardActionRow, ImgPath) == 0x38, "ClockParkCardActionRow.ImgPath offset mismatch");
static_assert(offsetof(ClockParkCardActionRow, ImgPath2) == 0x40, "ClockParkCardActionRow.ImgPath2 offset mismatch");
static_assert(offsetof(ClockParkCardActionRow, ForeImgPath) == 0x48, "ClockParkCardActionRow.ForeImgPath offset mismatch");
static_assert(offsetof(ClockParkCardActionRow, CardActionID) == 0x50, "ClockParkCardActionRow.CardActionID offset mismatch");
static_assert(offsetof(ClockParkCardActionRow, CardDesc) == 0x58, "ClockParkCardActionRow.CardDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
