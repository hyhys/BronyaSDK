#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hc/HCBHHJOEIAD__Step.h"

#define HCBHHJOEIAD_CTOR_OFFSET UNITYSDK_OFFSET(0x176C2240)
#define HCBHHJOEIAD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176C2250)
#define HCBHHJOEIAD_TICK_OFFSET UNITYSDK_OFFSET(0x176C23C0)
#define HCBHHJOEIAD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176C2740)
#define HCBHHJOEIAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176C2850)
#define HCBHHJOEIAD_JDPGFIBLFOP_OFFSET UNITYSDK_OFFSET(0x176C26C0)
#define HCBHHJOEIAD_BDGGPAKCCHF_OFFSET UNITYSDK_OFFSET(0x176C27E0)

namespace offsets {
struct HCBHHJOEIAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54944u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_FBOJHNDHFMO = 0x28u;
    static constexpr ::std::size_t kField_GLNMMIEPAIO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176C2240u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176C2250u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176C23C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x176C2740u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176C2850u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JDPGFIBLFOP = 0x176C26C0u;
    static constexpr ::std::uintptr_t kRva_BDGGPAKCCHF = 0x176C27E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCBHHJOEIAD_TypeDefinitionIndex = 54944u;
#pragma pack(push, 1)
class HCBHHJOEIAD : public ::GELIALJDFBL {
public:
    using Step = ::HCBHHJOEIAD__Step;
    ::PAFPLKPKMJM* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::IAAOMMGICFK* FBOJHNDHFMO; // 0x28
    ::HCBHHJOEIAD__Step GLNMMIEPAIO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PAFPLKPKMJM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176C2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PAFPLKPKMJM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBHHJOEIAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PAFPLKPKMJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBHHJOEIAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176C2250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBHHJOEIAD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBHHJOEIAD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176C23C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBHHJOEIAD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBHHJOEIAD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x176C2740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBHHJOEIAD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBHHJOEIAD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176C2850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBHHJOEIAD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBHHJOEIAD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JDPGFIBLFOP = ::System::Void (*)(void*, ::RPG::GameCore::TaskState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JDPGFIBLFOP { static constexpr ::std::uintptr_t rva = 0x176C26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDPGFIBLFOP"; using Fn = Fn_JDPGFIBLFOP; };
    ::System::Void JDPGFIBLFOP(::RPG::GameCore::TaskState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBHHJOEIAD_JDPGFIBLFOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBHHJOEIAD_JDPGFIBLFOP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BDGGPAKCCHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDGGPAKCCHF { static constexpr ::std::uintptr_t rva = 0x176C27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDGGPAKCCHF"; using Fn = Fn_BDGGPAKCCHF; };
    ::System::Void BDGGPAKCCHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCBHHJOEIAD_BDGGPAKCCHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCBHHJOEIAD_BDGGPAKCCHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCBHHJOEIAD) == 0x38, "HCBHHJOEIAD size mismatch");
static_assert(offsetof(HCBHHJOEIAD, OFKGLJOAMLD) == 0x18, "HCBHHJOEIAD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HCBHHJOEIAD, DDDNLILNMKA) == 0x20, "HCBHHJOEIAD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HCBHHJOEIAD, FBOJHNDHFMO) == 0x28, "HCBHHJOEIAD.FBOJHNDHFMO offset mismatch");
static_assert(offsetof(HCBHHJOEIAD, GLNMMIEPAIO) == 0x30, "HCBHHJOEIAD.GLNMMIEPAIO offset mismatch");
UNITYSDK_DIAG_POP
