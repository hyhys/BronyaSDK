#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/aj/AJBKGPOEBFG.h"

#define HHOHBHGLHHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E62BCC0)
#define HHOHBHGLHHF_MLKLPMJEHPF_OFFSET UNITYSDK_OFFSET(0x1E62BCD0)
#define HHOHBHGLHHF_FAPNDMMBKLN_OFFSET UNITYSDK_OFFSET(0x1E62BFA0)
#define HHOHBHGLHHF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E62BF00)

namespace offsets {
struct HHOHBHGLHHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37926u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E62BCC0u;
    static constexpr ::std::uintptr_t kRva_MLKLPMJEHPF = 0x1E62BCD0u;
    static constexpr int kSlot_MLKLPMJEHPF = 4;
    static constexpr ::std::uintptr_t kRva_FAPNDMMBKLN = 0x1E62BFA0u;
    static constexpr int kSlot_FAPNDMMBKLN = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E62BF00u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHOHBHGLHHF_TypeDefinitionIndex = 37926u;
#pragma pack(push, 1)
class HHOHBHGLHHF : public ::AJBKGPOEBFG {
public:
    ::ENPEGNGIAEI* HFOFIODMFGB; // 0x18
    ::RPG::GameCore::DiceCombatPredicateConfig* IGHAHBNLIJA; // 0x20
    ::EGDGOMKKEJI* EEFMDEHLLFI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatPredicateConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E62BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatPredicateConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOHBHGLHHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatPredicateConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOHBHGLHHF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLKLPMJEHPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLKLPMJEHPF { static constexpr ::std::uintptr_t rva = 0x1E62BCD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLKLPMJEHPF"; using Fn = Fn_MLKLPMJEHPF; };
    ::System::Void MLKLPMJEHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOHBHGLHHF_MLKLPMJEHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOHBHGLHHF_MLKLPMJEHPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MLKLPMJEHPF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FAPNDMMBKLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAPNDMMBKLN { static constexpr ::std::uintptr_t rva = 0x1E62BFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FAPNDMMBKLN"; using Fn = Fn_FAPNDMMBKLN; };
    ::System::Void FAPNDMMBKLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOHBHGLHHF_FAPNDMMBKLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOHBHGLHHF_FAPNDMMBKLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FAPNDMMBKLN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E62BF00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHOHBHGLHHF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHOHBHGLHHF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHOHBHGLHHF) == 0x30, "HHOHBHGLHHF size mismatch");
static_assert(offsetof(HHOHBHGLHHF, HFOFIODMFGB) == 0x18, "HHOHBHGLHHF.HFOFIODMFGB offset mismatch");
static_assert(offsetof(HHOHBHGLHHF, IGHAHBNLIJA) == 0x20, "HHOHBHGLHHF.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(HHOHBHGLHHF, EEFMDEHLLFI) == 0x28, "HHOHBHGLHHF.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
