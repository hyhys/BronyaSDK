#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MusicVisualizeSourceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMUSICVISUALRENDERENABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB76DF0)
#define RPG_GAMECORE_SETMUSICVISUALRENDERENABLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB76DA0)
#define RPG_GAMECORE_SETMUSICVISUALRENDERENABLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB76E20)

namespace RPG::GameCore {
namespace offsets {
struct SetMusicVisualRenderEnable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23364u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::size_t kField_SourceType = 0x1Cu;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB76DF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB76DA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB76E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetMusicVisualRenderEnable_TypeDefinitionIndex = 23364u;
#pragma pack(push, 1)
class SetMusicVisualRenderEnable : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Enable; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::MusicVisualizeSourceType SourceType; // 0x1C
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB76DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMUSICVISUALRENDERENABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMUSICVISUALRENDERENABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMusicVisualRenderEnable**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB76DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMusicVisualRenderEnable** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMUSICVISUALRENDERENABLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMusicVisualRenderEnable**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMUSICVISUALRENDERENABLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMusicVisualRenderEnable*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB76E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMusicVisualRenderEnable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMUSICVISUALRENDERENABLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMusicVisualRenderEnable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMUSICVISUALRENDERENABLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetMusicVisualRenderEnable) == 0x28, "SetMusicVisualRenderEnable size mismatch");
static_assert(offsetof(SetMusicVisualRenderEnable, Enable) == 0x18, "SetMusicVisualRenderEnable.Enable offset mismatch");
static_assert(offsetof(SetMusicVisualRenderEnable, SourceType) == 0x1C, "SetMusicVisualRenderEnable.SourceType offset mismatch");
static_assert(offsetof(SetMusicVisualRenderEnable, TargetType) == 0x20, "SetMusicVisualRenderEnable.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
