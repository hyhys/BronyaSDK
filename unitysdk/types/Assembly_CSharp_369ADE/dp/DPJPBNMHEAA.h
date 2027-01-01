#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DIELGJIPJDM.h"

#define DPJPBNMHEAA_CTOR_OFFSET UNITYSDK_OFFSET(0x144E27B0)
#define DPJPBNMHEAA_ONBIND_OFFSET UNITYSDK_OFFSET(0x144E23B0)
#define DPJPBNMHEAA_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x144E2470)
#define DPJPBNMHEAA_EEAOKNGHCOG_OFFSET UNITYSDK_OFFSET(0x144E24F0)

namespace offsets {
struct DPJPBNMHEAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74964u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIMAEGBDOBL = 0x158u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144E27B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x144E23B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x144E2470u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_EEAOKNGHCOG = 0x144E24F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPJPBNMHEAA_TypeDefinitionIndex = 74964u;
#pragma pack(push, 1)
class DPJPBNMHEAA : public ::DIELGJIPJDM {
public:
    ::RPG::Client::UIStateCtrl* GIMAEGBDOBL; // 0x158
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144E27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJPBNMHEAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJPBNMHEAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x144E23B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJPBNMHEAA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJPBNMHEAA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x144E2470u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJPBNMHEAA_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJPBNMHEAA_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EEAOKNGHCOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEAOKNGHCOG { static constexpr ::std::uintptr_t rva = 0x144E24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEAOKNGHCOG"; using Fn = Fn_EEAOKNGHCOG; };
    ::System::Void EEAOKNGHCOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJPBNMHEAA_EEAOKNGHCOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJPBNMHEAA_EEAOKNGHCOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPJPBNMHEAA) == 0x160, "DPJPBNMHEAA size mismatch");
static_assert(offsetof(DPJPBNMHEAA, GIMAEGBDOBL) == 0x158, "DPJPBNMHEAA.GIMAEGBDOBL offset mismatch");
UNITYSDK_DIAG_POP
