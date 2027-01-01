#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PLURALITYSTANCEBARSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA2D980)
#define RPG_GAMECORE_PLURALITYSTANCEBARSETTING_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA2D760)

namespace RPG::GameCore {
namespace offsets {
struct PluralityStanceBarSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17934u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftStanceBarColor1 = 0x10u;
    static constexpr ::std::size_t kField_LeftStanceBarColor2 = 0x18u;
    static constexpr ::std::size_t kField_LeftStanceBarColor3 = 0x20u;
    static constexpr ::std::size_t kField_RightStanceBarColor1 = 0x28u;
    static constexpr ::std::size_t kField_RightStanceBarColor2 = 0x30u;
    static constexpr ::std::size_t kField_RightStanceBarColor3 = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA2D980u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA2D760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluralityStanceBarSetting_TypeDefinitionIndex = 17934u;
#pragma pack(push, 1)
class PluralityStanceBarSetting : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* LeftStanceBarColor1; // 0x10
    ::System::String* LeftStanceBarColor2; // 0x18
    ::System::String* LeftStanceBarColor3; // 0x20
    ::System::String* RightStanceBarColor1; // 0x28
    ::System::String* RightStanceBarColor2; // 0x30
    ::System::String* RightStanceBarColor3; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA2D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLURALITYSTANCEBARSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLURALITYSTANCEBARSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PluralityStanceBarSetting**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA2D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PluralityStanceBarSetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLURALITYSTANCEBARSETTING_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PluralityStanceBarSetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLURALITYSTANCEBARSETTING_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluralityStanceBarSetting) == 0x40, "PluralityStanceBarSetting size mismatch");
static_assert(offsetof(PluralityStanceBarSetting, LeftStanceBarColor1) == 0x10, "PluralityStanceBarSetting.LeftStanceBarColor1 offset mismatch");
static_assert(offsetof(PluralityStanceBarSetting, LeftStanceBarColor2) == 0x18, "PluralityStanceBarSetting.LeftStanceBarColor2 offset mismatch");
static_assert(offsetof(PluralityStanceBarSetting, LeftStanceBarColor3) == 0x20, "PluralityStanceBarSetting.LeftStanceBarColor3 offset mismatch");
static_assert(offsetof(PluralityStanceBarSetting, RightStanceBarColor1) == 0x28, "PluralityStanceBarSetting.RightStanceBarColor1 offset mismatch");
static_assert(offsetof(PluralityStanceBarSetting, RightStanceBarColor2) == 0x30, "PluralityStanceBarSetting.RightStanceBarColor2 offset mismatch");
static_assert(offsetof(PluralityStanceBarSetting, RightStanceBarColor3) == 0x38, "PluralityStanceBarSetting.RightStanceBarColor3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
