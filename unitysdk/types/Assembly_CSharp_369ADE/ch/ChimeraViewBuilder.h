#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERAVIEWBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0D6680)
#define RPG_CLIENT_PROP_CHIMERAVIEWBUILDER_START_OFFSET UNITYSDK_OFFSET(0xF0D5C80)
#define RPG_CLIENT_PROP_CHIMERAVIEWBUILDER_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xF0D5CD0)
#define RPG_CLIENT_PROP_CHIMERAVIEWBUILDER_MLIKMCHDMEN_OFFSET UNITYSDK_OFFSET(0xF0D5E40)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraViewBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83145u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Builder = 0x18u;
    static constexpr ::std::size_t kField_Animator = 0x20u;
    static constexpr ::std::size_t kField_ChimeraID = 0x28u;
    static constexpr ::std::size_t kField_AnimatorParamName = 0x30u;
    static constexpr ::std::size_t kField_ParamType = 0x38u;
    static constexpr ::std::size_t kField_ParamValue = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0D6680u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF0D5C80u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xF0D5CD0u;
    static constexpr ::std::uintptr_t kRva_MLIKMCHDMEN = 0xF0D5E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraViewBuilder_TypeDefinitionIndex = 83145u;
#pragma pack(push, 1)
class ChimeraViewBuilder : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::Prop::ChimeraGameObjectBuilder* Builder; // 0x18
    ::UnityEngine::Animator* Animator; // 0x20
    ::System::UInt32 ChimeraID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* AnimatorParamName; // 0x30
    ::RPG::GameCore::AnimatorParameterType ParamType; // 0x38
    ::System::Single ParamValue; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0D6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWBUILDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF0D5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWBUILDER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWBUILDER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xF0D5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWBUILDER_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWBUILDER_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLIKMCHDMEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLIKMCHDMEN { static constexpr ::std::uintptr_t rva = 0xF0D5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLIKMCHDMEN"; using Fn = Fn_MLIKMCHDMEN; };
    ::System::Void MLIKMCHDMEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAVIEWBUILDER_MLIKMCHDMEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAVIEWBUILDER_MLIKMCHDMEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraViewBuilder) == 0x40, "ChimeraViewBuilder size mismatch");
static_assert(offsetof(ChimeraViewBuilder, Builder) == 0x18, "ChimeraViewBuilder.Builder offset mismatch");
static_assert(offsetof(ChimeraViewBuilder, Animator) == 0x20, "ChimeraViewBuilder.Animator offset mismatch");
static_assert(offsetof(ChimeraViewBuilder, ChimeraID) == 0x28, "ChimeraViewBuilder.ChimeraID offset mismatch");
static_assert(offsetof(ChimeraViewBuilder, AnimatorParamName) == 0x30, "ChimeraViewBuilder.AnimatorParamName offset mismatch");
static_assert(offsetof(ChimeraViewBuilder, ParamType) == 0x38, "ChimeraViewBuilder.ParamType offset mismatch");
static_assert(offsetof(ChimeraViewBuilder, ParamValue) == 0x3C, "ChimeraViewBuilder.ParamValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
