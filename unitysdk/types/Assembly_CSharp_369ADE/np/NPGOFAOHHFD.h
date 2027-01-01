#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define NPGOFAOHHFD_CTOR_OFFSET UNITYSDK_OFFSET(0xCDAE440)
#define NPGOFAOHHFD_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0xCDAE2D0)
#define NPGOFAOHHFD_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCDAE350)
#define NPGOFAOHHFD_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCDAE490)
#define NPGOFAOHHFD_ONINCONTROLEXIT_OFFSET UNITYSDK_OFFSET(0xCDAE570)
#define NPGOFAOHHFD_ONEXITPRESTEP_OFFSET UNITYSDK_OFFSET(0xCDAE5B0)
#define NPGOFAOHHFD_KAJOMOOAKPB_OFFSET UNITYSDK_OFFSET(0xCDAE510)
#define NPGOFAOHHFD_AGLBICHFNEO_OFFSET UNITYSDK_OFFSET(0xCDAE610)

namespace offsets {
struct NPGOFAOHHFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75478u;
    static constexpr ::std::size_t kSize = 0x1B8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOKHAJAMNJN = 0x198u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x1A0u;
    static constexpr ::std::size_t kField_GOAGFIODJIO = 0x1A8u;
    static constexpr ::std::size_t kField_PNBGCCDEOLI = 0x1B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDAE440u;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0xCDAE2D0u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xCDAE350u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCDAE490u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_OnInControlExit = 0xCDAE570u;
    static constexpr int kSlot_OnInControlExit = 44;
    static constexpr ::std::uintptr_t kRva_m_OnExitPreStep = 0xCDAE5B0u;
    static constexpr int kSlot_m_OnExitPreStep = 38;
    static constexpr ::std::uintptr_t kRva_KAJOMOOAKPB = 0xCDAE510u;
    static constexpr ::std::uintptr_t kRva_AGLBICHFNEO = 0xCDAE610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPGOFAOHHFD_TypeDefinitionIndex = 75478u;
#pragma pack(push, 1)
class NPGOFAOHHFD : public ::RPG::Client::UIController {
public:
    ::UnityEngine::UI::Text* LOKHAJAMNJN; // 0x198
    ::EJJAGEEGEKA* APPIHABBCGK; // 0x1A0
    ::HAFLBPOIAFO* GOAGFIODJIO; // 0x1A8
    ::System::Boolean PNBGCCDEOLI; // 0x1B0
    ::std::uint8_t _tail_pad_0x1B1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EJJAGEEGEKA*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDAE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EJJAGEEGEKA* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGOFAOHHFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJJAGEEGEKA*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGOFAOHHFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0xCDAE2D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGOFAOHHFD_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGOFAOHHFD_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xCDAE350u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGOFAOHHFD_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGOFAOHHFD_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCDAE490u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGOFAOHHFD_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGOFAOHHFD_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_OnInControlExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInControlExit { static constexpr ::std::uintptr_t rva = 0xCDAE570u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnInControlExit"; using Fn = Fn_OnInControlExit; };
    ::System::Void OnInControlExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGOFAOHHFD_ONINCONTROLEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGOFAOHHFD_ONINCONTROLEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_m_OnExitPreStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitPreStep { static constexpr ::std::uintptr_t rva = 0xCDAE5B0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "_OnExitPreStep"; using Fn = Fn_m_OnExitPreStep; };
    ::System::Void m_OnExitPreStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGOFAOHHFD_ONEXITPRESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGOFAOHHFD_ONEXITPRESTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitPreStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_KAJOMOOAKPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAJOMOOAKPB { static constexpr ::std::uintptr_t rva = 0xCDAE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAJOMOOAKPB"; using Fn = Fn_KAJOMOOAKPB; };
    ::System::Void KAJOMOOAKPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGOFAOHHFD_KAJOMOOAKPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGOFAOHHFD_KAJOMOOAKPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGLBICHFNEO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AGLBICHFNEO { static constexpr ::std::uintptr_t rva = 0xCDAE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGLBICHFNEO"; using Fn = Fn_AGLBICHFNEO; };
    ::System::String* AGLBICHFNEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGOFAOHHFD_AGLBICHFNEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGOFAOHHFD_AGLBICHFNEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPGOFAOHHFD) == 0x1B8, "NPGOFAOHHFD size mismatch");
static_assert(offsetof(NPGOFAOHHFD, LOKHAJAMNJN) == 0x198, "NPGOFAOHHFD.LOKHAJAMNJN offset mismatch");
static_assert(offsetof(NPGOFAOHHFD, APPIHABBCGK) == 0x1A0, "NPGOFAOHHFD.APPIHABBCGK offset mismatch");
static_assert(offsetof(NPGOFAOHHFD, GOAGFIODJIO) == 0x1A8, "NPGOFAOHHFD.GOAGFIODJIO offset mismatch");
static_assert(offsetof(NPGOFAOHHFD, PNBGCCDEOLI) == 0x1B0, "NPGOFAOHHFD.PNBGCCDEOLI offset mismatch");
UNITYSDK_DIAG_POP
