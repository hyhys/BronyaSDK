#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PJHBKIMHEFL_CTOR_OFFSET UNITYSDK_OFFSET(0xD3CB9A0)
#define PJHBKIMHEFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3CB9C0)
#define PJHBKIMHEFL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD3CBA00)
#define PJHBKIMHEFL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD3CBA80)
#define PJHBKIMHEFL_TICK_OFFSET UNITYSDK_OFFSET(0xD3CBAD0)
#define PJHBKIMHEFL_LCAHFHMKLHE_OFFSET UNITYSDK_OFFSET(0xD3CBBA0)
#define PJHBKIMHEFL_CFKKNKJPJLM_OFFSET UNITYSDK_OFFSET(0xD3CBF70)
#define PJHBKIMHEFL_BNAFKHPAJOI_OFFSET UNITYSDK_OFFSET(0xD3CBC70)
#define PJHBKIMHEFL_MMODCAEMAHE_OFFSET UNITYSDK_OFFSET(0xD3CBD80)
#define PJHBKIMHEFL_APDGPOALAPG_OFFSET UNITYSDK_OFFSET(0xD3CC080)

namespace offsets {
struct PJHBKIMHEFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55596u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_FJGFCHGGPIL = 0x28u;
    static constexpr ::std::size_t kField_NGPCOKICELI = 0x2Cu;
    static constexpr ::std::size_t kField_JEFFJNPPBGC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3CB9A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3CB9C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD3CBA00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD3CBA80u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3CBAD0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LCAHFHMKLHE = 0xD3CBBA0u;
    static constexpr ::std::uintptr_t kRva_CFKKNKJPJLM = 0xD3CBF70u;
    static constexpr ::std::uintptr_t kRva_BNAFKHPAJOI = 0xD3CBC70u;
    static constexpr ::std::uintptr_t kRva_MMODCAEMAHE = 0xD3CBD80u;
    static constexpr ::std::uintptr_t kRva_APDGPOALAPG = 0xD3CC080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJHBKIMHEFL_TypeDefinitionIndex = 55596u;
#pragma pack(push, 1)
class PJHBKIMHEFL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::SwitchClientRaidMap* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Single FJGFCHGGPIL; // 0x28
    ::System::UInt32 NGPCOKICELI; // 0x2C
    ::System::Single JEFFJNPPBGC; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchClientRaidMap*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3CB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwitchClientRaidMap* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHBKIMHEFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchClientRaidMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHBKIMHEFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3CB9C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHBKIMHEFL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHBKIMHEFL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD3CBA00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHBKIMHEFL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHBKIMHEFL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD3CBA80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHBKIMHEFL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHBKIMHEFL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3CBAD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHBKIMHEFL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHBKIMHEFL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LCAHFHMKLHE = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LCAHFHMKLHE { static constexpr ::std::uintptr_t rva = 0xD3CBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCAHFHMKLHE"; using Fn = Fn_LCAHFHMKLHE; };
    ::System::Void LCAHFHMKLHE(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHBKIMHEFL_LCAHFHMKLHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHBKIMHEFL_LCAHFHMKLHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFKKNKJPJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFKKNKJPJLM { static constexpr ::std::uintptr_t rva = 0xD3CBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFKKNKJPJLM"; using Fn = Fn_CFKKNKJPJLM; };
    ::System::Void CFKKNKJPJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHBKIMHEFL_CFKKNKJPJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHBKIMHEFL_CFKKNKJPJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNAFKHPAJOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNAFKHPAJOI { static constexpr ::std::uintptr_t rva = 0xD3CBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNAFKHPAJOI"; using Fn = Fn_BNAFKHPAJOI; };
    ::System::Void BNAFKHPAJOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHBKIMHEFL_BNAFKHPAJOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHBKIMHEFL_BNAFKHPAJOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMODCAEMAHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMODCAEMAHE { static constexpr ::std::uintptr_t rva = 0xD3CBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMODCAEMAHE"; using Fn = Fn_MMODCAEMAHE; };
    ::System::Void MMODCAEMAHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHBKIMHEFL_MMODCAEMAHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHBKIMHEFL_MMODCAEMAHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APDGPOALAPG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_APDGPOALAPG { static constexpr ::std::uintptr_t rva = 0xD3CC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APDGPOALAPG"; using Fn = Fn_APDGPOALAPG; };
    ::System::Void APDGPOALAPG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHBKIMHEFL_APDGPOALAPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHBKIMHEFL_APDGPOALAPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJHBKIMHEFL) == 0x38, "PJHBKIMHEFL size mismatch");
static_assert(offsetof(PJHBKIMHEFL, OFKGLJOAMLD) == 0x18, "PJHBKIMHEFL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PJHBKIMHEFL, DDDNLILNMKA) == 0x20, "PJHBKIMHEFL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PJHBKIMHEFL, FJGFCHGGPIL) == 0x28, "PJHBKIMHEFL.FJGFCHGGPIL offset mismatch");
static_assert(offsetof(PJHBKIMHEFL, NGPCOKICELI) == 0x2C, "PJHBKIMHEFL.NGPCOKICELI offset mismatch");
static_assert(offsetof(PJHBKIMHEFL, JEFFJNPPBGC) == 0x30, "PJHBKIMHEFL.JEFFJNPPBGC offset mismatch");
UNITYSDK_DIAG_POP
