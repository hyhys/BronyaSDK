#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define CEOHIFAFKLH_CTOR_OFFSET UNITYSDK_OFFSET(0xDD595D0)
#define CEOHIFAFKLH_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xDD59640)
#define CEOHIFAFKLH_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDD59C20)
#define CEOHIFAFKLH_JHFNJDOKFHD_OFFSET UNITYSDK_OFFSET(0xDD59CF0)
#define CEOHIFAFKLH_HFMACMMKHBF_OFFSET UNITYSDK_OFFSET(0xDD59D40)
#define CEOHIFAFKLH_HHLEFEDHMCB_OFFSET UNITYSDK_OFFSET(0xDD59D90)
#define CEOHIFAFKLH_EBBPHHGFCMK_OFFSET UNITYSDK_OFFSET(0xDD59E00)
#define CEOHIFAFKLH_IOCGFDMIHNA_OFFSET UNITYSDK_OFFSET(0xDD5A170)
#define CEOHIFAFKLH_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xDD59CB0)
#define CEOHIFAFKLH_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0xDD59B90)

namespace offsets {
struct CEOHIFAFKLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76056u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGPDLFOAGOC = 0x198u;
    static constexpr ::std::size_t kField_MMFAJHOBJJH = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD595D0u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xDD59640u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xDD59C20u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_JHFNJDOKFHD = 0xDD59CF0u;
    static constexpr ::std::uintptr_t kRva_HFMACMMKHBF = 0xDD59D40u;
    static constexpr ::std::uintptr_t kRva_HHLEFEDHMCB = 0xDD59D90u;
    static constexpr ::std::uintptr_t kRva_EBBPHHGFCMK = 0xDD59E00u;
    static constexpr ::std::uintptr_t kRva_IOCGFDMIHNA = 0xDD5A170u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xDD59CB0u;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0xDD59B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEOHIFAFKLH_TypeDefinitionIndex = 76056u;
#pragma pack(push, 1)
class CEOHIFAFKLH : public ::RPG::Client::UIController {
public:
    ::System::String* NGPDLFOAGOC; // 0x198
    ::System::UInt32 MMFAJHOBJJH; // 0x1A0
    ::std::uint8_t _tail_pad_0x1A4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD595D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOHIFAFKLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOHIFAFKLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xDD59640u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOHIFAFKLH_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOHIFAFKLH_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xDD59C20u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOHIFAFKLH_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOHIFAFKLH_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_JHFNJDOKFHD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JHFNJDOKFHD { static constexpr ::std::uintptr_t rva = 0xDD59CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHFNJDOKFHD"; using Fn = Fn_JHFNJDOKFHD; };
    ::System::Void JHFNJDOKFHD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOHIFAFKLH_JHFNJDOKFHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOHIFAFKLH_JHFNJDOKFHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFMACMMKHBF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HFMACMMKHBF { static constexpr ::std::uintptr_t rva = 0xDD59D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMACMMKHBF"; using Fn = Fn_HFMACMMKHBF; };
    ::System::Void HFMACMMKHBF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOHIFAFKLH_HFMACMMKHBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOHIFAFKLH_HFMACMMKHBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHLEFEDHMCB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HHLEFEDHMCB { static constexpr ::std::uintptr_t rva = 0xDD59D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHLEFEDHMCB"; using Fn = Fn_HHLEFEDHMCB; };
    ::System::Void HHLEFEDHMCB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOHIFAFKLH_HHLEFEDHMCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOHIFAFKLH_HHLEFEDHMCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBBPHHGFCMK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EBBPHHGFCMK { static constexpr ::std::uintptr_t rva = 0xDD59E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBBPHHGFCMK"; using Fn = Fn_EBBPHHGFCMK; };
    ::System::Void EBBPHHGFCMK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOHIFAFKLH_EBBPHHGFCMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOHIFAFKLH_EBBPHHGFCMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOCGFDMIHNA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IOCGFDMIHNA { static constexpr ::std::uintptr_t rva = 0xDD5A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOCGFDMIHNA"; using Fn = Fn_IOCGFDMIHNA; };
    ::System::Void IOCGFDMIHNA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOHIFAFKLH_IOCGFDMIHNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOHIFAFKLH_IOCGFDMIHNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xDD59CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOHIFAFKLH_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOHIFAFKLH_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OICGPNAMNAI = ::GNDBFODAHFK* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0xDD59B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::GNDBFODAHFK* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOHIFAFKLH_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNDBFODAHFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOHIFAFKLH_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEOHIFAFKLH) == 0x1A8, "CEOHIFAFKLH size mismatch");
static_assert(offsetof(CEOHIFAFKLH, NGPDLFOAGOC) == 0x198, "CEOHIFAFKLH.NGPDLFOAGOC offset mismatch");
static_assert(offsetof(CEOHIFAFKLH, MMFAJHOBJJH) == 0x1A0, "CEOHIFAFKLH.MMFAJHOBJJH offset mismatch");
UNITYSDK_DIAG_POP
