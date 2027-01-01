#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AMNGDAIMCEK_CTOR_OFFSET UNITYSDK_OFFSET(0x170A1E00)
#define AMNGDAIMCEK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170A1E10)
#define AMNGDAIMCEK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x170A1E60)
#define AMNGDAIMCEK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x170A2080)
#define AMNGDAIMCEK_TICK_OFFSET UNITYSDK_OFFSET(0x170A20D0)

namespace offsets {
struct AMNGDAIMCEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57134u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OEPENBEJDCN = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_HEOGMNJDFAH = 0x30u;
    static constexpr ::std::size_t kField_AOFHEKMDFKA = 0x34u;
    static constexpr ::std::size_t kField_JOJNLNCPKFB = 0x35u;
    static constexpr ::std::size_t kField_ENDEDGKHCCO = 0x38u;
    static constexpr ::std::size_t kField_IPNKKELPHFI = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A1E00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170A1E10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x170A1E60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x170A2080u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x170A20D0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMNGDAIMCEK_TypeDefinitionIndex = 57134u;
#pragma pack(push, 1)
class AMNGDAIMCEK : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::Client::CameraDataAndFlags* OEPENBEJDCN; // 0x20
    ::RPG::GameCore::AdventureWaitCameraLookAtTransition* OFKGLJOAMLD; // 0x28
    ::System::Single HEOGMNJDFAH; // 0x30
    ::System::Boolean AOFHEKMDFKA; // 0x34
    ::System::Boolean JOJNLNCPKFB; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Single ENDEDGKHCCO; // 0x38
    ::System::Single IPNKKELPHFI; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureWaitCameraLookAtTransition*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdventureWaitCameraLookAtTransition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGDAIMCEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureWaitCameraLookAtTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGDAIMCEK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170A1E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGDAIMCEK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGDAIMCEK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x170A1E60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGDAIMCEK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGDAIMCEK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x170A2080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGDAIMCEK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGDAIMCEK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x170A20D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGDAIMCEK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGDAIMCEK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMNGDAIMCEK) == 0x40, "AMNGDAIMCEK size mismatch");
static_assert(offsetof(AMNGDAIMCEK, DDDNLILNMKA) == 0x18, "AMNGDAIMCEK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(AMNGDAIMCEK, OEPENBEJDCN) == 0x20, "AMNGDAIMCEK.OEPENBEJDCN offset mismatch");
static_assert(offsetof(AMNGDAIMCEK, OFKGLJOAMLD) == 0x28, "AMNGDAIMCEK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AMNGDAIMCEK, HEOGMNJDFAH) == 0x30, "AMNGDAIMCEK.HEOGMNJDFAH offset mismatch");
static_assert(offsetof(AMNGDAIMCEK, AOFHEKMDFKA) == 0x34, "AMNGDAIMCEK.AOFHEKMDFKA offset mismatch");
static_assert(offsetof(AMNGDAIMCEK, JOJNLNCPKFB) == 0x35, "AMNGDAIMCEK.JOJNLNCPKFB offset mismatch");
static_assert(offsetof(AMNGDAIMCEK, ENDEDGKHCCO) == 0x38, "AMNGDAIMCEK.ENDEDGKHCCO offset mismatch");
static_assert(offsetof(AMNGDAIMCEK, IPNKKELPHFI) == 0x3C, "AMNGDAIMCEK.IPNKKELPHFI offset mismatch");
UNITYSDK_DIAG_POP
