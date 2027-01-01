#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define EMCHOHGMEME_CTOR_OFFSET UNITYSDK_OFFSET(0x16F41110)
#define EMCHOHGMEME_ONBIND_OFFSET UNITYSDK_OFFSET(0x16F40DE0)
#define EMCHOHGMEME_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x16F40F10)
#define EMCHOHGMEME_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x16F40F70)
#define EMCHOHGMEME_GODAOOHPEHM_OFFSET UNITYSDK_OFFSET(0x16F41050)
#define EMCHOHGMEME_JANCLFNGMHJ_OFFSET UNITYSDK_OFFSET(0x16F40FC0)

namespace offsets {
struct EMCHOHGMEME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75477u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x68u;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x70u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x78u;
    static constexpr ::std::size_t kField_IKIIIHNECLG = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F41110u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16F40DE0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x16F40F10u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x16F40F70u;
    static constexpr ::std::uintptr_t kRva_GODAOOHPEHM = 0x16F41050u;
    static constexpr ::std::uintptr_t kRva_JANCLFNGMHJ = 0x16F40FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMCHOHGMEME_TypeDefinitionIndex = 75477u;
#pragma pack(push, 1)
class EMCHOHGMEME : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* KCOAILOHDND; // 0x68
    ::RPG::Client::LocalizedText* GEPFFDDHPAI; // 0x70
    ::LNGGBHCLAIG* APPIHABBCGK; // 0x78
    ::std::uint8_t IKIIIHNECLG[0x8]; // 0x80 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F41110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMCHOHGMEME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMCHOHGMEME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16F40DE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMCHOHGMEME_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMCHOHGMEME_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x16F40F10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMCHOHGMEME_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMCHOHGMEME_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x16F40F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMCHOHGMEME_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMCHOHGMEME_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GODAOOHPEHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GODAOOHPEHM { static constexpr ::std::uintptr_t rva = 0x16F41050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GODAOOHPEHM"; using Fn = Fn_GODAOOHPEHM; };
    ::System::Void GODAOOHPEHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMCHOHGMEME_GODAOOHPEHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMCHOHGMEME_GODAOOHPEHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JANCLFNGMHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JANCLFNGMHJ { static constexpr ::std::uintptr_t rva = 0x16F40FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JANCLFNGMHJ"; using Fn = Fn_JANCLFNGMHJ; };
    ::System::Void JANCLFNGMHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMCHOHGMEME_JANCLFNGMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMCHOHGMEME_JANCLFNGMHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMCHOHGMEME) == 0x88, "EMCHOHGMEME size mismatch");
static_assert(offsetof(EMCHOHGMEME, KCOAILOHDND) == 0x68, "EMCHOHGMEME.KCOAILOHDND offset mismatch");
static_assert(offsetof(EMCHOHGMEME, GEPFFDDHPAI) == 0x70, "EMCHOHGMEME.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(EMCHOHGMEME, APPIHABBCGK) == 0x78, "EMCHOHGMEME.APPIHABBCGK offset mismatch");
static_assert(offsetof(EMCHOHGMEME, IKIIIHNECLG) == 0x80, "EMCHOHGMEME.IKIIIHNECLG offset mismatch");
UNITYSDK_DIAG_POP
