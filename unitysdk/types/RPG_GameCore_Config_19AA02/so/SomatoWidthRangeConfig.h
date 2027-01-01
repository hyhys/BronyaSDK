#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterSomatoWidthType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SOMATOWIDTHRANGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4ADF0)
#define RPG_GAMECORE_SOMATOWIDTHRANGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC4AC90)

namespace RPG::GameCore {
namespace offsets {
struct SomatoWidthRangeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17899u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SomatoWidthType = 0x10u;
    static constexpr ::std::size_t kField_Min = 0x14u;
    static constexpr ::std::size_t kField_Max = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4ADF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC4AC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SomatoWidthRangeConfig_TypeDefinitionIndex = 17899u;
#pragma pack(push, 1)
class SomatoWidthRangeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CharacterSomatoWidthType SomatoWidthType; // 0x10
    ::System::Single Min; // 0x14
    ::System::Single Max; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SOMATOWIDTHRANGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SOMATOWIDTHRANGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SomatoWidthRangeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC4AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SomatoWidthRangeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SOMATOWIDTHRANGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SomatoWidthRangeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SOMATOWIDTHRANGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SomatoWidthRangeConfig) == 0x20, "SomatoWidthRangeConfig size mismatch");
static_assert(offsetof(SomatoWidthRangeConfig, SomatoWidthType) == 0x10, "SomatoWidthRangeConfig.SomatoWidthType offset mismatch");
static_assert(offsetof(SomatoWidthRangeConfig, Min) == 0x14, "SomatoWidthRangeConfig.Min offset mismatch");
static_assert(offsetof(SomatoWidthRangeConfig, Max) == 0x18, "SomatoWidthRangeConfig.Max offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
