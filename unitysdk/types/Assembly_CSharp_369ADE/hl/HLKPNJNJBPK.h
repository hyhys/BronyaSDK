#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define HLKPNJNJBPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1783D260)
#define HLKPNJNJBPK_ONBIND_OFFSET UNITYSDK_OFFSET(0x1783C730)
#define HLKPNJNJBPK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x1783C910)
#define HLKPNJNJBPK_FFJMOKPAHBJ_OFFSET UNITYSDK_OFFSET(0x1783CF40)
#define HLKPNJNJBPK_FKDFBDLNOEK_OFFSET UNITYSDK_OFFSET(0x1783CFD0)
#define HLKPNJNJBPK_KAAAEJMAFOB_OFFSET UNITYSDK_OFFSET(0x1783D0B0)
#define HLKPNJNJBPK_LNCEPCEJBON_OFFSET UNITYSDK_OFFSET(0x1783D150)
#define HLKPNJNJBPK_LMKGKDGNAHB_OFFSET UNITYSDK_OFFSET(0x1783D1A0)
#define HLKPNJNJBPK_MFNFLPJPHEP_OFFSET UNITYSDK_OFFSET(0x1783D1F0)
#define HLKPNJNJBPK_LKPPMLFJDJL_OFFSET UNITYSDK_OFFSET(0x1783CE30)
#define HLKPNJNJBPK_GHIPHJJKJLL_OFFSET UNITYSDK_OFFSET(0x1783CC40)
#define HLKPNJNJBPK_KKKBKILKBNC_OFFSET UNITYSDK_OFFSET(0x1783CBA0)

