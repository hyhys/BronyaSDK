#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NEGNPGDLIFB__State.h"

#define NEGNPGDLIFB_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDA4F0)
#define NEGNPGDLIFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBDA5D0)
#define NEGNPGDLIFB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCBDA730)
#define NEGNPGDLIFB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCBDA9B0)
#define NEGNPGDLIFB_TICK_OFFSET UNITYSDK_OFFSET(0xCBDAAC0)
#define NEGNPGDLIFB_JELJKMHDNKL_OFFSET UNITYSDK_OFFSET(0xCBDAB90)
#define NEGNPGDLIFB_IMKEDDPCEHJ_OFFSET UNITYSDK_OFFSET(0xCBDAE20)

namespace offsets {
struct NEGNPGDLIFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61283u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_EHOAHCNLNAN = 0x20u;
    static constexpr ::std::size_t kField_CFPDPMEKCPJ = 0x28u;
    static constexpr ::std::size_t kField_GIKDFLDAMMG = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_GFHMLIGMANO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBDA4F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCBDA5D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCBDA730u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCBDA9B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCBDAAC0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_JELJKMHDNKL = 0xCBDAB90u;
    static constexpr ::std::uintptr_t kRva_IMKEDDPCEHJ = 0xCBDAE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEGNPGDLIFB_TypeDefinitionIndex = 61283u;
#pragma pack(push, 1)
class NEGNPGDLIFB : public ::GELIALJDFBL {
public:
    using State = ::NEGNPGDLIFB__State;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::KFELGAIGHAP* EHOAHCNLNAN; // 0x20
    ::KFELGAIGHAP* CFPDPMEKCPJ; // 0x28
    ::KFELGAIGHAP* GIKDFLDAMMG; // 0x30
    ::RPG::GameCore::WaitBattleResult* OFKGLJOAMLD; // 0x38
    ::NEGNPGDLIFB__State GFHMLIGMANO; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitBattleResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBDA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitBattleResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGNPGDLIFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitBattleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGNPGDLIFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCBDA5D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGNPGDLIFB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGNPGDLIFB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCBDA730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGNPGDLIFB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGNPGDLIFB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCBDA9B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGNPGDLIFB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGNPGDLIFB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCBDAAC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGNPGDLIFB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGNPGDLIFB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JELJKMHDNKL = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_JELJKMHDNKL { static constexpr ::std::uintptr_t rva = 0xCBDAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JELJKMHDNKL"; using Fn = Fn_JELJKMHDNKL; };
    ::System::Void JELJKMHDNKL(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGNPGDLIFB_JELJKMHDNKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGNPGDLIFB_JELJKMHDNKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMKEDDPCEHJ = ::System::Void (*)(void*, ::RPG::GameCore::BattleResultState, const ::MethodInfo*);
    struct Hook_IMKEDDPCEHJ { static constexpr ::std::uintptr_t rva = 0xCBDAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMKEDDPCEHJ"; using Fn = Fn_IMKEDDPCEHJ; };
    ::System::Void IMKEDDPCEHJ(::RPG::GameCore::BattleResultState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGNPGDLIFB_IMKEDDPCEHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleResultState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGNPGDLIFB_IMKEDDPCEHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEGNPGDLIFB) == 0x48, "NEGNPGDLIFB size mismatch");
static_assert(offsetof(NEGNPGDLIFB, DDDNLILNMKA) == 0x18, "NEGNPGDLIFB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NEGNPGDLIFB, EHOAHCNLNAN) == 0x20, "NEGNPGDLIFB.EHOAHCNLNAN offset mismatch");
static_assert(offsetof(NEGNPGDLIFB, CFPDPMEKCPJ) == 0x28, "NEGNPGDLIFB.CFPDPMEKCPJ offset mismatch");
static_assert(offsetof(NEGNPGDLIFB, GIKDFLDAMMG) == 0x30, "NEGNPGDLIFB.GIKDFLDAMMG offset mismatch");
static_assert(offsetof(NEGNPGDLIFB, OFKGLJOAMLD) == 0x38, "NEGNPGDLIFB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NEGNPGDLIFB, GFHMLIGMANO) == 0x40, "NEGNPGDLIFB.GFHMLIGMANO offset mismatch");
UNITYSDK_DIAG_POP
