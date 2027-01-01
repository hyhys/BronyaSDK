#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_REDMODESTANCEBARSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA65D30)
#define RPG_GAMECORE_REDMODESTANCEBARSETTING_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA65C20)

namespace RPG::GameCore {
namespace offsets {
struct RedModeStanceBarSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17933u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftStanceBarColor = 0x10u;
    static constexpr ::std::size_t kField_RightStanceBarColor = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA65D30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA65C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RedModeStanceBarSetting_TypeDefinitionIndex = 17933u;
#pragma pack(push, 1)
class RedModeStanceBarSetting : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* LeftStanceBarColor; // 0x10
    ::System::String* RightStanceBarColor; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA65D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REDMODESTANCEBARSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REDMODESTANCEBARSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RedModeStanceBarSetting**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA65C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RedModeStanceBarSetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REDMODESTANCEBARSETTING_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RedModeStanceBarSetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REDMODESTANCEBARSETTING_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RedModeStanceBarSetting) == 0x20, "RedModeStanceBarSetting size mismatch");
static_assert(offsetof(RedModeStanceBarSetting, LeftStanceBarColor) == 0x10, "RedModeStanceBarSetting.LeftStanceBarColor offset mismatch");
static_assert(offsetof(RedModeStanceBarSetting, RightStanceBarColor) == 0x18, "RedModeStanceBarSetting.RightStanceBarColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
