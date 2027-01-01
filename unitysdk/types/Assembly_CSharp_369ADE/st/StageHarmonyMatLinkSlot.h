#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyBaseLinkSlot.h"

#define STAGEHARMONYMATLINKSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE81A30)
#define STAGEHARMONYMATLINKSLOT_GET_ISSINGLERENDERER_OFFSET UNITYSDK_OFFSET(0xFE808D0)
#define STAGEHARMONYMATLINKSLOT_CLBCDNCCDCM_OFFSET UNITYSDK_OFFSET(0xFE808E0)
#define STAGEHARMONYMATLINKSLOT_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE80AA0)
#define STAGEHARMONYMATLINKSLOT_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xFE80AF0)
#define STAGEHARMONYMATLINKSLOT_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xFE80B30)
#define STAGEHARMONYMATLINKSLOT_AIDGGGKKGKD_OFFSET UNITYSDK_OFFSET(0xFE80C90)
#define STAGEHARMONYMATLINKSLOT_JJKACGIEJND_OFFSET UNITYSDK_OFFSET(0xFE80E20)
#define STAGEHARMONYMATLINKSLOT_GCHIBNPLFNF_OFFSET UNITYSDK_OFFSET(0xFE813D0)
#define STAGEHARMONYMATLINKSLOT_FCCHPLMIHKM_OFFSET UNITYSDK_OFFSET(0xFE80F00)

