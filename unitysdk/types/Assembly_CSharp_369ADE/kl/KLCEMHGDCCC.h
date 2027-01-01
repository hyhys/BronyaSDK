#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KLCEMHGDCCC_CTOR_OFFSET UNITYSDK_OFFSET(0xC42BE10)
#define KLCEMHGDCCC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC42BE30)
#define KLCEMHGDCCC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC42BF10)
#define KLCEMHGDCCC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC42C170)
#define KLCEMHGDCCC_TICK_OFFSET UNITYSDK_OFFSET(0xC42C260)
#define KLCEMHGDCCC_JELJKMHDNKL_OFFSET UNITYSDK_OFFSET(0xC42C500)
#define KLCEMHGDCCC_IMKEDDPCEHJ_OFFSET UNITYSDK_OFFSET(0xC42C720)

namespace offsets {
struct KLCEMHGDCCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61257u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_DCIOGOGNJFJ = 0x28u;
    static constexpr ::std::size_t kField_JHBNJLNCGEJ = 0x30u;
    static constexpr ::std::size_t kField_PINCHACJCNO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC42BE10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC42BE30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC42BF10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC42C170u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC42C260u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_JELJKMHDNKL = 0xC42C500u;
    static constexpr ::std::uintptr_t kRva_IMKEDDPCEHJ = 0xC42C720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLCEMHGDCCC_TypeDefinitionIndex = 61257u;
#pragma pack(push, 1)
class KLCEMHGDCCC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WaitAndProcessBattleResult* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Collections::IEnumerator* DCIOGOGNJFJ; // 0x28
    ::System::Collections::IEnumerator* JHBNJLNCGEJ; // 0x30
    ::System::Boolean PINCHACJCNO; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAndProcessBattleResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC42BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitAndProcessBattleResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCEMHGDCCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAndProcessBattleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCEMHGDCCC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC42BE30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCEMHGDCCC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCEMHGDCCC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC42BF10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCEMHGDCCC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCEMHGDCCC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC42C170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCEMHGDCCC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCEMHGDCCC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC42C260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCEMHGDCCC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCEMHGDCCC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JELJKMHDNKL = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_JELJKMHDNKL { static constexpr ::std::uintptr_t rva = 0xC42C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JELJKMHDNKL"; using Fn = Fn_JELJKMHDNKL; };
    ::System::Void JELJKMHDNKL(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCEMHGDCCC_JELJKMHDNKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCEMHGDCCC_JELJKMHDNKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMKEDDPCEHJ = ::System::Void (*)(void*, ::RPG::GameCore::BattleResultState, const ::MethodInfo*);
    struct Hook_IMKEDDPCEHJ { static constexpr ::std::uintptr_t rva = 0xC42C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMKEDDPCEHJ"; using Fn = Fn_IMKEDDPCEHJ; };
    ::System::Void IMKEDDPCEHJ(::RPG::GameCore::BattleResultState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCEMHGDCCC_IMKEDDPCEHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleResultState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCEMHGDCCC_IMKEDDPCEHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLCEMHGDCCC) == 0x40, "KLCEMHGDCCC size mismatch");
static_assert(offsetof(KLCEMHGDCCC, OFKGLJOAMLD) == 0x18, "KLCEMHGDCCC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KLCEMHGDCCC, DDDNLILNMKA) == 0x20, "KLCEMHGDCCC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KLCEMHGDCCC, DCIOGOGNJFJ) == 0x28, "KLCEMHGDCCC.DCIOGOGNJFJ offset mismatch");
static_assert(offsetof(KLCEMHGDCCC, JHBNJLNCGEJ) == 0x30, "KLCEMHGDCCC.JHBNJLNCGEJ offset mismatch");
static_assert(offsetof(KLCEMHGDCCC, PINCHACJCNO) == 0x38, "KLCEMHGDCCC.PINCHACJCNO offset mismatch");
UNITYSDK_DIAG_POP
