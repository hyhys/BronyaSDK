#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ILJHACODHLL_CTOR_OFFSET UNITYSDK_OFFSET(0xBE6A930)
#define ILJHACODHLL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE6A9B0)
#define ILJHACODHLL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBE6AB00)
#define ILJHACODHLL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE6ABD0)
#define ILJHACODHLL_TICK_OFFSET UNITYSDK_OFFSET(0xBE6AD00)
#define ILJHACODHLL_ELMNLDCPIMP_OFFSET UNITYSDK_OFFSET(0xBE6ADA0)

namespace offsets {
struct ILJHACODHLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60264u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_IJMGEMMNNPI = 0x30u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE6A930u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE6A9B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBE6AB00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE6ABD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBE6AD00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ELMNLDCPIMP = 0xBE6ADA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILJHACODHLL_TypeDefinitionIndex = 60264u;
#pragma pack(push, 1)
class ILJHACODHLL : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* HFOFIODMFGB; // 0x18
    ::RPG::GameCore::AdvWaitTickValueFinish* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::String* IJMGEMMNNPI; // 0x30
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvWaitTickValueFinish*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE6A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvWaitTickValueFinish* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJHACODHLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvWaitTickValueFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJHACODHLL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE6A9B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJHACODHLL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJHACODHLL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBE6AB00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJHACODHLL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJHACODHLL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE6ABD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJHACODHLL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJHACODHLL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBE6AD00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJHACODHLL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJHACODHLL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ELMNLDCPIMP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ELMNLDCPIMP { static constexpr ::std::uintptr_t rva = 0xBE6ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELMNLDCPIMP"; using Fn = Fn_ELMNLDCPIMP; };
    ::System::Void ELMNLDCPIMP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJHACODHLL_ELMNLDCPIMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJHACODHLL_ELMNLDCPIMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILJHACODHLL) == 0x40, "ILJHACODHLL size mismatch");
static_assert(offsetof(ILJHACODHLL, HFOFIODMFGB) == 0x18, "ILJHACODHLL.HFOFIODMFGB offset mismatch");
static_assert(offsetof(ILJHACODHLL, OFKGLJOAMLD) == 0x20, "ILJHACODHLL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ILJHACODHLL, DDDNLILNMKA) == 0x28, "ILJHACODHLL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ILJHACODHLL, IJMGEMMNNPI) == 0x30, "ILJHACODHLL.IJMGEMMNNPI offset mismatch");
static_assert(offsetof(ILJHACODHLL, OJAHLJGABMJ) == 0x38, "ILJHACODHLL.OJAHLJGABMJ offset mismatch");
UNITYSDK_DIAG_POP
