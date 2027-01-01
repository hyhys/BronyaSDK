#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HCDPNEKPLDK_CTOR_OFFSET UNITYSDK_OFFSET(0x176C2F70)
#define HCDPNEKPLDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176C2FF0)
#define HCDPNEKPLDK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176C30D0)
#define HCDPNEKPLDK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176C3AD0)
#define HCDPNEKPLDK_TICK_OFFSET UNITYSDK_OFFSET(0x176C3B20)
#define HCDPNEKPLDK_MNAGPIIGKJI_OFFSET UNITYSDK_OFFSET(0x176C3670)

namespace offsets {
struct HCDPNEKPLDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57273u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_EDNCILPIMIG = 0x20u;
    static constexpr ::std::size_t kField_BLIGDDNHFHH = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_EFPALFGNAEF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176C2F70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176C2FF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176C30D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x176C3AD0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176C3B20u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MNAGPIIGKJI = 0x176C3670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCDPNEKPLDK_TypeDefinitionIndex = 57273u;
#pragma pack(push, 1)
class HCDPNEKPLDK : public ::GELIALJDFBL {
public:
    using MDMICONHDOA = ::HCDPNEKPLDK__MDMICONHDOA;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::GameEntity* EDNCILPIMIG; // 0x20
    ::KFELGAIGHAP* BLIGDDNHFHH; // 0x28
    ::RPG::GameCore::CommandPartner* OFKGLJOAMLD; // 0x30
    ::System::Boolean EFPALFGNAEF; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CommandPartner*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176C2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CommandPartner* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCDPNEKPLDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CommandPartner*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCDPNEKPLDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176C2FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCDPNEKPLDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCDPNEKPLDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176C30D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCDPNEKPLDK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCDPNEKPLDK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x176C3AD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCDPNEKPLDK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCDPNEKPLDK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176C3B20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCDPNEKPLDK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCDPNEKPLDK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MNAGPIIGKJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNAGPIIGKJI { static constexpr ::std::uintptr_t rva = 0x176C3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNAGPIIGKJI"; using Fn = Fn_MNAGPIIGKJI; };
    ::System::Void MNAGPIIGKJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCDPNEKPLDK_MNAGPIIGKJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCDPNEKPLDK_MNAGPIIGKJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCDPNEKPLDK) == 0x40, "HCDPNEKPLDK size mismatch");
static_assert(offsetof(HCDPNEKPLDK, DDDNLILNMKA) == 0x18, "HCDPNEKPLDK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HCDPNEKPLDK, EDNCILPIMIG) == 0x20, "HCDPNEKPLDK.EDNCILPIMIG offset mismatch");
static_assert(offsetof(HCDPNEKPLDK, BLIGDDNHFHH) == 0x28, "HCDPNEKPLDK.BLIGDDNHFHH offset mismatch");
static_assert(offsetof(HCDPNEKPLDK, OFKGLJOAMLD) == 0x30, "HCDPNEKPLDK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HCDPNEKPLDK, EFPALFGNAEF) == 0x38, "HCDPNEKPLDK.EFPALFGNAEF offset mismatch");
UNITYSDK_DIAG_POP
