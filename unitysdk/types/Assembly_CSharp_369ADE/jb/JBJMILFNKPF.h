#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ConfirmDialogContext.h"

#define JBJMILFNKPF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF80E20)
#define JBJMILFNKPF_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBF80840)
#define JBJMILFNKPF_DKFCPDJOPOH_OFFSET UNITYSDK_OFFSET(0xBF808A0)
#define JBJMILFNKPF_FIKACAGFOCE_OFFSET UNITYSDK_OFFSET(0xBF80C00)
#define JBJMILFNKPF_DIGMLHNEENE_OFFSET UNITYSDK_OFFSET(0xBF80DD0)
#define JBJMILFNKPF_JMCIBKFHMNI_OFFSET UNITYSDK_OFFSET(0xBF809F0)

namespace offsets {
struct JBJMILFNKPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87889u;
    static constexpr ::std::size_t kSize = 0x1E8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POFCJNPNLJG = 0x1D8u;
    static constexpr ::std::size_t kField_HGKPEPILFIO = 0x1E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF80E20u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xBF80840u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_DKFCPDJOPOH = 0xBF808A0u;
    static constexpr ::std::uintptr_t kRva_FIKACAGFOCE = 0xBF80C00u;
    static constexpr ::std::uintptr_t kRva_DIGMLHNEENE = 0xBF80DD0u;
    static constexpr ::std::uintptr_t kRva_JMCIBKFHMNI = 0xBF809F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBJMILFNKPF_TypeDefinitionIndex = 87889u;
#pragma pack(push, 1)
class JBJMILFNKPF : public ::RPG::Client::ConfirmDialogContext {
public:
    ::UnityEngine::Transform* POFCJNPNLJG; // 0x1D8
    ::System::Boolean HGKPEPILFIO; // 0x1E0
    ::std::uint8_t _tail_pad_0x1E1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF80E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBJMILFNKPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBJMILFNKPF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xBF80840u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBJMILFNKPF_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBJMILFNKPF_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_DKFCPDJOPOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKFCPDJOPOH { static constexpr ::std::uintptr_t rva = 0xBF808A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFCPDJOPOH"; using Fn = Fn_DKFCPDJOPOH; };
    ::System::Void DKFCPDJOPOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBJMILFNKPF_DKFCPDJOPOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBJMILFNKPF_DKFCPDJOPOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIKACAGFOCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIKACAGFOCE { static constexpr ::std::uintptr_t rva = 0xBF80C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKACAGFOCE"; using Fn = Fn_FIKACAGFOCE; };
    ::System::Void FIKACAGFOCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBJMILFNKPF_FIKACAGFOCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBJMILFNKPF_FIKACAGFOCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIGMLHNEENE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DIGMLHNEENE { static constexpr ::std::uintptr_t rva = 0xBF80DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGMLHNEENE"; using Fn = Fn_DIGMLHNEENE; };
    ::System::Void DIGMLHNEENE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBJMILFNKPF_DIGMLHNEENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBJMILFNKPF_DIGMLHNEENE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMCIBKFHMNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMCIBKFHMNI { static constexpr ::std::uintptr_t rva = 0xBF809F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMCIBKFHMNI"; using Fn = Fn_JMCIBKFHMNI; };
    ::System::Void JMCIBKFHMNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBJMILFNKPF_JMCIBKFHMNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBJMILFNKPF_JMCIBKFHMNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBJMILFNKPF) == 0x1E8, "JBJMILFNKPF size mismatch");
static_assert(offsetof(JBJMILFNKPF, POFCJNPNLJG) == 0x1D8, "JBJMILFNKPF.POFCJNPNLJG offset mismatch");
static_assert(offsetof(JBJMILFNKPF, HGKPEPILFIO) == 0x1E0, "JBJMILFNKPF.HGKPEPILFIO offset mismatch");
UNITYSDK_DIAG_POP
