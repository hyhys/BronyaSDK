#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COBPCKBMOCM_CTOR_OFFSET UNITYSDK_OFFSET(0xF009F10)
#define COBPCKBMOCM_KGNOLLBFAAH_OFFSET UNITYSDK_OFFSET(0xF0092D0)
#define COBPCKBMOCM_LGJGKIBHGAN_OFFSET UNITYSDK_OFFSET(0xF009B80)
#define COBPCKBMOCM_CCMFJEKBGKI_OFFSET UNITYSDK_OFFSET(0xF009EA0)
#define COBPCKBMOCM_PHJDMIHDBKO_OFFSET UNITYSDK_OFFSET(0xF009A40)
#define COBPCKBMOCM_EFOHOFCOIBG_OFFSET UNITYSDK_OFFSET(0xF009770)
#define COBPCKBMOCM_MABIFDMOCPK_OFFSET UNITYSDK_OFFSET(0xF0094F0)
#define COBPCKBMOCM_BMFIGAKPEOJ_OFFSET UNITYSDK_OFFSET(0xF009870)
#define COBPCKBMOCM_DCBBJGKCAJD_OFFSET UNITYSDK_OFFSET(0xF0099E0)
#define COBPCKBMOCM_JHLLJFMBPHA_OFFSET UNITYSDK_OFFSET(0xF0098D0)
#define COBPCKBMOCM_JFMGPGLKJHE_OFFSET UNITYSDK_OFFSET(0xF009C20)

namespace offsets {
struct COBPCKBMOCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82958u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMAGNOACOGP = 0x10u;
    static constexpr ::std::size_t kField_GLKOKAONKDI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF009F10u;
    static constexpr ::std::uintptr_t kRva_KGNOLLBFAAH = 0xF0092D0u;
    static constexpr ::std::uintptr_t kRva_LGJGKIBHGAN = 0xF009B80u;
    static constexpr ::std::uintptr_t kRva_CCMFJEKBGKI = 0xF009EA0u;
    static constexpr ::std::uintptr_t kRva_PHJDMIHDBKO = 0xF009A40u;
    static constexpr ::std::uintptr_t kRva_EFOHOFCOIBG = 0xF009770u;
    static constexpr ::std::uintptr_t kRva_MABIFDMOCPK = 0xF0094F0u;
    static constexpr ::std::uintptr_t kRva_BMFIGAKPEOJ = 0xF009870u;
    static constexpr ::std::uintptr_t kRva_DCBBJGKCAJD = 0xF0099E0u;
    static constexpr ::std::uintptr_t kRva_JHLLJFMBPHA = 0xF0098D0u;
    static constexpr ::std::uintptr_t kRva_JFMGPGLKJHE = 0xF009C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COBPCKBMOCM_TypeDefinitionIndex = 82958u;
#pragma pack(push, 1)
class COBPCKBMOCM : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig* LMAGNOACOGP; // 0x10
    ::Cinemachine::CinemachineVirtualCamera* GLKOKAONKDI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF009F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBPCKBMOCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBPCKBMOCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGNOLLBFAAH = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGNOLLBFAAH { static constexpr ::std::uintptr_t rva = 0xF0092D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGNOLLBFAAH"; using Fn = Fn_KGNOLLBFAAH; };
    ::System::Void KGNOLLBFAAH(::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBPCKBMOCM_KGNOLLBFAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBPCKBMOCM_KGNOLLBFAAH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGJGKIBHGAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGJGKIBHGAN { static constexpr ::std::uintptr_t rva = 0xF009B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGJGKIBHGAN"; using Fn = Fn_LGJGKIBHGAN; };
    ::System::Void LGJGKIBHGAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBPCKBMOCM_LGJGKIBHGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBPCKBMOCM_LGJGKIBHGAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCMFJEKBGKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCMFJEKBGKI { static constexpr ::std::uintptr_t rva = 0xF009EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCMFJEKBGKI"; using Fn = Fn_CCMFJEKBGKI; };
    ::System::Void CCMFJEKBGKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBPCKBMOCM_CCMFJEKBGKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBPCKBMOCM_CCMFJEKBGKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHJDMIHDBKO = ::System::Void (*)(::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig*, const ::MethodInfo*);
    struct Hook_PHJDMIHDBKO { static constexpr ::std::uintptr_t rva = 0xF009A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHJDMIHDBKO"; using Fn = Fn_PHJDMIHDBKO; };
    static ::System::Void PHJDMIHDBKO(::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBPCKBMOCM_PHJDMIHDBKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Prop::ChimeraDuelPuzzleVirtualCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBPCKBMOCM_PHJDMIHDBKO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EFOHOFCOIBG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EFOHOFCOIBG { static constexpr ::std::uintptr_t rva = 0xF009770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFOHOFCOIBG"; using Fn = Fn_EFOHOFCOIBG; };
    static ::System::Void EFOHOFCOIBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBPCKBMOCM_EFOHOFCOIBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBPCKBMOCM_EFOHOFCOIBG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MABIFDMOCPK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MABIFDMOCPK { static constexpr ::std::uintptr_t rva = 0xF0094F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MABIFDMOCPK"; using Fn = Fn_MABIFDMOCPK; };
    static ::System::Void MABIFDMOCPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBPCKBMOCM_MABIFDMOCPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBPCKBMOCM_MABIFDMOCPK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BMFIGAKPEOJ = ::System::Void (*)(::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_BMFIGAKPEOJ { static constexpr ::std::uintptr_t rva = 0xF009870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMFIGAKPEOJ"; using Fn = Fn_BMFIGAKPEOJ; };
    static ::System::Void BMFIGAKPEOJ(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBPCKBMOCM_BMFIGAKPEOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBPCKBMOCM_BMFIGAKPEOJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DCBBJGKCAJD = ::System::Void (*)(::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_DCBBJGKCAJD { static constexpr ::std::uintptr_t rva = 0xF0099E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCBBJGKCAJD"; using Fn = Fn_DCBBJGKCAJD; };
    static ::System::Void DCBBJGKCAJD(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBPCKBMOCM_DCBBJGKCAJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBPCKBMOCM_DCBBJGKCAJD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JHLLJFMBPHA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JHLLJFMBPHA { static constexpr ::std::uintptr_t rva = 0xF0098D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHLLJFMBPHA"; using Fn = Fn_JHLLJFMBPHA; };
    static ::System::Void JHLLJFMBPHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBPCKBMOCM_JHLLJFMBPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBPCKBMOCM_JHLLJFMBPHA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JFMGPGLKJHE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JFMGPGLKJHE { static constexpr ::std::uintptr_t rva = 0xF009C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFMGPGLKJHE"; using Fn = Fn_JFMGPGLKJHE; };
    static ::System::Void JFMGPGLKJHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBPCKBMOCM_JFMGPGLKJHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBPCKBMOCM_JFMGPGLKJHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COBPCKBMOCM) == 0x20, "COBPCKBMOCM size mismatch");
static_assert(offsetof(COBPCKBMOCM, LMAGNOACOGP) == 0x10, "COBPCKBMOCM.LMAGNOACOGP offset mismatch");
static_assert(offsetof(COBPCKBMOCM, GLKOKAONKDI) == 0x18, "COBPCKBMOCM.GLKOKAONKDI offset mismatch");
UNITYSDK_DIAG_POP
