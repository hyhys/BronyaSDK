#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RecoverablePlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDAA6A0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_CCTOR_OFFSET UNITYSDK_OFFSET(0xFDAA6C0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xFDA9270)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFDA9640)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDA96B0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_FIACKOKAPGK_OFFSET UNITYSDK_OFFSET(0xFDA95D0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_IMEHFPEPDHK_OFFSET UNITYSDK_OFFSET(0xFDA9CA0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_HBLOHBGIEIM_OFFSET UNITYSDK_OFFSET(0xFDAA070)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_MJCKAJMDDDG_OFFSET UNITYSDK_OFFSET(0xFDAA260)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_IJIELPKCGJI_OFFSET UNITYSDK_OFFSET(0xFDA97B0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_FBICIDBOIFE_OFFSET UNITYSDK_OFFSET(0xFDA9480)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_IGHMIDNKOEM_OFFSET UNITYSDK_OFFSET(0xFDA9540)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_LILEDBPEGPN_OFFSET UNITYSDK_OFFSET(0xFDAA5C0)

namespace RPGTools::Timeline::EnvironmentSyetem {
namespace offsets {
struct EnviroSysTransitionBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50545u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TransRate = 0x18u;
    static constexpr ::std::size_t kField_UseStoryPriority = 0x1Cu;
    static constexpr ::std::size_t kField_ProfilePath = 0x20u;
    static constexpr ::std::size_t kField_m_EnvTransitionHandle = 0x28u;
    static constexpr ::std::size_t kField_m_EnvParamSource = 0x30u;
    static constexpr ::std::size_t kField_m_EnvSystem = 0x38u;
    static constexpr ::std::uint32_t kStatic_Current = 0xB4F0u;
    static constexpr ::std::uint32_t kStatic_m_LastEnvTransitionHandle = 0x4820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDAA6A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFDAA6C0u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xFDA9270u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFDA9640u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDA96B0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_FIACKOKAPGK = 0xFDA95D0u;
    static constexpr ::std::uintptr_t kRva_IMEHFPEPDHK = 0xFDA9CA0u;
    static constexpr ::std::uintptr_t kRva_HBLOHBGIEIM = 0xFDAA070u;
    static constexpr ::std::uintptr_t kRva_MJCKAJMDDDG = 0xFDAA260u;
    static constexpr ::std::uintptr_t kRva_IJIELPKCGJI = 0xFDA97B0u;
    static constexpr ::std::uintptr_t kRva_FBICIDBOIFE = 0xFDA9480u;
    static constexpr int kSlot_FBICIDBOIFE = 22;
    static constexpr ::std::uintptr_t kRva_IGHMIDNKOEM = 0xFDA9540u;
    static constexpr ::std::uintptr_t kRva_LILEDBPEGPN = 0xFDAA5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroSysTransitionBehaviour_TypeDefinitionIndex = 50545u;
#pragma pack(push, 1)
class EnviroSysTransitionBehaviour : public ::RPGTools::Timeline::RecoverablePlayableBehaviour {
public:
    using KKMDGBMDJFA = ::RPGTools::Timeline::EnvironmentSyetem::EnviroSysTransitionBehaviour__KKMDGBMDJFA;
    ::System::Single TransRate; // 0x18
    ::System::Boolean UseStoryPriority; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::String* ProfilePath; // 0x20
    ::System::Int32 m_EnvTransitionHandle; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPGTools::Timeline::EnvironmentSyetem::EnviroSysTransitionBehaviour__KKMDGBMDJFA* m_EnvParamSource; // 0x30
    ::RPG::Client::EnvironmentSystem* m_EnvSystem; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPGTools::Timeline::EnvironmentSyetem::EnviroSysTransitionBehaviour** StaticGet_Current() noexcept {
        return reinterpret_cast<::RPGTools::Timeline::EnvironmentSyetem::EnviroSysTransitionBehaviour**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroSysTransitionBehaviour_TypeDefinitionIndex, 0xB4F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LastEnvTransitionHandle() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroSysTransitionBehaviour_TypeDefinitionIndex, 0x4820u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDAA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFDAA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xFDA9270u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFDA9640u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDA96B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_FIACKOKAPGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIACKOKAPGK { static constexpr ::std::uintptr_t rva = 0xFDA95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIACKOKAPGK"; using Fn = Fn_FIACKOKAPGK; };
    ::System::Void FIACKOKAPGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_FIACKOKAPGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_FIACKOKAPGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMEHFPEPDHK = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook_IMEHFPEPDHK { static constexpr ::std::uintptr_t rva = 0xFDA9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMEHFPEPDHK"; using Fn = Fn_IMEHFPEPDHK; };
    ::System::Void IMEHFPEPDHK(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_IMEHFPEPDHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_IMEHFPEPDHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBLOHBGIEIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBLOHBGIEIM { static constexpr ::std::uintptr_t rva = 0xFDAA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLOHBGIEIM"; using Fn = Fn_HBLOHBGIEIM; };
    ::System::Void HBLOHBGIEIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_HBLOHBGIEIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_HBLOHBGIEIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJCKAJMDDDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJCKAJMDDDG { static constexpr ::std::uintptr_t rva = 0xFDAA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJCKAJMDDDG"; using Fn = Fn_MJCKAJMDDDG; };
    ::System::Void MJCKAJMDDDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_MJCKAJMDDDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_MJCKAJMDDDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJIELPKCGJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJIELPKCGJI { static constexpr ::std::uintptr_t rva = 0xFDA97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJIELPKCGJI"; using Fn = Fn_IJIELPKCGJI; };
    ::System::Void IJIELPKCGJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_IJIELPKCGJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_IJIELPKCGJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBICIDBOIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBICIDBOIFE { static constexpr ::std::uintptr_t rva = 0xFDA9480u; static constexpr int slot = 22; static constexpr ::std::string_view name = "FBICIDBOIFE"; using Fn = Fn_FBICIDBOIFE; };
    ::System::Void FBICIDBOIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_FBICIDBOIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_FBICIDBOIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FBICIDBOIFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_IGHMIDNKOEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGHMIDNKOEM { static constexpr ::std::uintptr_t rva = 0xFDA9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHMIDNKOEM"; using Fn = Fn_IGHMIDNKOEM; };
    ::System::Void IGHMIDNKOEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_IGHMIDNKOEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_IGHMIDNKOEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LILEDBPEGPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LILEDBPEGPN { static constexpr ::std::uintptr_t rva = 0xFDAA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LILEDBPEGPN"; using Fn = Fn_LILEDBPEGPN; };
    ::System::Void LILEDBPEGPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_LILEDBPEGPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSTRANSITIONBEHAVIOUR_LILEDBPEGPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroSysTransitionBehaviour) == 0x40, "EnviroSysTransitionBehaviour size mismatch");
static_assert(offsetof(EnviroSysTransitionBehaviour, TransRate) == 0x18, "EnviroSysTransitionBehaviour.TransRate offset mismatch");
static_assert(offsetof(EnviroSysTransitionBehaviour, UseStoryPriority) == 0x1C, "EnviroSysTransitionBehaviour.UseStoryPriority offset mismatch");
static_assert(offsetof(EnviroSysTransitionBehaviour, ProfilePath) == 0x20, "EnviroSysTransitionBehaviour.ProfilePath offset mismatch");
static_assert(offsetof(EnviroSysTransitionBehaviour, m_EnvTransitionHandle) == 0x28, "EnviroSysTransitionBehaviour.m_EnvTransitionHandle offset mismatch");
static_assert(offsetof(EnviroSysTransitionBehaviour, m_EnvParamSource) == 0x30, "EnviroSysTransitionBehaviour.m_EnvParamSource offset mismatch");
static_assert(offsetof(EnviroSysTransitionBehaviour, m_EnvSystem) == 0x38, "EnviroSysTransitionBehaviour.m_EnvSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::EnvironmentSyetem
