#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MGFPKAOAACI_CTOR_OFFSET UNITYSDK_OFFSET(0xC952E40)
#define MGFPKAOAACI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC952EB0)
#define MGFPKAOAACI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC953780)
#define MGFPKAOAACI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC953910)
#define MGFPKAOAACI_TICK_OFFSET UNITYSDK_OFFSET(0xC953990)
#define MGFPKAOAACI_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0xC953BF0)
#define MGFPKAOAACI_GOJELIBLKIN_OFFSET UNITYSDK_OFFSET(0xC953C60)
#define MGFPKAOAACI_CEDHPNMJGOP_OFFSET UNITYSDK_OFFSET(0xC953DC0)
#define MGFPKAOAACI_PBNOCMEKDDI_OFFSET UNITYSDK_OFFSET(0xC953E90)
#define MGFPKAOAACI_OLDMJOGOFDN_OFFSET UNITYSDK_OFFSET(0xC953400)
#define MGFPKAOAACI_AHFOPPFEICG_OFFSET UNITYSDK_OFFSET(0xC953190)
#define MGFPKAOAACI_KLALKNALJMB_OFFSET UNITYSDK_OFFSET(0xC953F10)
#define MGFPKAOAACI_HPBLOCKNNGA_OFFSET UNITYSDK_OFFSET(0xC953AB0)

namespace offsets {
struct MGFPKAOAACI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55239u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJLHFOPGJMI = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_AMDDFDJAHCG = 0x28u;
    static constexpr ::std::size_t kField_FIEMBFNHGEH = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_FJBAHEOKFII = 0x40u;
    static constexpr ::std::size_t kField_HMBGEPKBBBJ = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC952E40u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC952EB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC953780u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC953910u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC953990u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BKCPMPMKLFI = 0xC953BF0u;
    static constexpr ::std::uintptr_t kRva_GOJELIBLKIN = 0xC953C60u;
    static constexpr ::std::uintptr_t kRva_CEDHPNMJGOP = 0xC953DC0u;
    static constexpr ::std::uintptr_t kRva_PBNOCMEKDDI = 0xC953E90u;
    static constexpr ::std::uintptr_t kRva_OLDMJOGOFDN = 0xC953400u;
    static constexpr ::std::uintptr_t kRva_AHFOPPFEICG = 0xC953190u;
    static constexpr ::std::uintptr_t kRva_KLALKNALJMB = 0xC953F10u;
    static constexpr ::std::uintptr_t kRva_HPBLOCKNNGA = 0xC953AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGFPKAOAACI_TypeDefinitionIndex = 55239u;
#pragma pack(push, 1)
class MGFPKAOAACI : public ::GELIALJDFBL {
public:
    ::System::String* HJLHFOPGJMI; // 0x18
    ::PKCEKMCOLPF* OFKGLJOAMLD; // 0x20
    ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* AMDDFDJAHCG; // 0x28
    ::Il2CppList<::System::String*>* FIEMBFNHGEH; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::System::Boolean FJBAHEOKFII; // 0x40
    ::System::Boolean HMBGEPKBBBJ; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PKCEKMCOLPF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC952E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PKCEKMCOLPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PKCEKMCOLPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC952EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC953780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC953910u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC953990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BKCPMPMKLFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKCPMPMKLFI { static constexpr ::std::uintptr_t rva = 0xC953BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCPMPMKLFI"; using Fn = Fn_BKCPMPMKLFI; };
    ::System::Void BKCPMPMKLFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_BKCPMPMKLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_BKCPMPMKLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOJELIBLKIN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GOJELIBLKIN { static constexpr ::std::uintptr_t rva = 0xC953C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOJELIBLKIN"; using Fn = Fn_GOJELIBLKIN; };
    ::System::Void GOJELIBLKIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_GOJELIBLKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_GOJELIBLKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEDHPNMJGOP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CEDHPNMJGOP { static constexpr ::std::uintptr_t rva = 0xC953DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDHPNMJGOP"; using Fn = Fn_CEDHPNMJGOP; };
    ::System::Void CEDHPNMJGOP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_CEDHPNMJGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_CEDHPNMJGOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBNOCMEKDDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PBNOCMEKDDI { static constexpr ::std::uintptr_t rva = 0xC953E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNOCMEKDDI"; using Fn = Fn_PBNOCMEKDDI; };
    ::System::Void PBNOCMEKDDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_PBNOCMEKDDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_PBNOCMEKDDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLDMJOGOFDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLDMJOGOFDN { static constexpr ::std::uintptr_t rva = 0xC953400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLDMJOGOFDN"; using Fn = Fn_OLDMJOGOFDN; };
    ::System::Void OLDMJOGOFDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_OLDMJOGOFDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_OLDMJOGOFDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHFOPPFEICG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHFOPPFEICG { static constexpr ::std::uintptr_t rva = 0xC953190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHFOPPFEICG"; using Fn = Fn_AHFOPPFEICG; };
    ::System::Void AHFOPPFEICG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_AHFOPPFEICG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_AHFOPPFEICG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLALKNALJMB = ::System::Void (*)(void*, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo*, const ::MethodInfo*);
    struct Hook_KLALKNALJMB { static constexpr ::std::uintptr_t rva = 0xC953F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLALKNALJMB"; using Fn = Fn_KLALKNALJMB; };
    ::System::Void KLALKNALJMB(::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_KLALKNALJMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_KLALKNALJMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPBLOCKNNGA = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HPBLOCKNNGA { static constexpr ::std::uintptr_t rva = 0xC953AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPBLOCKNNGA"; using Fn = Fn_HPBLOCKNNGA; };
    ::System::Boolean HPBLOCKNNGA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFPKAOAACI_HPBLOCKNNGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFPKAOAACI_HPBLOCKNNGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGFPKAOAACI) == 0x48, "MGFPKAOAACI size mismatch");
static_assert(offsetof(MGFPKAOAACI, HJLHFOPGJMI) == 0x18, "MGFPKAOAACI.HJLHFOPGJMI offset mismatch");
static_assert(offsetof(MGFPKAOAACI, OFKGLJOAMLD) == 0x20, "MGFPKAOAACI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MGFPKAOAACI, AMDDFDJAHCG) == 0x28, "MGFPKAOAACI.AMDDFDJAHCG offset mismatch");
static_assert(offsetof(MGFPKAOAACI, FIEMBFNHGEH) == 0x30, "MGFPKAOAACI.FIEMBFNHGEH offset mismatch");
static_assert(offsetof(MGFPKAOAACI, DDDNLILNMKA) == 0x38, "MGFPKAOAACI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MGFPKAOAACI, FJBAHEOKFII) == 0x40, "MGFPKAOAACI.FJBAHEOKFII offset mismatch");
static_assert(offsetof(MGFPKAOAACI, HMBGEPKBBBJ) == 0x41, "MGFPKAOAACI.HMBGEPKBBBJ offset mismatch");
UNITYSDK_DIAG_POP
