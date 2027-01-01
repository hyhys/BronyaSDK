#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC13860)
#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_SETUPCOMP_OFFSET UNITYSDK_OFFSET(0x1EC13870)
#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_SETUPSETTING_OFFSET UNITYSDK_OFFSET(0x1EC13880)
#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_SETUP_OFFSET UNITYSDK_OFFSET(0x1EC13890)
#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_SETUPOUTPUTRT_OFFSET UNITYSDK_OFFSET(0x1EC138A0)
#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC138B0)
#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC13B30)
#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_ONCHANGEENV_OFFSET UNITYSDK_OFFSET(0x1EC13B40)
#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC13B50)
#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_BEGINSAMPLE_OFFSET UNITYSDK_OFFSET(0x1EC13E30)
#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_ENDSAMPLE_OFFSET UNITYSDK_OFFSET(0x1EC13E40)
#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_ISPPCOMPENABLE_OFFSET UNITYSDK_OFFSET(0x1EC139F0)
#define RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC13E50)

namespace RPG::CustomRP {
namespace offsets {
struct CRPPostprocessSubPass2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39366u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Comp = 0x10u;
    static constexpr ::std::size_t kField_m_Settings = 0x18u;
    static constexpr ::std::size_t kField_m_SrcRT = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC13860u;
    static constexpr ::std::uintptr_t kRva_SetupComp = 0x1EC13870u;
    static constexpr ::std::uintptr_t kRva_SetupSetting = 0x1EC13880u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x1EC13890u;
    static constexpr int kSlot_Setup = 4;
    static constexpr ::std::uintptr_t kRva_SetupOutputRT = 0x1EC138A0u;
    static constexpr int kSlot_SetupOutputRT = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC138B0u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_FrameCleanup = 0x1EC13B30u;
    static constexpr int kSlot_FrameCleanup = 7;
    static constexpr ::std::uintptr_t kRva_OnChangeEnv = 0x1EC13B40u;
    static constexpr int kSlot_OnChangeEnv = 8;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EC13B50u;
    static constexpr ::std::uintptr_t kRva_BeginSample = 0x1EC13E30u;
    static constexpr ::std::uintptr_t kRva_EndSample = 0x1EC13E40u;
    static constexpr ::std::uintptr_t kRva_IsPPCompEnable = 0x1EC139F0u;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC13E50u;
    static constexpr int kSlot_InnerExecute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPPostprocessSubPass2_TypeDefinitionIndex = 39366u;
#pragma pack(push, 1)
class CRPPostprocessSubPass2 : public ::Il2CppObject {
public:
    ::RPG::CustomRP::CustomVolumeComponent* m_Comp; // 0x10
    ::RPG::CustomRP::CustomPostProcessSettings* m_Settings; // 0x18
    ::System::Int32 m_SrcRT; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC13860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupComp = ::System::Void (*)(void*, ::RPG::CustomRP::CustomVolumeComponent*, const ::MethodInfo*);
    struct Hook_SetupComp { static constexpr ::std::uintptr_t rva = 0x1EC13870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupComp"; using Fn = Fn_SetupComp; };
    ::System::Void SetupComp(::RPG::CustomRP::CustomVolumeComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_SETUPCOMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CustomVolumeComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_SETUPCOMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupSetting = ::System::Void (*)(void*, ::RPG::CustomRP::CustomPostProcessSettings*, const ::MethodInfo*);
    struct Hook_SetupSetting { static constexpr ::std::uintptr_t rva = 0x1EC13880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupSetting"; using Fn = Fn_SetupSetting; };
    ::System::Void SetupSetting(::RPG::CustomRP::CustomPostProcessSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_SETUPSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CustomPostProcessSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_SETUPSETTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x1EC13890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Setup(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetupOutputRT = ::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_SetupOutputRT { static constexpr ::std::uintptr_t rva = 0x1EC138A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetupOutputRT"; using Fn = Fn_SetupOutputRT; };
    ::System::Void SetupOutputRT(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_SETUPOUTPUTRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_SETUPOUTPUTRT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupOutputRT(::System::Int32* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Update = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC138B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_UPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FrameCleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_FrameCleanup { static constexpr ::std::uintptr_t rva = 0x1EC13B30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FrameCleanup"; using Fn = Fn_FrameCleanup; };
    ::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_FRAMECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_FRAMECLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnChangeEnv = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnChangeEnv { static constexpr ::std::uintptr_t rva = 0x1EC13B40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnChangeEnv"; using Fn = Fn_OnChangeEnv; };
    ::System::Void OnChangeEnv(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_ONCHANGEENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_ONCHANGEENV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChangeEnv(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Execute = ::System::Void (*)(::RPG::CustomRP::CRPPostprocessSubPass2*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EC13B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    static ::System::Void Execute(::RPG::CustomRP::CRPPostprocessSubPass2* a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CRPPostprocessSubPass2*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_EXECUTE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginSample = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, const ::MethodInfo*);
    struct Hook_BeginSample { static constexpr ::std::uintptr_t rva = 0x1EC13E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSample"; using Fn = Fn_BeginSample; };
    static ::System::Void BeginSample(::UnityEngine::Rendering::CommandBuffer* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_BEGINSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_BEGINSAMPLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EndSample = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, const ::MethodInfo*);
    struct Hook_EndSample { static constexpr ::std::uintptr_t rva = 0x1EC13E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndSample"; using Fn = Fn_EndSample; };
    static ::System::Void EndSample(::UnityEngine::Rendering::CommandBuffer* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_ENDSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_ENDSAMPLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPPCompEnable = ::System::Boolean (*)(::RPG::CustomRP::CustomVolumeComponent*, const ::MethodInfo*);
    struct Hook_IsPPCompEnable { static constexpr ::std::uintptr_t rva = 0x1EC139F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPPCompEnable"; using Fn = Fn_IsPPCompEnable; };
    static ::System::Boolean IsPPCompEnable(::RPG::CustomRP::CustomVolumeComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_ISPPCOMPENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::CustomVolumeComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_ISPPCOMPENABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC13E50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPPOSTPROCESSSUBPASS2_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPPostprocessSubPass2) == 0x28, "CRPPostprocessSubPass2 size mismatch");
static_assert(offsetof(CRPPostprocessSubPass2, m_Comp) == 0x10, "CRPPostprocessSubPass2.m_Comp offset mismatch");
static_assert(offsetof(CRPPostprocessSubPass2, m_Settings) == 0x18, "CRPPostprocessSubPass2.m_Settings offset mismatch");
static_assert(offsetof(CRPPostprocessSubPass2, m_SrcRT) == 0x20, "CRPPostprocessSubPass2.m_SrcRT offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
