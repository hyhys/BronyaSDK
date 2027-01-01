#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LITTLEGAMETRANSFORMCOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D45F0)
#define RPG_GAMECORE_LITTLEGAMETRANSFORMCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D45B0)
#define RPG_GAMECORE_LITTLEGAMETRANSFORMCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8D4610)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameTransformComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19627u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_Scale = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D45F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D45B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8D4610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameTransformComponentConfig_TypeDefinitionIndex = 19627u;
#pragma pack(push, 1)
class LittleGameTransformComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::RPG::MVector3 Position; // 0x10
    ::RPG::MVector3 Rotation; // 0x1C
    ::RPG::MVector3 Scale; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMETRANSFORMCOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMETRANSFORMCOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameTransformComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameTransformComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMETRANSFORMCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameTransformComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMETRANSFORMCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameTransformComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8D4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameTransformComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMETRANSFORMCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameTransformComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMETRANSFORMCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameTransformComponentConfig) == 0x38, "LittleGameTransformComponentConfig size mismatch");
static_assert(offsetof(LittleGameTransformComponentConfig, Position) == 0x10, "LittleGameTransformComponentConfig.Position offset mismatch");
static_assert(offsetof(LittleGameTransformComponentConfig, Rotation) == 0x1C, "LittleGameTransformComponentConfig.Rotation offset mismatch");
static_assert(offsetof(LittleGameTransformComponentConfig, Scale) == 0x28, "LittleGameTransformComponentConfig.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
