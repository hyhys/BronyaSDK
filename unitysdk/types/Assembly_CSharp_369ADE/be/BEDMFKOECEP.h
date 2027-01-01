#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BEDMFKOECEP_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE5410)
#define BEDMFKOECEP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEE5420)
#define BEDMFKOECEP_BDDBKIIBILC_OFFSET UNITYSDK_OFFSET(0xBEE5460)
#define BEDMFKOECEP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBEE5470)
#define BEDMFKOECEP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBEE59C0)
#define BEDMFKOECEP_TICK_OFFSET UNITYSDK_OFFSET(0xBEE5A10)

namespace offsets {
struct BEDMFKOECEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60372u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE5410u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEE5420u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BDDBKIIBILC = 0xBEE5460u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBEE5470u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBEE59C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBEE5A10u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEDMFKOECEP_TypeDefinitionIndex = 60372u;
#pragma pack(push, 1)
class BEDMFKOECEP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::CharacterFollowAnimState* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CharacterFollowAnimState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CharacterFollowAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDMFKOECEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CharacterFollowAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDMFKOECEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEE5420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDMFKOECEP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDMFKOECEP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BDDBKIIBILC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDDBKIIBILC { static constexpr ::std::uintptr_t rva = 0xBEE5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDDBKIIBILC"; using Fn = Fn_BDDBKIIBILC; };
    ::System::Boolean BDDBKIIBILC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDMFKOECEP_BDDBKIIBILC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDMFKOECEP_BDDBKIIBILC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBEE5470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDMFKOECEP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDMFKOECEP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBEE59C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDMFKOECEP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDMFKOECEP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBEE5A10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDMFKOECEP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDMFKOECEP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEDMFKOECEP) == 0x28, "BEDMFKOECEP size mismatch");
static_assert(offsetof(BEDMFKOECEP, DDDNLILNMKA) == 0x18, "BEDMFKOECEP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BEDMFKOECEP, OFKGLJOAMLD) == 0x20, "BEDMFKOECEP.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