namespace offsets {
struct HLKPNJNJBPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74691u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJGEJKLHFPD = 0x68u;
    static constexpr ::std::size_t kField_DABBIHKFEDI = 0x70u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x78u;
    static constexpr ::std::size_t kField_GLMKPJJNPAG = 0x80u;
    static constexpr ::std::size_t kField_CBFEKJKIHLN = 0x88u;
    static constexpr ::std::size_t kField_CIKIBLPEIBJ = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1783D260u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1783C730u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x1783C910u;
    static constexpr ::std::uintptr_t kRva_FFJMOKPAHBJ = 0x1783CF40u;
    static constexpr ::std::uintptr_t kRva_FKDFBDLNOEK = 0x1783CFD0u;
    static constexpr ::std::uintptr_t kRva_KAAAEJMAFOB = 0x1783D0B0u;
    static constexpr ::std::uintptr_t kRva_LNCEPCEJBON = 0x1783D150u;
    static constexpr ::std::uintptr_t kRva_LMKGKDGNAHB = 0x1783D1A0u;
    static constexpr ::std::uintptr_t kRva_MFNFLPJPHEP = 0x1783D1F0u;
    static constexpr ::std::uintptr_t kRva_LKPPMLFJDJL = 0x1783CE30u;
    static constexpr ::std::uintptr_t kRva_GHIPHJJKJLL = 0x1783CC40u;
    static constexpr ::std::uintptr_t kRva_KKKBKILKBNC = 0x1783CBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLKPNJNJBPK_TypeDefinitionIndex = 74691u;
#pragma pack(push, 1)
class HLKPNJNJBPK : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* HJGEJKLHFPD; // 0x68
    ::UnityEngine::Transform* DABBIHKFEDI; // 0x70
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x78
    ::UnityEngine::Transform* GLMKPJJNPAG; // 0x80
    ::UnityEngine::Transform* CBFEKJKIHLN; // 0x88
    ::BCFDAHOHJEA* CIKIBLPEIBJ; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1783D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKPNJNJBPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKPNJNJBPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1783C730u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKPNJNJBPK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKPNJNJBPK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::LJABAMCMDLI*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x1783C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::LJABAMCMDLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKPNJNJBPK_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJABAMCMDLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKPNJNJBPK_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFJMOKPAHBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFJMOKPAHBJ { static constexpr ::std::uintptr_t rva = 0x1783CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFJMOKPAHBJ"; using Fn = Fn_FFJMOKPAHBJ; };
    ::System::Void FFJMOKPAHBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKPNJNJBPK_FFJMOKPAHBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKPNJNJBPK_FFJMOKPAHBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKDFBDLNOEK = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FKDFBDLNOEK { static constexpr ::std::uintptr_t rva = 0x1783CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDFBDLNOEK"; using Fn = Fn_FKDFBDLNOEK; };
    ::System::Void FKDFBDLNOEK(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKPNJNJBPK_FKDFBDLNOEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKPNJNJBPK_FKDFBDLNOEK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KAAAEJMAFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAAAEJMAFOB { static constexpr ::std::uintptr_t rva = 0x1783D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAAEJMAFOB"; using Fn = Fn_KAAAEJMAFOB; };
    ::System::Void KAAAEJMAFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKPNJNJBPK_KAAAEJMAFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKPNJNJBPK_KAAAEJMAFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNCEPCEJBON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNCEPCEJBON { static constexpr ::std::uintptr_t rva = 0x1783D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNCEPCEJBON"; using Fn = Fn_LNCEPCEJBON; };
    ::System::Void LNCEPCEJBON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKPNJNJBPK_LNCEPCEJBON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKPNJNJBPK_LNCEPCEJBON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMKGKDGNAHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMKGKDGNAHB { static constexpr ::std::uintptr_t rva = 0x1783D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMKGKDGNAHB"; using Fn = Fn_LMKGKDGNAHB; };
    ::System::Void LMKGKDGNAHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKPNJNJBPK_LMKGKDGNAHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKPNJNJBPK_LMKGKDGNAHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFNFLPJPHEP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MFNFLPJPHEP { static constexpr ::std::uintptr_t rva = 0x1783D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNFLPJPHEP"; using Fn = Fn_MFNFLPJPHEP; };
    ::System::Boolean MFNFLPJPHEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKPNJNJBPK_MFNFLPJPHEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKPNJNJBPK_MFNFLPJPHEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKPPMLFJDJL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LKPPMLFJDJL { static constexpr ::std::uintptr_t rva = 0x1783CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKPPMLFJDJL"; using Fn = Fn_LKPPMLFJDJL; };
    ::System::Void LKPPMLFJDJL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKPNJNJBPK_LKPPMLFJDJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKPNJNJBPK_LKPPMLFJDJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHIPHJJKJLL = ::BCFDAHOHJEA* (*)(void*, ::RPG::GameCore::SpecialBPDisplayStyle, const ::MethodInfo*);
    struct Hook_GHIPHJJKJLL { static constexpr ::std::uintptr_t rva = 0x1783CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIPHJJKJLL"; using Fn = Fn_GHIPHJJKJLL; };
    ::BCFDAHOHJEA* GHIPHJJKJLL(::RPG::GameCore::SpecialBPDisplayStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKPNJNJBPK_GHIPHJJKJLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCFDAHOHJEA* (*)(void*, ::RPG::GameCore::SpecialBPDisplayStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKPNJNJBPK_GHIPHJJKJLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKBKILKBNC = ::System::Type* (*)(void*, ::RPG::GameCore::SpecialBPDisplayStyle, const ::MethodInfo*);
    struct Hook_KKKBKILKBNC { static constexpr ::std::uintptr_t rva = 0x1783CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKBKILKBNC"; using Fn = Fn_KKKBKILKBNC; };
    ::System::Type* KKKBKILKBNC(::RPG::GameCore::SpecialBPDisplayStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKPNJNJBPK_KKKBKILKBNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::RPG::GameCore::SpecialBPDisplayStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKPNJNJBPK_KKKBKILKBNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLKPNJNJBPK) == 0x98, "HLKPNJNJBPK size mismatch");
static_assert(offsetof(HLKPNJNJBPK, HJGEJKLHFPD) == 0x68, "HLKPNJNJBPK.HJGEJKLHFPD offset mismatch");
static_assert(offsetof(HLKPNJNJBPK, DABBIHKFEDI) == 0x70, "HLKPNJNJBPK.DABBIHKFEDI offset mismatch");
static_assert(offsetof(HLKPNJNJBPK, JPHOOFFIAAH) == 0x78, "HLKPNJNJBPK.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(HLKPNJNJBPK, GLMKPJJNPAG) == 0x80, "HLKPNJNJBPK.GLMKPJJNPAG offset mismatch");
static_assert(offsetof(HLKPNJNJBPK, CBFEKJKIHLN) == 0x88, "HLKPNJNJBPK.CBFEKJKIHLN offset mismatch");
static_assert(offsetof(HLKPNJNJBPK, CIKIBLPEIBJ) == 0x90, "HLKPNJNJBPK.CIKIBLPEIBJ offset mismatch");
UNITYSDK_DIAG_POP
