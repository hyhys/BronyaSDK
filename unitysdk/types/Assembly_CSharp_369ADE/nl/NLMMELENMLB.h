#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEABFKCFPNC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NLMMELENMLB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD0E830)
#define NLMMELENMLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD0E8D0)
#define NLMMELENMLB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD0E920)
#define NLMMELENMLB_AJABCNCOMOH_OFFSET UNITYSDK_OFFSET(0xCD0F700)
#define NLMMELENMLB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD0F9F0)
#define NLMMELENMLB_TICK_OFFSET UNITYSDK_OFFSET(0xCD0FA40)

namespace offsets {
struct NLMMELENMLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57280u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_KLCAHFOFIHC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD0E830u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD0E8D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD0E920u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AJABCNCOMOH = 0xCD0F700u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCD0F9F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCD0FA40u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLMMELENMLB_TypeDefinitionIndex = 57280u;
#pragma pack(push, 1)
class NLMMELENMLB : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x18
    ::RPG::GameCore::CreateBattleCharacter* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::KFELGAIGHAP* KLCAHFOFIHC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateBattleCharacter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD0E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreateBattleCharacter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMMELENMLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateBattleCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMMELENMLB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD0E8D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMMELENMLB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMMELENMLB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD0E920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMMELENMLB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMMELENMLB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AJABCNCOMOH = ::BEABFKCFPNC (*)(void*, const ::MethodInfo*);
    struct Hook_AJABCNCOMOH { static constexpr ::std::uintptr_t rva = 0xCD0F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJABCNCOMOH"; using Fn = Fn_AJABCNCOMOH; };
    ::BEABFKCFPNC AJABCNCOMOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMMELENMLB_AJABCNCOMOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BEABFKCFPNC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMMELENMLB_AJABCNCOMOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCD0F9F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMMELENMLB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMMELENMLB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCD0FA40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMMELENMLB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMMELENMLB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLMMELENMLB) == 0x38, "NLMMELENMLB size mismatch");
static_assert(offsetof(NLMMELENMLB, OJAHLJGABMJ) == 0x18, "NLMMELENMLB.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(NLMMELENMLB, OFKGLJOAMLD) == 0x20, "NLMMELENMLB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NLMMELENMLB, DDDNLILNMKA) == 0x28, "NLMMELENMLB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NLMMELENMLB, KLCAHFOFIHC) == 0x30, "NLMMELENMLB.KLCAHFOFIHC offset mismatch");
UNITYSDK_DIAG_POP
