#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define BCNKFBPILLH_CTOR_OFFSET UNITYSDK_OFFSET(0xBB19790)
#define BCNKFBPILLH_ONBIND_OFFSET UNITYSDK_OFFSET(0xBB18E60)
#define BCNKFBPILLH_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBB190D0)
#define BCNKFBPILLH_NFHJDCECMOD_OFFSET UNITYSDK_OFFSET(0xBB191D0)
#define BCNKFBPILLH_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBB19470)

namespace offsets {
struct BCNKFBPILLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74822u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x68u;
    static constexpr ::std::size_t kField_MOFHGHGKAFP = 0x70u;
    static constexpr ::std::size_t kField_PLPHEFCFGBG = 0x78u;
    static constexpr ::std::size_t kField_LGIDLJJEPMN = 0x80u;
    static constexpr ::std::size_t kField_LKAOENJHMHA = 0x88u;
    static constexpr ::std::size_t kField_JJOACHEJAAE = 0x90u;
    static constexpr ::std::size_t kField_PGFKAOFFKHD = 0x94u;
    static constexpr ::std::size_t kField_JBDOICCALDN = 0x98u;
    static constexpr ::std::size_t kField_JKJAIJONJNN = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB19790u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBB18E60u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xBB190D0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_NFHJDCECMOD = 0xBB191D0u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xBB19470u;
    static constexpr int kSlot_m_SetupView = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCNKFBPILLH_TypeDefinitionIndex = 74822u;
#pragma pack(push, 1)
class BCNKFBPILLH : public ::FMPCODLIOLG {
public:
    using MHKIMDOKDID = ::BCNKFBPILLH__MHKIMDOKDID;
    using u_u_c_u_DisplayClass8_0 = ::BCNKFBPILLH__u_u_c_u_DisplayClass8_0;
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
    ::BCNKFBPILLH__MHKIMDOKDID* MOFHGHGKAFP; // 0x70
    ::UnityEngine::UI::Image* PLPHEFCFGBG; // 0x78
    ::UnityEngine::UI::Image* LGIDLJJEPMN; // 0x80
    ::UnityEngine::UI::Image* LKAOENJHMHA; // 0x88
    ::System::Single JJOACHEJAAE; // 0x90
    ::System::Single PGFKAOFFKHD; // 0x94
    ::System::Single JBDOICCALDN; // 0x98
    ::std::uint8_t JKJAIJONJNN[0x2]; // 0x9C (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x9E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB19790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNKFBPILLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNKFBPILLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBB18E60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNKFBPILLH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNKFBPILLH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xBB190D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNKFBPILLH_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNKFBPILLH_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NFHJDCECMOD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NFHJDCECMOD { static constexpr ::std::uintptr_t rva = 0xBB191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFHJDCECMOD"; using Fn = Fn_NFHJDCECMOD; };
    ::System::Void NFHJDCECMOD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNKFBPILLH_NFHJDCECMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNKFBPILLH_NFHJDCECMOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xBB19470u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNKFBPILLH_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNKFBPILLH_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCNKFBPILLH) == 0xA0, "BCNKFBPILLH size mismatch");
static_assert(offsetof(BCNKFBPILLH, JPHOOFFIAAH) == 0x68, "BCNKFBPILLH.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(BCNKFBPILLH, MOFHGHGKAFP) == 0x70, "BCNKFBPILLH.MOFHGHGKAFP offset mismatch");
static_assert(offsetof(BCNKFBPILLH, PLPHEFCFGBG) == 0x78, "BCNKFBPILLH.PLPHEFCFGBG offset mismatch");
static_assert(offsetof(BCNKFBPILLH, LGIDLJJEPMN) == 0x80, "BCNKFBPILLH.LGIDLJJEPMN offset mismatch");
static_assert(offsetof(BCNKFBPILLH, LKAOENJHMHA) == 0x88, "BCNKFBPILLH.LKAOENJHMHA offset mismatch");
static_assert(offsetof(BCNKFBPILLH, JJOACHEJAAE) == 0x90, "BCNKFBPILLH.JJOACHEJAAE offset mismatch");
static_assert(offsetof(BCNKFBPILLH, PGFKAOFFKHD) == 0x94, "BCNKFBPILLH.PGFKAOFFKHD offset mismatch");
static_assert(offsetof(BCNKFBPILLH, JBDOICCALDN) == 0x98, "BCNKFBPILLH.JBDOICCALDN offset mismatch");
static_assert(offsetof(BCNKFBPILLH, JKJAIJONJNN) == 0x9C, "BCNKFBPILLH.JKJAIJONJNN offset mismatch");
UNITYSDK_DIAG_POP
