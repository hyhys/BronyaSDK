#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ICMNEMIBIMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17987710)
#define ICMNEMIBIMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17987720)
#define ICMNEMIBIMJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17987760)
#define ICMNEMIBIMJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x179879B0)
#define ICMNEMIBIMJ_TICK_OFFSET UNITYSDK_OFFSET(0x17987A10)
#define ICMNEMIBIMJ_GETCONFIG_OFFSET UNITYSDK_OFFSET(0x17987B60)
#define ICMNEMIBIMJ_MBGAGGKPNNM_OFFSET UNITYSDK_OFFSET(0x17987AF0)
#define ICMNEMIBIMJ_CJPOIEIKMPC_OFFSET UNITYSDK_OFFSET(0x17987810)

namespace offsets {
struct ICMNEMIBIMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60583u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x28u;
    static constexpr ::std::size_t kField_OJKJLINNHCJ = 0x30u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x34u;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17987710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17987720u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17987760u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x179879B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17987A10u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0x17987B60u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_MBGAGGKPNNM = 0x17987AF0u;
    static constexpr ::std::uintptr_t kRva_CJPOIEIKMPC = 0x17987810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICMNEMIBIMJ_TypeDefinitionIndex = 60583u;
#pragma pack(push, 1)
class ICMNEMIBIMJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::LittleGameAbilityPixAirWaitSecond* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KLJGNBBMJCM* KDKAGOHPOOC; // 0x28
    ::System::Boolean OJKJLINNHCJ; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single BPAIDCADMDO; // 0x34
    ::System::Single DKOFFPPGEFI; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LittleGameAbilityPixAirWaitSecond*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17987710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LittleGameAbilityPixAirWaitSecond* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMNEMIBIMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LittleGameAbilityPixAirWaitSecond*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMNEMIBIMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17987720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMNEMIBIMJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMNEMIBIMJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17987760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMNEMIBIMJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMNEMIBIMJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x179879B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMNEMIBIMJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMNEMIBIMJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17987A10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMNEMIBIMJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMNEMIBIMJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0x17987B60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMNEMIBIMJ_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMNEMIBIMJ_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MBGAGGKPNNM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MBGAGGKPNNM { static constexpr ::std::uintptr_t rva = 0x17987AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBGAGGKPNNM"; using Fn = Fn_MBGAGGKPNNM; };
    ::System::Single MBGAGGKPNNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMNEMIBIMJ_MBGAGGKPNNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMNEMIBIMJ_MBGAGGKPNNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJPOIEIKMPC = ::KLJGNBBMJCM* (*)(void*, const ::MethodInfo*);
    struct Hook_CJPOIEIKMPC { static constexpr ::std::uintptr_t rva = 0x17987810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJPOIEIKMPC"; using Fn = Fn_CJPOIEIKMPC; };
    ::KLJGNBBMJCM* CJPOIEIKMPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICMNEMIBIMJ_CJPOIEIKMPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLJGNBBMJCM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICMNEMIBIMJ_CJPOIEIKMPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICMNEMIBIMJ) == 0x40, "ICMNEMIBIMJ size mismatch");
static_assert(offsetof(ICMNEMIBIMJ, OFKGLJOAMLD) == 0x18, "ICMNEMIBIMJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ICMNEMIBIMJ, DDDNLILNMKA) == 0x20, "ICMNEMIBIMJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ICMNEMIBIMJ, KDKAGOHPOOC) == 0x28, "ICMNEMIBIMJ.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(ICMNEMIBIMJ, OJKJLINNHCJ) == 0x30, "ICMNEMIBIMJ.OJKJLINNHCJ offset mismatch");
static_assert(offsetof(ICMNEMIBIMJ, BPAIDCADMDO) == 0x34, "ICMNEMIBIMJ.BPAIDCADMDO offset mismatch");
static_assert(offsetof(ICMNEMIBIMJ, DKOFFPPGEFI) == 0x38, "ICMNEMIBIMJ.DKOFFPPGEFI offset mismatch");
UNITYSDK_DIAG_POP
