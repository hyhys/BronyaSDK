#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBLKHFKCCBC.h"

#define KKMIGLOADFD_CTOR_OFFSET UNITYSDK_OFFSET(0xC41FED0)
#define KKMIGLOADFD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC41EAE0)
#define KKMIGLOADFD_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC41ECC0)
#define KKMIGLOADFD_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xC41F320)
#define KKMIGLOADFD_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xC41F440)
#define KKMIGLOADFD_KMNJKMGDPPA_OFFSET UNITYSDK_OFFSET(0xC41F0D0)
#define KKMIGLOADFD_NDJEGHKIAEG_OFFSET UNITYSDK_OFFSET(0xC41FE30)
#define KKMIGLOADFD_BPMGPFLHPLC_OFFSET UNITYSDK_OFFSET(0xC41FE80)

namespace offsets {
struct KKMIGLOADFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80604u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBMCIMIJCGK = 0x38u;
    static constexpr ::std::size_t kField_HFCABLLKNMC = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC41FED0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC41EAE0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC41ECC0u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xC41F320u;
    static constexpr int kSlot_AHEEAFKFALM = 9;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xC41F440u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_KMNJKMGDPPA = 0xC41F0D0u;
    static constexpr ::std::uintptr_t kRva_NDJEGHKIAEG = 0xC41FE30u;
    static constexpr int kSlot_NDJEGHKIAEG = 24;
    static constexpr ::std::uintptr_t kRva_BPMGPFLHPLC = 0xC41FE80u;
    static constexpr int kSlot_BPMGPFLHPLC = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKMIGLOADFD_TypeDefinitionIndex = 80604u;
#pragma pack(push, 1)
class KKMIGLOADFD : public ::KBLKHFKCCBC {
public:
    ::System::Single IBMCIMIJCGK; // 0x38
    ::System::Single HFCABLLKNMC; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC41FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMIGLOADFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMIGLOADFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC41EAE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::POHNBOACDHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMIGLOADFD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMIGLOADFD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::POHNBOACDHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC41ECC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMIGLOADFD_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMIGLOADFD_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xC41F320u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMIGLOADFD_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMIGLOADFD_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xC41F440u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMIGLOADFD_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMIGLOADFD_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_KMNJKMGDPPA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KMNJKMGDPPA { static constexpr ::std::uintptr_t rva = 0xC41F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMNJKMGDPPA"; using Fn = Fn_KMNJKMGDPPA; };
    ::System::Single KMNJKMGDPPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMIGLOADFD_KMNJKMGDPPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMIGLOADFD_KMNJKMGDPPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDJEGHKIAEG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NDJEGHKIAEG { static constexpr ::std::uintptr_t rva = 0xC41FE30u; static constexpr int slot = 24; static constexpr ::std::string_view name = "NDJEGHKIAEG"; using Fn = Fn_NDJEGHKIAEG; };
    ::System::Single NDJEGHKIAEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMIGLOADFD_NDJEGHKIAEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMIGLOADFD_NDJEGHKIAEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_NDJEGHKIAEG() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_BPMGPFLHPLC = ::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_BPMGPFLHPLC { static constexpr ::std::uintptr_t rva = 0xC41FE80u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BPMGPFLHPLC"; using Fn = Fn_BPMGPFLHPLC; };
    ::RPG::Client::LittleGame::FiveDim::PropMoveState BPMGPFLHPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMIGLOADFD_BPMGPFLHPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMIGLOADFD_BPMGPFLHPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PropMoveState CallVirtual_BPMGPFLHPLC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PropMoveState>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKMIGLOADFD) == 0x40, "KKMIGLOADFD size mismatch");
static_assert(offsetof(KKMIGLOADFD, IBMCIMIJCGK) == 0x38, "KKMIGLOADFD.IBMCIMIJCGK offset mismatch");
static_assert(offsetof(KKMIGLOADFD, HFCABLLKNMC) == 0x3C, "KKMIGLOADFD.HFCABLLKNMC offset mismatch");
UNITYSDK_DIAG_POP
