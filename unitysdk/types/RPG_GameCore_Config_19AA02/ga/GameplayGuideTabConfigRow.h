#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gu/GuideType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GAMEPLAYGUIDETABCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B8220)
#define RPG_GAMECORE_GAMEPLAYGUIDETABCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7B7390)

namespace RPG::GameCore {
namespace offsets {
struct GameplayGuideTabConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13817u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ResBarKey = 0x18u;
    static constexpr ::std::size_t kField_UnlockID = 0x20u;
    static constexpr ::std::size_t kField_GuideType = 0x24u;
    static constexpr ::std::size_t kField_Priority = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_IntroDataID = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_Desc = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B8220u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7B7390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameplayGuideTabConfigRow_TypeDefinitionIndex = 13817u;
#pragma pack(push, 1)
class GameplayGuideTabConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* ResBarKey; // 0x18
    ::System::UInt32 UnlockID; // 0x20
    ::RPG::GameCore::GuideType GuideType; // 0x24
    ::System::UInt32 Priority; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::System::UInt32 IntroDataID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID Name; // 0x38
    ::RPG::Client::TextID Desc; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYGUIDETABCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYGUIDETABCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameplayGuideTabConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7B7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameplayGuideTabConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYGUIDETABCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameplayGuideTabConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYGUIDETABCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameplayGuideTabConfigRow) == 0x58, "GameplayGuideTabConfigRow size mismatch");
static_assert(offsetof(GameplayGuideTabConfigRow, IconPath) == 0x10, "GameplayGuideTabConfigRow.IconPath offset mismatch");
static_assert(offsetof(GameplayGuideTabConfigRow, ResBarKey) == 0x18, "GameplayGuideTabConfigRow.ResBarKey offset mismatch");
static_assert(offsetof(GameplayGuideTabConfigRow, UnlockID) == 0x20, "GameplayGuideTabConfigRow.UnlockID offset mismatch");
static_assert(offsetof(GameplayGuideTabConfigRow, GuideType) == 0x24, "GameplayGuideTabConfigRow.GuideType offset mismatch");
static_assert(offsetof(GameplayGuideTabConfigRow, Priority) == 0x28, "GameplayGuideTabConfigRow.Priority offset mismatch");
static_assert(offsetof(GameplayGuideTabConfigRow, ID) == 0x2C, "GameplayGuideTabConfigRow.ID offset mismatch");
static_assert(offsetof(GameplayGuideTabConfigRow, IntroDataID) == 0x30, "GameplayGuideTabConfigRow.IntroDataID offset mismatch");
static_assert(offsetof(GameplayGuideTabConfigRow, Name) == 0x38, "GameplayGuideTabConfigRow.Name offset mismatch");
static_assert(offsetof(GameplayGuideTabConfigRow, Desc) == 0x48, "GameplayGuideTabConfigRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
