#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PPLFBBKDIBA_CTOR_OFFSET UNITYSDK_OFFSET(0xD4F1590)
#define PPLFBBKDIBA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4F1620)
#define PPLFBBKDIBA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD4F1790)
#define PPLFBBKDIBA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD4F18B0)
#define PPLFBBKDIBA_TICK_OFFSET UNITYSDK_OFFSET(0xD4F1960)
#define PPLFBBKDIBA_LJPBILLHMIJ_OFFSET UNITYSDK_OFFSET(0xD4F19C0)

namespace offsets {
struct PPLFBBKDIBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55182u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_MMEPKHGPPHJ = 0x28u;
    static constexpr ::std::size_t kField_GJFHPJDIECP = 0x30u;
    static constexpr ::std::size_t kField_PHENAPCKMIJ = 0x34u;
    static constexpr ::std::size_t kField_AJNLLPDCAII = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4F1590u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4F1620u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD4F1790u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD4F18B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD4F1960u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LJPBILLHMIJ = 0xD4F19C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPLFBBKDIBA_TypeDefinitionIndex = 55182u;
#pragma pack(push, 1)
class PPLFBBKDIBA : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::JNHAKGCKAAE* OFKGLJOAMLD; // 0x20
    ::KFELGAIGHAP* MMEPKHGPPHJ; // 0x28
    ::System::UInt32 GJFHPJDIECP; // 0x30
    ::System::UInt32 PHENAPCKMIJ; // 0x34
    ::System::UInt32 AJNLLPDCAII; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::JNHAKGCKAAE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4F1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::JNHAKGCKAAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLFBBKDIBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::JNHAKGCKAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLFBBKDIBA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4F1620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLFBBKDIBA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLFBBKDIBA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD4F1790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLFBBKDIBA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLFBBKDIBA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD4F18B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLFBBKDIBA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLFBBKDIBA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD4F1960u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLFBBKDIBA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLFBBKDIBA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LJPBILLHMIJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJPBILLHMIJ { static constexpr ::std::uintptr_t rva = 0xD4F19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPBILLHMIJ"; using Fn = Fn_LJPBILLHMIJ; };
    ::System::Void LJPBILLHMIJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLFBBKDIBA_LJPBILLHMIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLFBBKDIBA_LJPBILLHMIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPLFBBKDIBA) == 0x40, "PPLFBBKDIBA size mismatch");
static_assert(offsetof(PPLFBBKDIBA, DDDNLILNMKA) == 0x18, "PPLFBBKDIBA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PPLFBBKDIBA, OFKGLJOAMLD) == 0x20, "PPLFBBKDIBA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PPLFBBKDIBA, MMEPKHGPPHJ) == 0x28, "PPLFBBKDIBA.MMEPKHGPPHJ offset mismatch");
static_assert(offsetof(PPLFBBKDIBA, GJFHPJDIECP) == 0x30, "PPLFBBKDIBA.GJFHPJDIECP offset mismatch");
static_assert(offsetof(PPLFBBKDIBA, PHENAPCKMIJ) == 0x34, "PPLFBBKDIBA.PHENAPCKMIJ offset mismatch");
static_assert(offsetof(PPLFBBKDIBA, AJNLLPDCAII) == 0x38, "PPLFBBKDIBA.AJNLLPDCAII offset mismatch");
UNITYSDK_DIAG_POP