namespace offsets {
struct StageHarmonyMatLinkSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49422u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isRendererGroup = 0x40u;
    static constexpr ::std::size_t kField_TargetRenderer = 0x48u;
    static constexpr ::std::size_t kField_MatID = 0x50u;
    static constexpr ::std::size_t kField_PropertyName = 0x58u;
    static constexpr ::std::size_t kField_m_PropertyID = 0x60u;
    static constexpr ::std::size_t kField_TargetRenderers = 0x68u;
    static constexpr ::std::size_t kField_useInstanceMode = 0x70u;
    static constexpr ::std::size_t kField_OriginalMat = 0x78u;
    static constexpr ::std::size_t kField_InstancedMat = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE81A30u;
    static constexpr ::std::uintptr_t kRva_get_isSingleRenderer = 0xFE808D0u;
    static constexpr ::std::uintptr_t kRva_CLBCDNCCDCM = 0xFE808E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE80AA0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xFE80AF0u;
    static constexpr int kSlot_NEKGALPLEOH = 6;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xFE80B30u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_AIDGGGKKGKD = 0xFE80C90u;
    static constexpr int kSlot_AIDGGGKKGKD = 7;
    static constexpr ::std::uintptr_t kRva_JJKACGIEJND = 0xFE80E20u;
    static constexpr ::std::uintptr_t kRva_GCHIBNPLFNF = 0xFE813D0u;
    static constexpr ::std::uintptr_t kRva_FCCHPLMIHKM = 0xFE80F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyMatLinkSlot_TypeDefinitionIndex = 49422u;
#pragma pack(push, 1)
class StageHarmonyMatLinkSlot : public ::StageHarmonyBaseLinkSlot {
public:
    ::System::Boolean isRendererGroup; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::Renderer* TargetRenderer; // 0x48
    ::System::Int32 MatID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* PropertyName; // 0x58
    ::System::Int32 m_PropertyID; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::Il2CppList<::UnityEngine::Renderer*>* TargetRenderers; // 0x68
    ::System::Boolean useInstanceMode; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::UnityEngine::Material* OriginalMat; // 0x78
    ::UnityEngine::Material* InstancedMat; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE81A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYMATLINKSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYMATLINKSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isSingleRenderer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isSingleRenderer { static constexpr ::std::uintptr_t rva = 0xFE808D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isSingleRenderer"; using Fn = Fn_get_isSingleRenderer; };
    ::System::Boolean get_isSingleRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYMATLINKSLOT_GET_ISSINGLERENDERER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYMATLINKSLOT_GET_ISSINGLERENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLBCDNCCDCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLBCDNCCDCM { static constexpr ::std::uintptr_t rva = 0xFE808E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLBCDNCCDCM"; using Fn = Fn_CLBCDNCCDCM; };
    ::System::Void CLBCDNCCDCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYMATLINKSLOT_CLBCDNCCDCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYMATLINKSLOT_CLBCDNCCDCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE80AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYMATLINKSLOT_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYMATLINKSLOT_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xFE80AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYMATLINKSLOT_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYMATLINKSLOT_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xFE80B30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYMATLINKSLOT_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYMATLINKSLOT_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AIDGGGKKGKD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AIDGGGKKGKD { static constexpr ::std::uintptr_t rva = 0xFE80C90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AIDGGGKKGKD"; using Fn = Fn_AIDGGGKKGKD; };
    ::System::Void AIDGGGKKGKD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYMATLINKSLOT_AIDGGGKKGKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYMATLINKSLOT_AIDGGGKKGKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AIDGGGKKGKD(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JJKACGIEJND = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Single, const ::MethodInfo*);
    struct Hook_JJKACGIEJND { static constexpr ::std::uintptr_t rva = 0xFE80E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJKACGIEJND"; using Fn = Fn_JJKACGIEJND; };
    ::System::Void JJKACGIEJND(::UnityEngine::Renderer* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYMATLINKSLOT_JJKACGIEJND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYMATLINKSLOT_JJKACGIEJND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GCHIBNPLFNF = ::System::Void (*)(void*, ::StageHarmonyDemodulator*, ::UnityEngine::Renderer*, ::System::Single, const ::MethodInfo*);
    struct Hook_GCHIBNPLFNF { static constexpr ::std::uintptr_t rva = 0xFE813D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCHIBNPLFNF"; using Fn = Fn_GCHIBNPLFNF; };
    ::System::Void GCHIBNPLFNF(::StageHarmonyDemodulator* a1, ::UnityEngine::Renderer* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYMATLINKSLOT_GCHIBNPLFNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::StageHarmonyDemodulator*, ::UnityEngine::Renderer*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYMATLINKSLOT_GCHIBNPLFNF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FCCHPLMIHKM = ::System::Void (*)(void*, ::StageHarmonyDemodulator*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*);
    struct Hook_FCCHPLMIHKM { static constexpr ::std::uintptr_t rva = 0xFE80F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCCHPLMIHKM"; using Fn = Fn_FCCHPLMIHKM; };
    ::System::Void FCCHPLMIHKM(::StageHarmonyDemodulator* a1, ::UnityEngine::Material* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYMATLINKSLOT_FCCHPLMIHKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::StageHarmonyDemodulator*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYMATLINKSLOT_FCCHPLMIHKM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyMatLinkSlot) == 0x88, "StageHarmonyMatLinkSlot size mismatch");
static_assert(offsetof(StageHarmonyMatLinkSlot, isRendererGroup) == 0x40, "StageHarmonyMatLinkSlot.isRendererGroup offset mismatch");
static_assert(offsetof(StageHarmonyMatLinkSlot, TargetRenderer) == 0x48, "StageHarmonyMatLinkSlot.TargetRenderer offset mismatch");
static_assert(offsetof(StageHarmonyMatLinkSlot, MatID) == 0x50, "StageHarmonyMatLinkSlot.MatID offset mismatch");
static_assert(offsetof(StageHarmonyMatLinkSlot, PropertyName) == 0x58, "StageHarmonyMatLinkSlot.PropertyName offset mismatch");
static_assert(offsetof(StageHarmonyMatLinkSlot, m_PropertyID) == 0x60, "StageHarmonyMatLinkSlot.m_PropertyID offset mismatch");
static_assert(offsetof(StageHarmonyMatLinkSlot, TargetRenderers) == 0x68, "StageHarmonyMatLinkSlot.TargetRenderers offset mismatch");
static_assert(offsetof(StageHarmonyMatLinkSlot, useInstanceMode) == 0x70, "StageHarmonyMatLinkSlot.useInstanceMode offset mismatch");
static_assert(offsetof(StageHarmonyMatLinkSlot, OriginalMat) == 0x78, "StageHarmonyMatLinkSlot.OriginalMat offset mismatch");
static_assert(offsetof(StageHarmonyMatLinkSlot, InstancedMat) == 0x80, "StageHarmonyMatLinkSlot.InstancedMat offset mismatch");
UNITYSDK_DIAG_POP
