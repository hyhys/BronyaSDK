#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define CCBCNDEPMFN_CTOR_OFFSET UNITYSDK_OFFSET(0xD7DF5F0)
#define CCBCNDEPMFN_ONBIND_OFFSET UNITYSDK_OFFSET(0xD7DEEA0)
#define CCBCNDEPMFN_FFGLFENEBPF_OFFSET UNITYSDK_OFFSET(0xD7DEF40)
#define CCBCNDEPMFN_CMCCHFLAOOE_OFFSET UNITYSDK_OFFSET(0xD7DF190)
#define CCBCNDEPMFN_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD7DF260)
#define CCBCNDEPMFN_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD7DF2C0)
#define CCBCNDEPMFN_ONTICK_OFFSET UNITYSDK_OFFSET(0xD7DF480)
#define CCBCNDEPMFN_ECLKKLALEMJ_OFFSET UNITYSDK_OFFSET(0xD7DF070)
#define CCBCNDEPMFN_CHKHMMGCPCB_OFFSET UNITYSDK_OFFSET(0xD7DF3A0)
#define CCBCNDEPMFN_IAALPPGKDGL_OFFSET UNITYSDK_OFFSET(0xD7DF500)
#define CCBCNDEPMFN_CFGBHPPEFKI_OFFSET UNITYSDK_OFFSET(0xD7DF410)
#define CCBCNDEPMFN_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xD7DF5B0)

namespace offsets {
struct CCBCNDEPMFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74952u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBHJNGJIIEA = 0x68u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x70u;
    static constexpr ::std::size_t kField_CDNCDAMIFEJ = 0x78u;
    static constexpr ::std::size_t kField_BOOBHMPPKNL = 0x7Cu;
    static constexpr ::std::size_t kField_ILDBHNDGCIJ = 0x80u;
    static constexpr ::std::size_t kField_FFIAGGGEAEG = 0x81u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7DF5F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD7DEEA0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_FFGLFENEBPF = 0xD7DEF40u;
    static constexpr ::std::uintptr_t kRva_CMCCHFLAOOE = 0xD7DF190u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD7DF260u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD7DF2C0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xD7DF480u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_ECLKKLALEMJ = 0xD7DF070u;
    static constexpr ::std::uintptr_t kRva_CHKHMMGCPCB = 0xD7DF3A0u;
    static constexpr ::std::uintptr_t kRva_IAALPPGKDGL = 0xD7DF500u;
    static constexpr ::std::uintptr_t kRva_CFGBHPPEFKI = 0xD7DF410u;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xD7DF5B0u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCBCNDEPMFN_TypeDefinitionIndex = 74952u;
#pragma pack(push, 1)
class CCBCNDEPMFN : public ::FMPCODLIOLG {
public:
    ::NNAFEEPMIGK* NBHJNGJIIEA; // 0x68
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
    ::System::Single CDNCDAMIFEJ; // 0x78
    ::System::Single BOOBHMPPKNL; // 0x7C
    ::System::Boolean ILDBHNDGCIJ; // 0x80
    ::System::Boolean FFIAGGGEAEG; // 0x81
    ::std::uint8_t _tail_pad_0x82[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7DF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCBCNDEPMFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCBCNDEPMFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD7DEEA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCBCNDEPMFN_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCBCNDEPMFN_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FFGLFENEBPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFGLFENEBPF { static constexpr ::std::uintptr_t rva = 0xD7DEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFGLFENEBPF"; using Fn = Fn_FFGLFENEBPF; };
    ::System::Void FFGLFENEBPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCBCNDEPMFN_FFGLFENEBPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCBCNDEPMFN_FFGLFENEBPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMCCHFLAOOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMCCHFLAOOE { static constexpr ::std::uintptr_t rva = 0xD7DF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMCCHFLAOOE"; using Fn = Fn_CMCCHFLAOOE; };
    ::System::Void CMCCHFLAOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCBCNDEPMFN_CMCCHFLAOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCBCNDEPMFN_CMCCHFLAOOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD7DF260u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCBCNDEPMFN_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCBCNDEPMFN_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD7DF2C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCBCNDEPMFN_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCBCNDEPMFN_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xD7DF480u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCBCNDEPMFN_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCBCNDEPMFN_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ECLKKLALEMJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ECLKKLALEMJ { static constexpr ::std::uintptr_t rva = 0xD7DF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECLKKLALEMJ"; using Fn = Fn_ECLKKLALEMJ; };
    ::System::Void ECLKKLALEMJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCBCNDEPMFN_ECLKKLALEMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCBCNDEPMFN_ECLKKLALEMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHKHMMGCPCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHKHMMGCPCB { static constexpr ::std::uintptr_t rva = 0xD7DF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKHMMGCPCB"; using Fn = Fn_CHKHMMGCPCB; };
    ::System::Void CHKHMMGCPCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCBCNDEPMFN_CHKHMMGCPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCBCNDEPMFN_CHKHMMGCPCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAALPPGKDGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAALPPGKDGL { static constexpr ::std::uintptr_t rva = 0xD7DF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAALPPGKDGL"; using Fn = Fn_IAALPPGKDGL; };
    ::System::Void IAALPPGKDGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCBCNDEPMFN_IAALPPGKDGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCBCNDEPMFN_IAALPPGKDGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFGBHPPEFKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFGBHPPEFKI { static constexpr ::std::uintptr_t rva = 0xD7DF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGBHPPEFKI"; using Fn = Fn_CFGBHPPEFKI; };
    ::System::Void CFGBHPPEFKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCBCNDEPMFN_CFGBHPPEFKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCBCNDEPMFN_CFGBHPPEFKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xD7DF5B0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCBCNDEPMFN_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCBCNDEPMFN_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCBCNDEPMFN) == 0x88, "CCBCNDEPMFN size mismatch");
static_assert(offsetof(CCBCNDEPMFN, NBHJNGJIIEA) == 0x68, "CCBCNDEPMFN.NBHJNGJIIEA offset mismatch");
static_assert(offsetof(CCBCNDEPMFN, JPHOOFFIAAH) == 0x70, "CCBCNDEPMFN.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(CCBCNDEPMFN, CDNCDAMIFEJ) == 0x78, "CCBCNDEPMFN.CDNCDAMIFEJ offset mismatch");
static_assert(offsetof(CCBCNDEPMFN, BOOBHMPPKNL) == 0x7C, "CCBCNDEPMFN.BOOBHMPPKNL offset mismatch");
static_assert(offsetof(CCBCNDEPMFN, ILDBHNDGCIJ) == 0x80, "CCBCNDEPMFN.ILDBHNDGCIJ offset mismatch");
static_assert(offsetof(CCBCNDEPMFN, FFIAGGGEAEG) == 0x81, "CCBCNDEPMFN.FFIAGGGEAEG offset mismatch");
UNITYSDK_DIAG_POP
