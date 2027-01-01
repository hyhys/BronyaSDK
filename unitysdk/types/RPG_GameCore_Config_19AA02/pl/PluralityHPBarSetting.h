#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PLURALITYHPBARSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA2D750)
#define RPG_GAMECORE_PLURALITYHPBARSETTING_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA2D4A0)

namespace RPG::GameCore {
namespace offsets {
struct PluralityHPBarSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17932u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftHPBarColor1 = 0x10u;
    static constexpr ::std::size_t kField_LeftHPBarColor2 = 0x18u;
    static constexpr ::std::size_t kField_LeftHPBarColor3 = 0x20u;
    static constexpr ::std::size_t kField_LeftHPBarColor4 = 0x28u;
    static constexpr ::std::size_t kField_RightHPBarColor1 = 0x30u;
    static constexpr ::std::size_t kField_RightHPBarColor2 = 0x38u;
    static constexpr ::std::size_t kField_RightHPBarColor3 = 0x40u;
    static constexpr ::std::size_t kField_RightHPBarColor4 = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA2D750u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA2D4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluralityHPBarSetting_TypeDefinitionIndex = 17932u;
#pragma pack(push, 1)
class PluralityHPBarSetting : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* LeftHPBarColor1; // 0x10
    ::System::String* LeftHPBarColor2; // 0x18
    ::System::String* LeftHPBarColor3; // 0x20
    ::System::String* LeftHPBarColor4; // 0x28
    ::System::String* RightHPBarColor1; // 0x30
    ::System::String* RightHPBarColor2; // 0x38
    ::System::String* RightHPBarColor3; // 0x40
    ::System::String* RightHPBarColor4; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA2D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLURALITYHPBARSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLURALITYHPBARSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PluralityHPBarSetting**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA2D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PluralityHPBarSetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLURALITYHPBARSETTING_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PluralityHPBarSetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLURALITYHPBARSETTING_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluralityHPBarSetting) == 0x50, "PluralityHPBarSetting size mismatch");
static_assert(offsetof(PluralityHPBarSetting, LeftHPBarColor1) == 0x10, "PluralityHPBarSetting.LeftHPBarColor1 offset mismatch");
static_assert(offsetof(PluralityHPBarSetting, LeftHPBarColor2) == 0x18, "PluralityHPBarSetting.LeftHPBarColor2 offset mismatch");
static_assert(offsetof(PluralityHPBarSetting, LeftHPBarColor3) == 0x20, "PluralityHPBarSetting.LeftHPBarColor3 offset mismatch");
static_assert(offsetof(PluralityHPBarSetting, LeftHPBarColor4) == 0x28, "PluralityHPBarSetting.LeftHPBarColor4 offset mismatch");
static_assert(offsetof(PluralityHPBarSetting, RightHPBarColor1) == 0x30, "PluralityHPBarSetting.RightHPBarColor1 offset mismatch");
static_assert(offsetof(PluralityHPBarSetting, RightHPBarColor2) == 0x38, "PluralityHPBarSetting.RightHPBarColor2 offset mismatch");
static_assert(offsetof(PluralityHPBarSetting, RightHPBarColor3) == 0x40, "PluralityHPBarSetting.RightHPBarColor3 offset mismatch");
static_assert(offsetof(PluralityHPBarSetting, RightHPBarColor4) == 0x48, "PluralityHPBarSetting.RightHPBarColor4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
