#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define EMPEMOHABKH_CTOR_OFFSET UNITYSDK_OFFSET(0x16F785D0)
#define EMPEMOHABKH_ONBIND_OFFSET UNITYSDK_OFFSET(0x16F78270)
#define EMPEMOHABKH_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x16F78320)
#define EMPEMOHABKH_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16F78430)
#define EMPEMOHABKH_LLJCFGLFGDP_OFFSET UNITYSDK_OFFSET(0x16F78480)
#define EMPEMOHABKH_LCFNCHEHDNC_OFFSET UNITYSDK_OFFSET(0x16F784D0)
#define EMPEMOHABKH_NEOFNEBLKKL_OFFSET UNITYSDK_OFFSET(0x16F78570)

namespace offsets {
struct EMPEMOHABKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74957u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAGJDPFNCPF = 0x68u;
    static constexpr ::std::size_t kField_PFBLCICMBBK = 0x70u;
    static constexpr ::std::size_t kField_EINNACFPAEN = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F785D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16F78270u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x16F78320u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x16F78430u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_LLJCFGLFGDP = 0x16F78480u;
    static constexpr ::std::uintptr_t kRva_LCFNCHEHDNC = 0x16F784D0u;
    static constexpr ::std::uintptr_t kRva_NEOFNEBLKKL = 0x16F78570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMPEMOHABKH_TypeDefinitionIndex = 74957u;
#pragma pack(push, 1)
class EMPEMOHABKH : public ::FMPCODLIOLG {
public:
    ::KLJLODIBPDF* EAGJDPFNCPF; // 0x68
    ::RPG::Client::AnimatorButton* PFBLCICMBBK; // 0x70
    ::System::Boolean EINNACFPAEN; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F785D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPEMOHABKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPEMOHABKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16F78270u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPEMOHABKH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPEMOHABKH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x16F78320u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPEMOHABKH_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPEMOHABKH_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x16F78430u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPEMOHABKH_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPEMOHABKH_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LLJCFGLFGDP = ::System::Void (*)(void*, ::KLJLODIBPDF*, const ::MethodInfo*);
    struct Hook_LLJCFGLFGDP { static constexpr ::std::uintptr_t rva = 0x16F78480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLJCFGLFGDP"; using Fn = Fn_LLJCFGLFGDP; };
    ::System::Void LLJCFGLFGDP(::KLJLODIBPDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPEMOHABKH_LLJCFGLFGDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLJLODIBPDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPEMOHABKH_LLJCFGLFGDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCFNCHEHDNC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCFNCHEHDNC { static constexpr ::std::uintptr_t rva = 0x16F784D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCFNCHEHDNC"; using Fn = Fn_LCFNCHEHDNC; };
    ::System::Void LCFNCHEHDNC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPEMOHABKH_LCFNCHEHDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPEMOHABKH_LCFNCHEHDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEOFNEBLKKL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEOFNEBLKKL { static constexpr ::std::uintptr_t rva = 0x16F78570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEOFNEBLKKL"; using Fn = Fn_NEOFNEBLKKL; };
    ::System::Void NEOFNEBLKKL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPEMOHABKH_NEOFNEBLKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPEMOHABKH_NEOFNEBLKKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMPEMOHABKH) == 0x80, "EMPEMOHABKH size mismatch");
static_assert(offsetof(EMPEMOHABKH, EAGJDPFNCPF) == 0x68, "EMPEMOHABKH.EAGJDPFNCPF offset mismatch");
static_assert(offsetof(EMPEMOHABKH, PFBLCICMBBK) == 0x70, "EMPEMOHABKH.PFBLCICMBBK offset mismatch");
static_assert(offsetof(EMPEMOHABKH, EINNACFPAEN) == 0x78, "EMPEMOHABKH.EINNACFPAEN offset mismatch");
UNITYSDK_DIAG_POP
