#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CAKERACEAVATARTALKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60BBF0)
#define RPG_GAMECORE_CAKERACEAVATARTALKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F60B960)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceAvatarTalkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11375u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FemaleAvatarIcon = 0x10u;
    static constexpr ::std::size_t kField_AvatarIcon = 0x18u;
    static constexpr ::std::size_t kField_TalkText = 0x20u;
    static constexpr ::std::size_t kField_AvatarTalkID = 0x30u;
    static constexpr ::std::size_t kField_AvatarName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60BBF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F60B960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceAvatarTalkRow_TypeDefinitionIndex = 11375u;
#pragma pack(push, 1)
class CakeRaceAvatarTalkRow : public ::Il2CppObject {
public:
    ::System::String* FemaleAvatarIcon; // 0x10
    ::System::String* AvatarIcon; // 0x18
    ::RPG::Client::TextID TalkText; // 0x20
    ::System::UInt32 AvatarTalkID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID AvatarName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEAVATARTALKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEAVATARTALKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceAvatarTalkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F60B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceAvatarTalkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEAVATARTALKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceAvatarTalkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEAVATARTALKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceAvatarTalkRow) == 0x48, "CakeRaceAvatarTalkRow size mismatch");
static_assert(offsetof(CakeRaceAvatarTalkRow, FemaleAvatarIcon) == 0x10, "CakeRaceAvatarTalkRow.FemaleAvatarIcon offset mismatch");
static_assert(offsetof(CakeRaceAvatarTalkRow, AvatarIcon) == 0x18, "CakeRaceAvatarTalkRow.AvatarIcon offset mismatch");
static_assert(offsetof(CakeRaceAvatarTalkRow, TalkText) == 0x20, "CakeRaceAvatarTalkRow.TalkText offset mismatch");
static_assert(offsetof(CakeRaceAvatarTalkRow, AvatarTalkID) == 0x30, "CakeRaceAvatarTalkRow.AvatarTalkID offset mismatch");
static_assert(offsetof(CakeRaceAvatarTalkRow, AvatarName) == 0x38, "CakeRaceAvatarTalkRow.AvatarName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
