#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DOFCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6BEAB0)
#define RPG_GAMECORE_DOFCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6B6860)

namespace RPG::GameCore {
namespace offsets {
struct DOFConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25518u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FocusDistance = 0x10u;
    static constexpr ::std::size_t kField_FStop = 0x14u;
    static constexpr ::std::size_t kField_SensorWidth = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6BEAB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6B6860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOFConfig_TypeDefinitionIndex = 25518u;
#pragma pack(push, 1)
class DOFConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single FocusDistance; // 0x10
    ::System::Single FStop; // 0x14
    ::System::Single SensorWidth; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6BEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DOFCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DOFCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DOFConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6B6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DOFConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DOFCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DOFConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DOFCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOFConfig) == 0x20, "DOFConfig size mismatch");
static_assert(offsetof(DOFConfig, FocusDistance) == 0x10, "DOFConfig.FocusDistance offset mismatch");
static_assert(offsetof(DOFConfig, FStop) == 0x14, "DOFConfig.FStop offset mismatch");
static_assert(offsetof(DOFConfig, SensorWidth) == 0x18, "DOFConfig.SensorWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
