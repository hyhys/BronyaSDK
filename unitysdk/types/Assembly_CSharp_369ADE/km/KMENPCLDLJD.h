#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define KMENPCLDLJD_CTOR_OFFSET UNITYSDK_OFFSET(0xC495A30)
#define KMENPCLDLJD_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xC495B30)
#define KMENPCLDLJD_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC495DD0)
#define KMENPCLDLJD_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xC4964D0)
#define KMENPCLDLJD_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xC496590)
#define KMENPCLDLJD_BNOEKNJDKDC_OFFSET UNITYSDK_OFFSET(0xC496620)
#define KMENPCLDLJD_GFAJNHCKONA_OFFSET UNITYSDK_OFFSET(0xC4967F0)
#define KMENPCLDLJD_GET_EXITACTION_OFFSET UNITYSDK_OFFSET(0xC496840)
#define KMENPCLDLJD_SET_EXITACTION_OFFSET UNITYSDK_OFFSET(0xC496850)
#define KMENPCLDLJD_JHJFDGLHGAN_OFFSET UNITYSDK_OFFSET(0xC495D60)

namespace offsets {
struct KMENPCLDLJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76032u;
    static constexpr ::std::size_t kSize = 0x1B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExitAction_k_u_BackingField = 0x198u;
    static constexpr ::std::size_t kField_GFAKDLGDHHF = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC495A30u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xC495B30u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC495DD0u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xC4964D0u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xC496590u;
    static constexpr int kSlot_m_OnExitFinalStep = 39;
    static constexpr ::std::uintptr_t kRva_BNOEKNJDKDC = 0xC496620u;
    static constexpr ::std::uintptr_t kRva_GFAJNHCKONA = 0xC4967F0u;
    static constexpr ::std::uintptr_t kRva_get_ExitAction = 0xC496840u;
    static constexpr ::std::uintptr_t kRva_set_ExitAction = 0xC496850u;
    static constexpr ::std::uintptr_t kRva_JHJFDGLHGAN = 0xC495D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMENPCLDLJD_TypeDefinitionIndex = 76032u;
#pragma pack(push, 1)
class KMENPCLDLJD : public ::RPG::Client::UIController {
public:
    ::System::Action* m_ExitAction_k_u_BackingField; // 0x198
    ::System::Guid GFAKDLGDHHF; // 0x1A0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC495A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UILayer a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMENPCLDLJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMENPCLDLJD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xC495B30u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMENPCLDLJD_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMENPCLDLJD_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC495DD0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMENPCLDLJD_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMENPCLDLJD_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xC4964D0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMENPCLDLJD_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMENPCLDLJD_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xC496590u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMENPCLDLJD_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMENPCLDLJD_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_BNOEKNJDKDC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BNOEKNJDKDC { static constexpr ::std::uintptr_t rva = 0xC496620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNOEKNJDKDC"; using Fn = Fn_BNOEKNJDKDC; };
    ::System::Void BNOEKNJDKDC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMENPCLDLJD_BNOEKNJDKDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMENPCLDLJD_BNOEKNJDKDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFAJNHCKONA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GFAJNHCKONA { static constexpr ::std::uintptr_t rva = 0xC4967F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFAJNHCKONA"; using Fn = Fn_GFAJNHCKONA; };
    ::System::Void GFAJNHCKONA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMENPCLDLJD_GFAJNHCKONA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMENPCLDLJD_GFAJNHCKONA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExitAction = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitAction { static constexpr ::std::uintptr_t rva = 0xC496840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitAction"; using Fn = Fn_get_ExitAction; };
    ::System::Action* get_ExitAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMENPCLDLJD_GET_EXITACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMENPCLDLJD_GET_EXITACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExitAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_ExitAction { static constexpr ::std::uintptr_t rva = 0xC496850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExitAction"; using Fn = Fn_set_ExitAction; };
    ::System::Void set_ExitAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMENPCLDLJD_SET_EXITACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMENPCLDLJD_SET_EXITACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHJFDGLHGAN = ::IAINCJNENGI* (*)(void*, const ::MethodInfo*);
    struct Hook_JHJFDGLHGAN { static constexpr ::std::uintptr_t rva = 0xC495D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJFDGLHGAN"; using Fn = Fn_JHJFDGLHGAN; };
    ::IAINCJNENGI* JHJFDGLHGAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMENPCLDLJD_JHJFDGLHGAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IAINCJNENGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMENPCLDLJD_JHJFDGLHGAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMENPCLDLJD) == 0x1B0, "KMENPCLDLJD size mismatch");
static_assert(offsetof(KMENPCLDLJD, m_ExitAction_k_u_BackingField) == 0x198, "KMENPCLDLJD.m_ExitAction_k_u_BackingField offset mismatch");
static_assert(offsetof(KMENPCLDLJD, GFAKDLGDHHF) == 0x1A0, "KMENPCLDLJD.GFAKDLGDHHF offset mismatch");
UNITYSDK_DIAG_POP
