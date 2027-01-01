#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD670700)
#define RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTDATA_GETFULLDESC_OFFSET UNITYSDK_OFFSET(0xD670D30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTDATA_GETEFFECTDESC_OFFSET UNITYSDK_OFFSET(0xD670F10)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct AmphoreusTarotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78983u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SmallIconPath = 0x10u;
    static constexpr ::std::size_t kField_AbilityName = 0x18u;
    static constexpr ::std::size_t kField_AbilityParams = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::size_t kField_TriggerNodeId = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::size_t kField_Name = 0x48u;
    static constexpr ::std::size_t kField_GenderLimit = 0x58u;
    static constexpr ::std::size_t kField_TriggerChapterId = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD670700u;
    static constexpr ::std::uintptr_t kRva_GetFullDesc = 0xD670D30u;
    static constexpr ::std::uintptr_t kRva_GetEffectDesc = 0xD670F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AmphoreusTarotData_TypeDefinitionIndex = 78983u;
#pragma pack(push, 1)
class AmphoreusTarotData : public ::Il2CppObject {
public:
    ::System::String* SmallIconPath; // 0x10
    ::System::String* AbilityName; // 0x18
    ::Il2CppList<::RPG::GameCore::FixPoint>* AbilityParams; // 0x20
    ::System::String* IconPath; // 0x28
    ::RPG::Client::TextID Desc; // 0x30
    ::System::UInt32 TriggerNodeId; // 0x40
    ::System::UInt32 ID; // 0x44
    ::RPG::Client::TextID Name; // 0x48
    ::RPG::GameCore::GenderType GenderLimit; // 0x58
    ::System::UInt32 TriggerChapterId; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD670700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFullDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFullDesc { static constexpr ::std::uintptr_t rva = 0xD670D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullDesc"; using Fn = Fn_GetFullDesc; };
    ::System::String* GetFullDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTDATA_GETFULLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTDATA_GETFULLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectDesc { static constexpr ::std::uintptr_t rva = 0xD670F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectDesc"; using Fn = Fn_GetEffectDesc; };
    ::System::String* GetEffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTDATA_GETEFFECTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTDATA_GETEFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AmphoreusTarotData) == 0x60, "AmphoreusTarotData size mismatch");
static_assert(offsetof(AmphoreusTarotData, SmallIconPath) == 0x10, "AmphoreusTarotData.SmallIconPath offset mismatch");
static_assert(offsetof(AmphoreusTarotData, AbilityName) == 0x18, "AmphoreusTarotData.AbilityName offset mismatch");
static_assert(offsetof(AmphoreusTarotData, AbilityParams) == 0x20, "AmphoreusTarotData.AbilityParams offset mismatch");
static_assert(offsetof(AmphoreusTarotData, IconPath) == 0x28, "AmphoreusTarotData.IconPath offset mismatch");
static_assert(offsetof(AmphoreusTarotData, Desc) == 0x30, "AmphoreusTarotData.Desc offset mismatch");
static_assert(offsetof(AmphoreusTarotData, TriggerNodeId) == 0x40, "AmphoreusTarotData.TriggerNodeId offset mismatch");
static_assert(offsetof(AmphoreusTarotData, ID) == 0x44, "AmphoreusTarotData.ID offset mismatch");
static_assert(offsetof(AmphoreusTarotData, Name) == 0x48, "AmphoreusTarotData.Name offset mismatch");
static_assert(offsetof(AmphoreusTarotData, GenderLimit) == 0x58, "AmphoreusTarotData.GenderLimit offset mismatch");
static_assert(offsetof(AmphoreusTarotData, TriggerChapterId) == 0x5C, "AmphoreusTarotData.TriggerChapterId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
