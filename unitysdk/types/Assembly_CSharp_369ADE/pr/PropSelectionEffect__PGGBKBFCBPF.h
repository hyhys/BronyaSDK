#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropSelectionEffect__KJOFIEKBODK.h"

#define RPG_CLIENT_PROPSELECTIONEFFECT_PGGBKBFCBPF_CTOR_OFFSET UNITYSDK_OFFSET(0xF212AF0)
#define RPG_CLIENT_PROPSELECTIONEFFECT_PGGBKBFCBPF_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xF2159D0)
#define RPG_CLIENT_PROPSELECTIONEFFECT_PGGBKBFCBPF_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF215A20)

namespace RPG::Client {
namespace offsets {
struct PropSelectionEffect__PGGBKBFCBPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62697u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF212AF0u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xF2159D0u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF215A20u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSelectionEffect__PGGBKBFCBPF_TypeDefinitionIndex = 62697u;
#pragma pack(push, 1)
class PropSelectionEffect__PGGBKBFCBPF : public ::RPG::Client::PropSelectionEffect__KJOFIEKBODK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PropSelectionEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF212AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PropSelectionEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_PGGBKBFCBPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PropSelectionEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_PGGBKBFCBPF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::RPG::Client::PropSelectionState, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xF2159D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::RPG::Client::PropSelectionState a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_PGGBKBFCBPF_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PropSelectionState, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_PGGBKBFCBPF_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::RPG::Client::PropSelectionState a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF215A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECT_PGGBKBFCBPF_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECT_PGGBKBFCBPF_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSelectionEffect__PGGBKBFCBPF) == 0x20, "PropSelectionEffect__PGGBKBFCBPF size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
