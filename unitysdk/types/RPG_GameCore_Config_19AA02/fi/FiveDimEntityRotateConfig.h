#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimEntityRotateAxis.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMENTITYROTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75C0F0)
#define RPG_GAMECORE_FIVEDIMENTITYROTATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75BF20)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimEntityRotateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19533u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsRotateEntityRoot = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x18u;
    static constexpr ::std::size_t kField_RotateAxis = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75C0F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75BF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimEntityRotateConfig_TypeDefinitionIndex = 19533u;
#pragma pack(push, 1)
class FiveDimEntityRotateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsRotateEntityRoot; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single Duration; // 0x14
    ::System::Single RotateSpeed; // 0x18
    ::RPG::GameCore::FiveDimEntityRotateAxis RotateAxis; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENTITYROTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENTITYROTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEntityRotateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEntityRotateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENTITYROTATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEntityRotateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENTITYROTATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimEntityRotateConfig) == 0x20, "FiveDimEntityRotateConfig size mismatch");
static_assert(offsetof(FiveDimEntityRotateConfig, IsRotateEntityRoot) == 0x10, "FiveDimEntityRotateConfig.IsRotateEntityRoot offset mismatch");
static_assert(offsetof(FiveDimEntityRotateConfig, Duration) == 0x14, "FiveDimEntityRotateConfig.Duration offset mismatch");
static_assert(offsetof(FiveDimEntityRotateConfig, RotateSpeed) == 0x18, "FiveDimEntityRotateConfig.RotateSpeed offset mismatch");
static_assert(offsetof(FiveDimEntityRotateConfig, RotateAxis) == 0x1C, "FiveDimEntityRotateConfig.RotateAxis offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
