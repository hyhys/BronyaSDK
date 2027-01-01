#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_YUKONGBAKE_CTOR_OFFSET UNITYSDK_OFFSET(0xE06F1A0)
#define RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_YUKONGBAKE_AWAKE_OFFSET UNITYSDK_OFFSET(0xE06EE60)
#define RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_YUKONGBAKE_ALLOWBAKEMESH_OFFSET UNITYSDK_OFFSET(0xE06EF70)

namespace RPG::Client {
namespace offsets {
struct EffectPlugin_AfterImage_YukongBake_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73600u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MotionFlag = 0x18u;
    static constexpr ::std::size_t kField_AllowAnimStatesOnNoneMotionFlag = 0x20u;
    static constexpr ::std::size_t kField_CLGALIDOJOK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE06F1A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE06EE60u;
    static constexpr ::std::uintptr_t kRva_AllowBakeMesh = 0xE06EF70u;
    static constexpr int kSlot_AllowBakeMesh = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectPlugin_AfterImage_YukongBake_TypeDefinitionIndex = 73600u;
#pragma pack(push, 1)
class EffectPlugin_AfterImage_YukongBake : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::CharacterMotionFlag MotionFlag; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::String*>* AllowAnimStatesOnNoneMotionFlag; // 0x20
    ::Il2CppArray<::System::Int32>* CLGALIDOJOK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE06F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_YUKONGBAKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_YUKONGBAKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE06EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_YUKONGBAKE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_YUKONGBAKE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AllowBakeMesh = ::System::Boolean (*)(void*, ::RPG::Client::Effect_AfterImageNew*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AllowBakeMesh { static constexpr ::std::uintptr_t rva = 0xE06EF70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AllowBakeMesh"; using Fn = Fn_AllowBakeMesh; };
    ::System::Boolean AllowBakeMesh(::RPG::Client::Effect_AfterImageNew* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_YUKONGBAKE_ALLOWBAKEMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Effect_AfterImageNew*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_YUKONGBAKE_ALLOWBAKEMESH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AllowBakeMesh(::RPG::Client::Effect_AfterImageNew* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectPlugin_AfterImage_YukongBake) == 0x30, "EffectPlugin_AfterImage_YukongBake size mismatch");
static_assert(offsetof(EffectPlugin_AfterImage_YukongBake, MotionFlag) == 0x18, "EffectPlugin_AfterImage_YukongBake.MotionFlag offset mismatch");
static_assert(offsetof(EffectPlugin_AfterImage_YukongBake, AllowAnimStatesOnNoneMotionFlag) == 0x20, "EffectPlugin_AfterImage_YukongBake.AllowAnimStatesOnNoneMotionFlag offset mismatch");
static_assert(offsetof(EffectPlugin_AfterImage_YukongBake, CLGALIDOJOK) == 0x28, "EffectPlugin_AfterImage_YukongBake.CLGALIDOJOK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
