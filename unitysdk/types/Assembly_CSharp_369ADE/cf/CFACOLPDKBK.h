#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CFACOLPDKBK_CTOR_OFFSET UNITYSDK_OFFSET(0xDD66230)
#define CFACOLPDKBK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDD66400)
#define CFACOLPDKBK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xDD66880)
#define CFACOLPDKBK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD66BE0)
#define CFACOLPDKBK_LOEMNNGLNJJ_OFFSET UNITYSDK_OFFSET(0xDD66E80)
#define CFACOLPDKBK_OEJLHFLPFEP_OFFSET UNITYSDK_OFFSET(0xDD66F60)
#define CFACOLPDKBK_MJMHDCBIHBH_OFFSET UNITYSDK_OFFSET(0xDD67040)
#define CFACOLPDKBK_MIDMEAJBEKN_OFFSET UNITYSDK_OFFSET(0xDD67120)
#define CFACOLPDKBK_TICK_OFFSET UNITYSDK_OFFSET(0xDD67200)

namespace offsets {
struct CFACOLPDKBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60714u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMJBFFCEDLP = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x28u;
    static constexpr ::std::size_t kField_IFJOGBLAMMP = 0x30u;
    static constexpr ::std::size_t kField_HDEJLOJHPKI = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::size_t kField_GJCBMPAKDDM = 0x48u;
    static constexpr ::std::size_t kField_EJCOEELJCND = 0x50u;
    static constexpr ::std::size_t kField_CJLAFBMOPEJ = 0x51u;
    static constexpr ::std::size_t kField_PLIPGMBIFOG = 0x52u;
    static constexpr ::std::size_t kField_CKLAIGGKPGP = 0x53u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD66230u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDD66400u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xDD66880u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD66BE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LOEMNNGLNJJ = 0xDD66E80u;
    static constexpr ::std::uintptr_t kRva_OEJLHFLPFEP = 0xDD66F60u;
    static constexpr ::std::uintptr_t kRva_MJMHDCBIHBH = 0xDD67040u;
    static constexpr ::std::uintptr_t kRva_MIDMEAJBEKN = 0xDD67120u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDD67200u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFACOLPDKBK_TypeDefinitionIndex = 60714u;
#pragma pack(push, 1)
class CFACOLPDKBK : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* CMJBFFCEDLP; // 0x18
    ::RPG::GameCore::PropFastDeliverPuzzleListener* OFKGLJOAMLD; // 0x20
    ::RPG::Client::Prop::FastDeliverPuzzleBoard* MIPPNCGOJNM; // 0x28
    ::KFELGAIGHAP* IFJOGBLAMMP; // 0x30
    ::KFELGAIGHAP* HDEJLOJHPKI; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
    ::KFELGAIGHAP* GJCBMPAKDDM; // 0x48
    ::System::Boolean EJCOEELJCND; // 0x50
    ::System::Boolean CJLAFBMOPEJ; // 0x51
    ::System::Boolean PLIPGMBIFOG; // 0x52
    ::System::Boolean CKLAIGGKPGP; // 0x53
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropFastDeliverPuzzleListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD66230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropFastDeliverPuzzleListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFACOLPDKBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropFastDeliverPuzzleListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFACOLPDKBK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDD66400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFACOLPDKBK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFACOLPDKBK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xDD66880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFACOLPDKBK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFACOLPDKBK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD66BE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFACOLPDKBK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFACOLPDKBK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LOEMNNGLNJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LOEMNNGLNJJ { static constexpr ::std::uintptr_t rva = 0xDD66E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOEMNNGLNJJ"; using Fn = Fn_LOEMNNGLNJJ; };
    ::System::Void LOEMNNGLNJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFACOLPDKBK_LOEMNNGLNJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFACOLPDKBK_LOEMNNGLNJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEJLHFLPFEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEJLHFLPFEP { static constexpr ::std::uintptr_t rva = 0xDD66F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEJLHFLPFEP"; using Fn = Fn_OEJLHFLPFEP; };
    ::System::Void OEJLHFLPFEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFACOLPDKBK_OEJLHFLPFEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFACOLPDKBK_OEJLHFLPFEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJMHDCBIHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJMHDCBIHBH { static constexpr ::std::uintptr_t rva = 0xDD67040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJMHDCBIHBH"; using Fn = Fn_MJMHDCBIHBH; };
    ::System::Void MJMHDCBIHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFACOLPDKBK_MJMHDCBIHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFACOLPDKBK_MJMHDCBIHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIDMEAJBEKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIDMEAJBEKN { static constexpr ::std::uintptr_t rva = 0xDD67120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDMEAJBEKN"; using Fn = Fn_MIDMEAJBEKN; };
    ::System::Void MIDMEAJBEKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFACOLPDKBK_MIDMEAJBEKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFACOLPDKBK_MIDMEAJBEKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDD67200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFACOLPDKBK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFACOLPDKBK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFACOLPDKBK) == 0x58, "CFACOLPDKBK size mismatch");
static_assert(offsetof(CFACOLPDKBK, CMJBFFCEDLP) == 0x18, "CFACOLPDKBK.CMJBFFCEDLP offset mismatch");
static_assert(offsetof(CFACOLPDKBK, OFKGLJOAMLD) == 0x20, "CFACOLPDKBK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CFACOLPDKBK, MIPPNCGOJNM) == 0x28, "CFACOLPDKBK.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(CFACOLPDKBK, IFJOGBLAMMP) == 0x30, "CFACOLPDKBK.IFJOGBLAMMP offset mismatch");
static_assert(offsetof(CFACOLPDKBK, HDEJLOJHPKI) == 0x38, "CFACOLPDKBK.HDEJLOJHPKI offset mismatch");
static_assert(offsetof(CFACOLPDKBK, DDDNLILNMKA) == 0x40, "CFACOLPDKBK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CFACOLPDKBK, GJCBMPAKDDM) == 0x48, "CFACOLPDKBK.GJCBMPAKDDM offset mismatch");
static_assert(offsetof(CFACOLPDKBK, EJCOEELJCND) == 0x50, "CFACOLPDKBK.EJCOEELJCND offset mismatch");
static_assert(offsetof(CFACOLPDKBK, CJLAFBMOPEJ) == 0x51, "CFACOLPDKBK.CJLAFBMOPEJ offset mismatch");
static_assert(offsetof(CFACOLPDKBK, PLIPGMBIFOG) == 0x52, "CFACOLPDKBK.PLIPGMBIFOG offset mismatch");
static_assert(offsetof(CFACOLPDKBK, CKLAIGGKPGP) == 0x53, "CFACOLPDKBK.CKLAIGGKPGP offset mismatch");
UNITYSDK_DIAG_POP
