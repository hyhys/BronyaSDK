#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define NBHMOHHHPNL_CTOR_OFFSET UNITYSDK_OFFSET(0xCB2D010)
#define NBHMOHHHPNL_ONBIND_OFFSET UNITYSDK_OFFSET(0xCB2C8A0)
#define NBHMOHHHPNL_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCB2CA90)
#define NBHMOHHHPNL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCB2CB20)
#define NBHMOHHHPNL_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCB2CC80)
#define NBHMOHHHPNL_IPAOCBHIJCL_OFFSET UNITYSDK_OFFSET(0xCB2CD10)
#define NBHMOHHHPNL_JHDKGJJPHDD_OFFSET UNITYSDK_OFFSET(0xCB2CD70)
#define NBHMOHHHPNL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xCB2CB70)
#define NBHMOHHHPNL_EEBDAKCJJCB_OFFSET UNITYSDK_OFFSET(0xCB2CE10)
#define NBHMOHHHPNL_LGLEJDOALHN_OFFSET UNITYSDK_OFFSET(0xCB2CDC0)

namespace offsets {
struct NBHMOHHHPNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75222u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAMFPGDLDEK = 0x68u;
    static constexpr ::std::size_t kField_JCBDGHIAAOM = 0x70u;
    static constexpr ::std::size_t kField_PNPNGCLCCNP = 0x78u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x80u;
    static constexpr ::std::size_t kField_BKJCMFIDPLH = 0x88u;
    static constexpr ::std::size_t kField_DIABMCKDNEM = 0x90u;
    static constexpr ::std::size_t kField_EINNACFPAEN = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB2D010u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCB2C8A0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCB2CA90u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCB2CB20u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCB2CC80u;
    static constexpr ::std::uintptr_t kRva_IPAOCBHIJCL = 0xCB2CD10u;
    static constexpr ::std::uintptr_t kRva_JHDKGJJPHDD = 0xCB2CD70u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xCB2CB70u;
    static constexpr ::std::uintptr_t kRva_EEBDAKCJJCB = 0xCB2CE10u;
    static constexpr ::std::uintptr_t kRva_LGLEJDOALHN = 0xCB2CDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBHMOHHHPNL_TypeDefinitionIndex = 75222u;
#pragma pack(push, 1)
class NBHMOHHHPNL : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Text* NAMFPGDLDEK; // 0x68
    ::System::Action* JCBDGHIAAOM; // 0x70
    ::HDPEJIGDNJB* PNPNGCLCCNP; // 0x78
    ::UnityEngine::Animation* KCOAILOHDND; // 0x80
    ::UnityEngine::UI::Text* BKJCMFIDPLH; // 0x88
    ::std::uint8_t DIABMCKDNEM[0x8]; // 0x90 (opaque: System.Nullable<System.UInt32>)
    ::System::Boolean EINNACFPAEN; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB2D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHMOHHHPNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHMOHHHPNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCB2C8A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHMOHHHPNL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHMOHHHPNL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCB2CA90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHMOHHHPNL_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHMOHHHPNL_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCB2CB20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHMOHHHPNL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHMOHHHPNL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCB2CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHMOHHHPNL_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHMOHHHPNL_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPAOCBHIJCL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IPAOCBHIJCL { static constexpr ::std::uintptr_t rva = 0xCB2CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPAOCBHIJCL"; using Fn = Fn_IPAOCBHIJCL; };
    ::System::Void IPAOCBHIJCL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHMOHHHPNL_IPAOCBHIJCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHMOHHHPNL_IPAOCBHIJCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHDKGJJPHDD = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_JHDKGJJPHDD { static constexpr ::std::uintptr_t rva = 0xCB2CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHDKGJJPHDD"; using Fn = Fn_JHDKGJJPHDD; };
    ::System::Void JHDKGJJPHDD(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHMOHHHPNL_JHDKGJJPHDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHMOHHHPNL_JHDKGJJPHDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xCB2CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHMOHHHPNL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHMOHHHPNL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEBDAKCJJCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEBDAKCJJCB { static constexpr ::std::uintptr_t rva = 0xCB2CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEBDAKCJJCB"; using Fn = Fn_EEBDAKCJJCB; };
    ::System::Void EEBDAKCJJCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHMOHHHPNL_EEBDAKCJJCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHMOHHHPNL_EEBDAKCJJCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGLEJDOALHN = ::DJMGAAHIMOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_LGLEJDOALHN { static constexpr ::std::uintptr_t rva = 0xCB2CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGLEJDOALHN"; using Fn = Fn_LGLEJDOALHN; };
    ::DJMGAAHIMOJ* LGLEJDOALHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHMOHHHPNL_LGLEJDOALHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJMGAAHIMOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHMOHHHPNL_LGLEJDOALHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBHMOHHHPNL) == 0xA0, "NBHMOHHHPNL size mismatch");
static_assert(offsetof(NBHMOHHHPNL, NAMFPGDLDEK) == 0x68, "NBHMOHHHPNL.NAMFPGDLDEK offset mismatch");
static_assert(offsetof(NBHMOHHHPNL, JCBDGHIAAOM) == 0x70, "NBHMOHHHPNL.JCBDGHIAAOM offset mismatch");
static_assert(offsetof(NBHMOHHHPNL, PNPNGCLCCNP) == 0x78, "NBHMOHHHPNL.PNPNGCLCCNP offset mismatch");
static_assert(offsetof(NBHMOHHHPNL, KCOAILOHDND) == 0x80, "NBHMOHHHPNL.KCOAILOHDND offset mismatch");
static_assert(offsetof(NBHMOHHHPNL, BKJCMFIDPLH) == 0x88, "NBHMOHHHPNL.BKJCMFIDPLH offset mismatch");
static_assert(offsetof(NBHMOHHHPNL, DIABMCKDNEM) == 0x90, "NBHMOHHHPNL.DIABMCKDNEM offset mismatch");
static_assert(offsetof(NBHMOHHHPNL, EINNACFPAEN) == 0x98, "NBHMOHHHPNL.EINNACFPAEN offset mismatch");
UNITYSDK_DIAG_POP
