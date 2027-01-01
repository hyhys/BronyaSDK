#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_OPTIONTRIGGERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A86C0)
#define RPG_GAMECORE_OPTIONTRIGGERINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9A84F0)

namespace RPG::GameCore {
namespace offsets {
struct OptionTriggerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22627u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionTextmapID = 0x10u;
    static constexpr ::std::size_t kField_ButtonIcon = 0x20u;
    static constexpr ::std::size_t kField_TriggerCustomString = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A86C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9A84F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionTriggerInfo_TypeDefinitionIndex = 22627u;
#pragma pack(push, 1)
class OptionTriggerInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID OptionTextmapID; // 0x10
    ::System::String* ButtonIcon; // 0x20
    ::System::String* TriggerCustomString; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTIONTRIGGERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTIONTRIGGERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OptionTriggerInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9A84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::OptionTriggerInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTIONTRIGGERINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OptionTriggerInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTIONTRIGGERINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionTriggerInfo) == 0x30, "OptionTriggerInfo size mismatch");
static_assert(offsetof(OptionTriggerInfo, OptionTextmapID) == 0x10, "OptionTriggerInfo.OptionTextmapID offset mismatch");
static_assert(offsetof(OptionTriggerInfo, ButtonIcon) == 0x20, "OptionTriggerInfo.ButtonIcon offset mismatch");
static_assert(offsetof(OptionTriggerInfo, TriggerCustomString) == 0x28, "OptionTriggerInfo.TriggerCustomString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
