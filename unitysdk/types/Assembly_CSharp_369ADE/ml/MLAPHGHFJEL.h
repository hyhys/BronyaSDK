#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElationTimeTotalDamageToastType.h"

#define MLAPHGHFJEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F1A60)
#define MLAPHGHFJEL_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0xC9F1940)
#define MLAPHGHFJEL_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xC9F19A0)
#define MLAPHGHFJEL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC9F1AB0)
#define MLAPHGHFJEL_ONINCONTROLEXIT_OFFSET UNITYSDK_OFFSET(0xC9F1B80)
#define MLAPHGHFJEL_ONEXITPRESTEP_OFFSET UNITYSDK_OFFSET(0xC9F1BC0)
#define MLAPHGHFJEL_KAJOMOOAKPB_OFFSET UNITYSDK_OFFSET(0xC9F1B00)
#define MLAPHGHFJEL_AGLBICHFNEO_OFFSET UNITYSDK_OFFSET(0xC9F1C20)

namespace offsets {
struct MLAPHGHFJEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75465u;
    static constexpr ::std::size_t kSize = 0x1B8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOKHAJAMNJN = 0x198u;
    static constexpr ::std::size_t kField_GOAGFIODJIO = 0x1A0u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x1A8u;
    static constexpr ::std::size_t kField_ILNGEJOCBCB = 0x1B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F1A60u;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0xC9F1940u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xC9F19A0u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC9F1AB0u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_OnInControlExit = 0xC9F1B80u;
    static constexpr int kSlot_OnInControlExit = 44;
    static constexpr ::std::uintptr_t kRva_m_OnExitPreStep = 0xC9F1BC0u;
    static constexpr int kSlot_m_OnExitPreStep = 38;
    static constexpr ::std::uintptr_t kRva_KAJOMOOAKPB = 0xC9F1B00u;
    static constexpr ::std::uintptr_t kRva_AGLBICHFNEO = 0xC9F1C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLAPHGHFJEL_TypeDefinitionIndex = 75465u;
#pragma pack(push, 1)
class MLAPHGHFJEL : public ::RPG::Client::UIController {
public:
    ::RPG::Client::SimpleText* LOKHAJAMNJN; // 0x198
    ::HAFLBPOIAFO* GOAGFIODJIO; // 0x1A0
    ::EJJAGEEGEKA* APPIHABBCGK; // 0x1A8
    ::RPG::GameCore::ElationTimeTotalDamageToastType ILNGEJOCBCB; // 0x1B0
    ::std::uint8_t _tail_pad_0x1B4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ElationTimeTotalDamageToastType, ::EJJAGEEGEKA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ElationTimeTotalDamageToastType a1, ::EJJAGEEGEKA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLAPHGHFJEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ElationTimeTotalDamageToastType, ::EJJAGEEGEKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLAPHGHFJEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0xC9F1940u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLAPHGHFJEL_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLAPHGHFJEL_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xC9F19A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLAPHGHFJEL_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLAPHGHFJEL_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC9F1AB0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLAPHGHFJEL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLAPHGHFJEL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_OnInControlExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInControlExit { static constexpr ::std::uintptr_t rva = 0xC9F1B80u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnInControlExit"; using Fn = Fn_OnInControlExit; };
    ::System::Void OnInControlExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLAPHGHFJEL_ONINCONTROLEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLAPHGHFJEL_ONINCONTROLEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_m_OnExitPreStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitPreStep { static constexpr ::std::uintptr_t rva = 0xC9F1BC0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "_OnExitPreStep"; using Fn = Fn_m_OnExitPreStep; };
    ::System::Void m_OnExitPreStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLAPHGHFJEL_ONEXITPRESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLAPHGHFJEL_ONEXITPRESTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitPreStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_KAJOMOOAKPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAJOMOOAKPB { static constexpr ::std::uintptr_t rva = 0xC9F1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAJOMOOAKPB"; using Fn = Fn_KAJOMOOAKPB; };
    ::System::Void KAJOMOOAKPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLAPHGHFJEL_KAJOMOOAKPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLAPHGHFJEL_KAJOMOOAKPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGLBICHFNEO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AGLBICHFNEO { static constexpr ::std::uintptr_t rva = 0xC9F1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGLBICHFNEO"; using Fn = Fn_AGLBICHFNEO; };
    ::System::String* AGLBICHFNEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLAPHGHFJEL_AGLBICHFNEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLAPHGHFJEL_AGLBICHFNEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLAPHGHFJEL) == 0x1B8, "MLAPHGHFJEL size mismatch");
static_assert(offsetof(MLAPHGHFJEL, LOKHAJAMNJN) == 0x198, "MLAPHGHFJEL.LOKHAJAMNJN offset mismatch");
static_assert(offsetof(MLAPHGHFJEL, GOAGFIODJIO) == 0x1A0, "MLAPHGHFJEL.GOAGFIODJIO offset mismatch");
static_assert(offsetof(MLAPHGHFJEL, APPIHABBCGK) == 0x1A8, "MLAPHGHFJEL.APPIHABBCGK offset mismatch");
static_assert(offsetof(MLAPHGHFJEL, ILNGEJOCBCB) == 0x1B0, "MLAPHGHFJEL.ILNGEJOCBCB offset mismatch");
UNITYSDK_DIAG_POP
