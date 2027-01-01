#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PFKCHJHJAJC_CTOR_OFFSET UNITYSDK_OFFSET(0xD347C80)
#define PFKCHJHJAJC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD347C90)
#define PFKCHJHJAJC_KEPACFBINJJ_OFFSET UNITYSDK_OFFSET(0xD347DD0)
#define PFKCHJHJAJC_LJJHEAJCLLM_OFFSET UNITYSDK_OFFSET(0xD347EB0)
#define PFKCHJHJAJC_TICK_OFFSET UNITYSDK_OFFSET(0xD348340)
#define PFKCHJHJAJC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD348420)
#define PFKCHJHJAJC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3484B0)

namespace offsets {
struct PFKCHJHJAJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61243u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_BNDIHDEOELB = 0x28u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD347C80u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD347C90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KEPACFBINJJ = 0xD347DD0u;
    static constexpr ::std::uintptr_t kRva_LJJHEAJCLLM = 0xD347EB0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD348340u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD348420u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3484B0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFKCHJHJAJC_TypeDefinitionIndex = 61243u;
#pragma pack(push, 1)
class PFKCHJHJAJC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::UITriggerMonopolyModifier* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Boolean BNDIHDEOELB; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single LLNIGIGFCEA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UITriggerMonopolyModifier*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD347C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::UITriggerMonopolyModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKCHJHJAJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UITriggerMonopolyModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKCHJHJAJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD347C90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKCHJHJAJC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKCHJHJAJC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KEPACFBINJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPACFBINJJ { static constexpr ::std::uintptr_t rva = 0xD347DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPACFBINJJ"; using Fn = Fn_KEPACFBINJJ; };
    ::System::Void KEPACFBINJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKCHJHJAJC_KEPACFBINJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKCHJHJAJC_KEPACFBINJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJJHEAJCLLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJJHEAJCLLM { static constexpr ::std::uintptr_t rva = 0xD347EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJJHEAJCLLM"; using Fn = Fn_LJJHEAJCLLM; };
    ::System::Void LJJHEAJCLLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKCHJHJAJC_LJJHEAJCLLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKCHJHJAJC_LJJHEAJCLLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD348340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKCHJHJAJC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKCHJHJAJC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD348420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKCHJHJAJC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKCHJHJAJC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3484B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKCHJHJAJC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKCHJHJAJC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFKCHJHJAJC) == 0x30, "PFKCHJHJAJC size mismatch");
static_assert(offsetof(PFKCHJHJAJC, OFKGLJOAMLD) == 0x18, "PFKCHJHJAJC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PFKCHJHJAJC, DDDNLILNMKA) == 0x20, "PFKCHJHJAJC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PFKCHJHJAJC, BNDIHDEOELB) == 0x28, "PFKCHJHJAJC.BNDIHDEOELB offset mismatch");
static_assert(offsetof(PFKCHJHJAJC, LLNIGIGFCEA) == 0x2C, "PFKCHJHJAJC.LLNIGIGFCEA offset mismatch");
UNITYSDK_DIAG_POP
