#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define FLPBGLOIEHE_CTOR_OFFSET UNITYSDK_OFFSET(0x172A6FE0)
#define FLPBGLOIEHE_ONBIND_OFFSET UNITYSDK_OFFSET(0x172A6190)
#define FLPBGLOIEHE_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x172A6740)
#define FLPBGLOIEHE_ONRETURN_OFFSET UNITYSDK_OFFSET(0x172A67C0)
#define FLPBGLOIEHE_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0x172A6A60)
#define FLPBGLOIEHE_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0x172A6820)
#define FLPBGLOIEHE_FKMDEFDJPAI_OFFSET UNITYSDK_OFFSET(0x172A6E60)
#define FLPBGLOIEHE_MKHFOBCLIHH_OFFSET UNITYSDK_OFFSET(0x172A6EB0)
#define FLPBGLOIEHE_EHABAPJLEGL_OFFSET UNITYSDK_OFFSET(0x172A6F30)
#define FLPBGLOIEHE_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x172A6AB0)
#define FLPBGLOIEHE_IHJNDOCFMHM_OFFSET UNITYSDK_OFFSET(0x172A65C0)
#define FLPBGLOIEHE_ALKENBJJKDN_OFFSET UNITYSDK_OFFSET(0x172A6F90)

namespace offsets {
struct FLPBGLOIEHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74986u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMIPFDBCILF = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_MJEEJKIIIMN = 0x78u;
    static constexpr ::std::size_t kField_EINNACFPAEN = 0x80u;
    static constexpr ::std::size_t kField_OLENFKOCMNA = 0x81u;
    static constexpr ::std::size_t kField_KICAHMGNMED = 0x82u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A6FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x172A6190u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x172A6740u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0x172A67C0u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0x172A6A60u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0x172A6820u;
    static constexpr ::std::uintptr_t kRva_FKMDEFDJPAI = 0x172A6E60u;
    static constexpr ::std::uintptr_t kRva_MKHFOBCLIHH = 0x172A6EB0u;
    static constexpr ::std::uintptr_t kRva_EHABAPJLEGL = 0x172A6F30u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x172A6AB0u;
    static constexpr ::std::uintptr_t kRva_IHJNDOCFMHM = 0x172A65C0u;
    static constexpr ::std::uintptr_t kRva_ALKENBJJKDN = 0x172A6F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLPBGLOIEHE_TypeDefinitionIndex = 74986u;
#pragma pack(push, 1)
class FLPBGLOIEHE : public ::FMPCODLIOLG {
public:
    using CJNPLONAGEB = ::FLPBGLOIEHE__CJNPLONAGEB;
    using u_u_c = ::FLPBGLOIEHE__u_u_c;
    ::System::Action* FMIPFDBCILF; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::Il2CppList<::NCGPIKOCNNL*>* MJEEJKIIIMN; // 0x78
    ::System::Boolean EINNACFPAEN; // 0x80
    ::System::Boolean OLENFKOCMNA; // 0x81
    ::System::Boolean KICAHMGNMED; // 0x82
    ::std::uint8_t _tail_pad_0x83[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x172A6190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x172A6740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0x172A67C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0x172A6A60u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0x172A6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKMDEFDJPAI = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FKMDEFDJPAI { static constexpr ::std::uintptr_t rva = 0x172A6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKMDEFDJPAI"; using Fn = Fn_FKMDEFDJPAI; };
    ::System::Void FKMDEFDJPAI(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_FKMDEFDJPAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_FKMDEFDJPAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKHFOBCLIHH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MKHFOBCLIHH { static constexpr ::std::uintptr_t rva = 0x172A6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKHFOBCLIHH"; using Fn = Fn_MKHFOBCLIHH; };
    ::System::Void MKHFOBCLIHH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_MKHFOBCLIHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_MKHFOBCLIHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHABAPJLEGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHABAPJLEGL { static constexpr ::std::uintptr_t rva = 0x172A6F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHABAPJLEGL"; using Fn = Fn_EHABAPJLEGL; };
    ::System::Void EHABAPJLEGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_EHABAPJLEGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_EHABAPJLEGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x172A6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHJNDOCFMHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHJNDOCFMHM { static constexpr ::std::uintptr_t rva = 0x172A65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHJNDOCFMHM"; using Fn = Fn_IHJNDOCFMHM; };
    ::System::Void IHJNDOCFMHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_IHJNDOCFMHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_IHJNDOCFMHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALKENBJJKDN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ALKENBJJKDN { static constexpr ::std::uintptr_t rva = 0x172A6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALKENBJJKDN"; using Fn = Fn_ALKENBJJKDN; };
    ::System::Boolean ALKENBJJKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_ALKENBJJKDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_ALKENBJJKDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLPBGLOIEHE) == 0x88, "FLPBGLOIEHE size mismatch");
static_assert(offsetof(FLPBGLOIEHE, FMIPFDBCILF) == 0x68, "FLPBGLOIEHE.FMIPFDBCILF offset mismatch");
static_assert(offsetof(FLPBGLOIEHE, KAKEIDJDNHJ) == 0x70, "FLPBGLOIEHE.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(FLPBGLOIEHE, MJEEJKIIIMN) == 0x78, "FLPBGLOIEHE.MJEEJKIIIMN offset mismatch");
static_assert(offsetof(FLPBGLOIEHE, EINNACFPAEN) == 0x80, "FLPBGLOIEHE.EINNACFPAEN offset mismatch");
static_assert(offsetof(FLPBGLOIEHE, OLENFKOCMNA) == 0x81, "FLPBGLOIEHE.OLENFKOCMNA offset mismatch");
static_assert(offsetof(FLPBGLOIEHE, KICAHMGNMED) == 0x82, "FLPBGLOIEHE.KICAHMGNMED offset mismatch");
UNITYSDK_DIAG_POP
