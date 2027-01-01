#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_INPUTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17110)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimFluteGamePadInput__InputInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80802u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x0u;
    static constexpr ::std::size_t kField_Angle = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFluteGamePadInput__InputInfo_TypeDefinitionIndex = 80802u;
#pragma pack(push, 1)
struct FiveDimFluteGamePadInput__InputInfo {
    ::System::UInt32 ID; // 0x0
    ::System::Single Angle; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_INPUTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEGAMEPADINPUT_INPUTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFluteGamePadInput__InputInfo) == 0x8, "FiveDimFluteGamePadInput__InputInfo size mismatch");
static_assert(offsetof(FiveDimFluteGamePadInput__InputInfo, ID) == 0x0, "FiveDimFluteGamePadInput__InputInfo.ID offset mismatch");
static_assert(offsetof(FiveDimFluteGamePadInput__InputInfo, Angle) == 0x4, "FiveDimFluteGamePadInput__InputInfo.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
