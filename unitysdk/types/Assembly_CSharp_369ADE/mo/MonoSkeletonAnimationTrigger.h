#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6B9B0)
#define RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_START_OFFSET UNITYSDK_OFFSET(0xEC6B3D0)
#define RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_BHKCEEMNMAO_OFFSET UNITYSDK_OFFSET(0xEC6B460)
#define RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_GOJOEOAOAHG_OFFSET UNITYSDK_OFFSET(0xEC6B5B0)
#define RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_HEOEBFEKEHD_OFFSET UNITYSDK_OFFSET(0xEC6B750)
#define RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_GCMLCDJMCPA_OFFSET UNITYSDK_OFFSET(0xEC6B7D0)

namespace RPG::Client {
namespace offsets {
struct MonoSkeletonAnimationTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72124u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkeletonGraphic = 0x18u;
    static constexpr ::std::size_t kField_m_SkeletonAnimation = 0x20u;
    static constexpr ::std::size_t kField_m_Triggers = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6B9B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC6B3D0u;
    static constexpr ::std::uintptr_t kRva_BHKCEEMNMAO = 0xEC6B460u;
    static constexpr ::std::uintptr_t kRva_GOJOEOAOAHG = 0xEC6B5B0u;
    static constexpr ::std::uintptr_t kRva_HEOEBFEKEHD = 0xEC6B750u;
    static constexpr ::std::uintptr_t kRva_GCMLCDJMCPA = 0xEC6B7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSkeletonAnimationTrigger_TypeDefinitionIndex = 72124u;
#pragma pack(push, 1)
class MonoSkeletonAnimationTrigger : public ::UnityEngine::MonoBehaviour {
public:
    using SkeletonAnimationTriggerItem = ::RPG::Client::MonoSkeletonAnimationTrigger__SkeletonAnimationTriggerItem;
    ::Spine::Unity::SkeletonGraphic* m_SkeletonGraphic; // 0x18
    ::Spine::Unity::SkeletonAnimation* m_SkeletonAnimation; // 0x20
    ::Il2CppArray<::RPG::Client::MonoSkeletonAnimationTrigger__SkeletonAnimationTriggerItem*>* m_Triggers; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC6B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHKCEEMNMAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHKCEEMNMAO { static constexpr ::std::uintptr_t rva = 0xEC6B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHKCEEMNMAO"; using Fn = Fn_BHKCEEMNMAO; };
    ::System::Void BHKCEEMNMAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_BHKCEEMNMAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_BHKCEEMNMAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOJOEOAOAHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOJOEOAOAHG { static constexpr ::std::uintptr_t rva = 0xEC6B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOJOEOAOAHG"; using Fn = Fn_GOJOEOAOAHG; };
    ::System::Void GOJOEOAOAHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_GOJOEOAOAHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_GOJOEOAOAHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEOEBFEKEHD = ::Spine::AnimationState* (*)(void*, const ::MethodInfo*);
    struct Hook_HEOEBFEKEHD { static constexpr ::std::uintptr_t rva = 0xEC6B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEOEBFEKEHD"; using Fn = Fn_HEOEBFEKEHD; };
    ::Spine::AnimationState* HEOEBFEKEHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_HEOEBFEKEHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AnimationState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_HEOEBFEKEHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCMLCDJMCPA = ::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Event*, const ::MethodInfo*);
    struct Hook_GCMLCDJMCPA { static constexpr ::std::uintptr_t rva = 0xEC6B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCMLCDJMCPA"; using Fn = Fn_GCMLCDJMCPA; };
    ::System::Void GCMLCDJMCPA(::Spine::TrackEntry* a1, ::Spine::Event* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_GCMLCDJMCPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_GCMLCDJMCPA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSkeletonAnimationTrigger) == 0x30, "MonoSkeletonAnimationTrigger size mismatch");
static_assert(offsetof(MonoSkeletonAnimationTrigger, m_SkeletonGraphic) == 0x18, "MonoSkeletonAnimationTrigger.m_SkeletonGraphic offset mismatch");
static_assert(offsetof(MonoSkeletonAnimationTrigger, m_SkeletonAnimation) == 0x20, "MonoSkeletonAnimationTrigger.m_SkeletonAnimation offset mismatch");
static_assert(offsetof(MonoSkeletonAnimationTrigger, m_Triggers) == 0x28, "MonoSkeletonAnimationTrigger.m_Triggers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
