#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define OIOLIMLODPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8EED0)
#define OIOLIMLODPJ_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCF8EF40)
#define OIOLIMLODPJ_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCF8F120)
#define OIOLIMLODPJ_ONTICK_OFFSET UNITYSDK_OFFSET(0xCF8F3A0)
#define OIOLIMLODPJ_DFGIFJHICPC_OFFSET UNITYSDK_OFFSET(0xCF8F430)
#define OIOLIMLODPJ_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xCF8F180)
#define OIOLIMLODPJ_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0xCF8F090)

namespace offsets {
struct OIOLIMLODPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75616u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADGBLJLHPPJ = 0x198u;
    static constexpr ::std::size_t kField_ECKPKPNMBIL = 0x19Cu;
    static constexpr ::std::size_t kField_ODABLBFILEK = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8EED0u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xCF8EF40u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCF8F120u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xCF8F3A0u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_DFGIFJHICPC = 0xCF8F430u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xCF8F180u;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0xCF8F090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIOLIMLODPJ_TypeDefinitionIndex = 75616u;
#pragma pack(push, 1)
class OIOLIMLODPJ : public ::RPG::Client::UIController {
public:
    ::System::UInt32 ADGBLJLHPPJ; // 0x198
    ::System::Single ECKPKPNMBIL; // 0x19C
    ::System::UInt32 ODABLBFILEK; // 0x1A0
    ::std::uint8_t _tail_pad_0x1A4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOLIMLODPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOLIMLODPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xCF8EF40u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOLIMLODPJ_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOLIMLODPJ_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCF8F120u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOLIMLODPJ_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOLIMLODPJ_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xCF8F3A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOLIMLODPJ_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOLIMLODPJ_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_DFGIFJHICPC = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DFGIFJHICPC { static constexpr ::std::uintptr_t rva = 0xCF8F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFGIFJHICPC"; using Fn = Fn_DFGIFJHICPC; };
    ::System::Void DFGIFJHICPC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOLIMLODPJ_DFGIFJHICPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOLIMLODPJ_DFGIFJHICPC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xCF8F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOLIMLODPJ_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOLIMLODPJ_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OICGPNAMNAI = ::NGANFOCANHB* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0xCF8F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::NGANFOCANHB* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOLIMLODPJ_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGANFOCANHB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOLIMLODPJ_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIOLIMLODPJ) == 0x1A8, "OIOLIMLODPJ size mismatch");
static_assert(offsetof(OIOLIMLODPJ, ADGBLJLHPPJ) == 0x198, "OIOLIMLODPJ.ADGBLJLHPPJ offset mismatch");
static_assert(offsetof(OIOLIMLODPJ, ECKPKPNMBIL) == 0x19C, "OIOLIMLODPJ.ECKPKPNMBIL offset mismatch");
static_assert(offsetof(OIOLIMLODPJ, ODABLBFILEK) == 0x1A0, "OIOLIMLODPJ.ODABLBFILEK offset mismatch");
UNITYSDK_DIAG_POP
