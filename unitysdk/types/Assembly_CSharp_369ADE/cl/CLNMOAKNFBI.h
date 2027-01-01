#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CLNMOAKNFBI_CTOR_OFFSET UNITYSDK_OFFSET(0xED636D0)
#define CLNMOAKNFBI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xED63760)
#define CLNMOAKNFBI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED63BC0)
#define CLNMOAKNFBI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xED63D10)
#define CLNMOAKNFBI_TICK_OFFSET UNITYSDK_OFFSET(0xED63DA0)
#define CLNMOAKNFBI_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0xED64030)
#define CLNMOAKNFBI_CEDHPNMJGOP_OFFSET UNITYSDK_OFFSET(0xED640A0)
#define CLNMOAKNFBI_PBNOCMEKDDI_OFFSET UNITYSDK_OFFSET(0xED64170)
#define CLNMOAKNFBI_HAFGCHDGLPJ_OFFSET UNITYSDK_OFFSET(0xED63AD0)
#define CLNMOAKNFBI_HPBLOCKNNGA_OFFSET UNITYSDK_OFFSET(0xED63EC0)

namespace offsets {
struct CLNMOAKNFBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55240u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_AMDDFDJAHCG = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_HJLHFOPGJMI = 0x30u;
    static constexpr ::std::size_t kField_FIEMBFNHGEH = 0x38u;
    static constexpr ::std::size_t kField_FJBAHEOKFII = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED636D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xED63760u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED63BC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xED63D10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xED63DA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BKCPMPMKLFI = 0xED64030u;
    static constexpr ::std::uintptr_t kRva_CEDHPNMJGOP = 0xED640A0u;
    static constexpr ::std::uintptr_t kRva_PBNOCMEKDDI = 0xED64170u;
    static constexpr ::std::uintptr_t kRva_HAFGCHDGLPJ = 0xED63AD0u;
    static constexpr ::std::uintptr_t kRva_HPBLOCKNNGA = 0xED63EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLNMOAKNFBI_TypeDefinitionIndex = 55240u;
#pragma pack(push, 1)
class CLNMOAKNFBI : public ::GELIALJDFBL {
public:
    ::RPG::Client::PlayLimaoNewsOptionTalk* OFKGLJOAMLD; // 0x18
    ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* AMDDFDJAHCG; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::String* HJLHFOPGJMI; // 0x30
    ::Il2CppList<::System::String*>* FIEMBFNHGEH; // 0x38
    ::System::Boolean FJBAHEOKFII; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::PlayLimaoNewsOptionTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED636D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::PlayLimaoNewsOptionTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNMOAKNFBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::PlayLimaoNewsOptionTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNMOAKNFBI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xED63760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNMOAKNFBI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNMOAKNFBI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED63BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNMOAKNFBI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNMOAKNFBI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xED63D10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNMOAKNFBI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNMOAKNFBI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xED63DA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNMOAKNFBI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNMOAKNFBI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BKCPMPMKLFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKCPMPMKLFI { static constexpr ::std::uintptr_t rva = 0xED64030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCPMPMKLFI"; using Fn = Fn_BKCPMPMKLFI; };
    ::System::Void BKCPMPMKLFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNMOAKNFBI_BKCPMPMKLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNMOAKNFBI_BKCPMPMKLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEDHPNMJGOP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CEDHPNMJGOP { static constexpr ::std::uintptr_t rva = 0xED640A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDHPNMJGOP"; using Fn = Fn_CEDHPNMJGOP; };
    ::System::Void CEDHPNMJGOP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNMOAKNFBI_CEDHPNMJGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNMOAKNFBI_CEDHPNMJGOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBNOCMEKDDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PBNOCMEKDDI { static constexpr ::std::uintptr_t rva = 0xED64170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNOCMEKDDI"; using Fn = Fn_PBNOCMEKDDI; };
    ::System::Void PBNOCMEKDDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNMOAKNFBI_PBNOCMEKDDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNMOAKNFBI_PBNOCMEKDDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAFGCHDGLPJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HAFGCHDGLPJ { static constexpr ::std::uintptr_t rva = 0xED63AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAFGCHDGLPJ"; using Fn = Fn_HAFGCHDGLPJ; };
    ::System::Boolean HAFGCHDGLPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNMOAKNFBI_HAFGCHDGLPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNMOAKNFBI_HAFGCHDGLPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPBLOCKNNGA = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HPBLOCKNNGA { static constexpr ::std::uintptr_t rva = 0xED63EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPBLOCKNNGA"; using Fn = Fn_HPBLOCKNNGA; };
    ::System::Boolean HPBLOCKNNGA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNMOAKNFBI_HPBLOCKNNGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNMOAKNFBI_HPBLOCKNNGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLNMOAKNFBI) == 0x48, "CLNMOAKNFBI size mismatch");
static_assert(offsetof(CLNMOAKNFBI, OFKGLJOAMLD) == 0x18, "CLNMOAKNFBI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CLNMOAKNFBI, AMDDFDJAHCG) == 0x20, "CLNMOAKNFBI.AMDDFDJAHCG offset mismatch");
static_assert(offsetof(CLNMOAKNFBI, DDDNLILNMKA) == 0x28, "CLNMOAKNFBI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CLNMOAKNFBI, HJLHFOPGJMI) == 0x30, "CLNMOAKNFBI.HJLHFOPGJMI offset mismatch");
static_assert(offsetof(CLNMOAKNFBI, FIEMBFNHGEH) == 0x38, "CLNMOAKNFBI.FIEMBFNHGEH offset mismatch");
static_assert(offsetof(CLNMOAKNFBI, FJBAHEOKFII) == 0x40, "CLNMOAKNFBI.FJBAHEOKFII offset mismatch");
UNITYSDK_DIAG_POP
