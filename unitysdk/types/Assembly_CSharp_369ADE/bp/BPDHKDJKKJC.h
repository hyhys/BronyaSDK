#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BPDHKDJKKJC_CTOR_OFFSET UNITYSDK_OFFSET(0xD1585B0)
#define BPDHKDJKKJC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD1586C0)
#define BPDHKDJKKJC_DLAFDJDIABG_OFFSET UNITYSDK_OFFSET(0xD158840)
#define BPDHKDJKKJC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD158A80)
#define BPDHKDJKKJC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD158B60)
#define BPDHKDJKKJC_TICK_OFFSET UNITYSDK_OFFSET(0xD158C40)

namespace offsets {
struct BPDHKDJKKJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58027u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_DLJHJKLMADI = 0x20u;
    static constexpr ::std::size_t kField_CHCKAOKBLGA = 0x28u;
    static constexpr ::std::size_t kField_FJLIEJHPNOB = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1585B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD1586C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DLAFDJDIABG = 0xD158840u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD158A80u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD158B60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD158C40u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPDHKDJKKJC_TypeDefinitionIndex = 58027u;
#pragma pack(push, 1)
class BPDHKDJKKJC : public ::GELIALJDFBL {
public:
    using u_u_c_u_DisplayClass1_0 = ::BPDHKDJKKJC__u_u_c_u_DisplayClass1_0;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::KFELGAIGHAP* DLJHJKLMADI; // 0x20
    ::KFELGAIGHAP* CHCKAOKBLGA; // 0x28
    ::KFELGAIGHAP* FJLIEJHPNOB; // 0x30
    ::RPG::GameCore::SwordTrainingCheckCanEnterGame* OFKGLJOAMLD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwordTrainingCheckCanEnterGame*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1585B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwordTrainingCheckCanEnterGame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDHKDJKKJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwordTrainingCheckCanEnterGame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDHKDJKKJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD1586C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDHKDJKKJC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDHKDJKKJC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DLAFDJDIABG = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_DLAFDJDIABG { static constexpr ::std::uintptr_t rva = 0xD158840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAFDJDIABG"; using Fn = Fn_DLAFDJDIABG; };
    ::Il2CppList<::System::UInt32>* DLAFDJDIABG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDHKDJKKJC_DLAFDJDIABG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDHKDJKKJC_DLAFDJDIABG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD158A80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDHKDJKKJC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDHKDJKKJC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD158B60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDHKDJKKJC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDHKDJKKJC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD158C40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDHKDJKKJC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDHKDJKKJC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPDHKDJKKJC) == 0x40, "BPDHKDJKKJC size mismatch");
static_assert(offsetof(BPDHKDJKKJC, DDDNLILNMKA) == 0x18, "BPDHKDJKKJC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BPDHKDJKKJC, DLJHJKLMADI) == 0x20, "BPDHKDJKKJC.DLJHJKLMADI offset mismatch");
static_assert(offsetof(BPDHKDJKKJC, CHCKAOKBLGA) == 0x28, "BPDHKDJKKJC.CHCKAOKBLGA offset mismatch");
static_assert(offsetof(BPDHKDJKKJC, FJLIEJHPNOB) == 0x30, "BPDHKDJKKJC.FJLIEJHPNOB offset mismatch");
static_assert(offsetof(BPDHKDJKKJC, OFKGLJOAMLD) == 0x38, "BPDHKDJKKJC.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
