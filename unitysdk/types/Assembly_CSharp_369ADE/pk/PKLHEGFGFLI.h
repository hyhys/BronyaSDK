#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PKLHEGFGFLI_CTOR_OFFSET UNITYSDK_OFFSET(0xD4380C0)
#define PKLHEGFGFLI_BOLJDDJDNII_OFFSET UNITYSDK_OFFSET(0xD4380D0)
#define PKLHEGFGFLI_HCKNNCJFKIA_OFFSET UNITYSDK_OFFSET(0xD438300)
#define PKLHEGFGFLI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD4385A0)
#define PKLHEGFGFLI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD4386E0)
#define PKLHEGFGFLI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD438730)
#define PKLHEGFGFLI_TICK_OFFSET UNITYSDK_OFFSET(0xD438770)

namespace offsets {
struct PKLHEGFGFLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61188u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_JDFCDMAPBFJ = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OJKLKKADHGM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4380C0u;
    static constexpr ::std::uintptr_t kRva_BOLJDDJDNII = 0xD4380D0u;
    static constexpr ::std::uintptr_t kRva_HCKNNCJFKIA = 0xD438300u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD4385A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD4386E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD438730u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD438770u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKLHEGFGFLI_TypeDefinitionIndex = 61188u;
#pragma pack(push, 1)
class PKLHEGFGFLI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TriggerFarmElementAnimState* OFKGLJOAMLD; // 0x18
    ::RPG::Client::MockAnimator* JDFCDMAPBFJ; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Boolean OJKLKKADHGM; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerFarmElementAnimState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4380C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerFarmElementAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLHEGFGFLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerFarmElementAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLHEGFGFLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BOLJDDJDNII = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_BOLJDDJDNII { static constexpr ::std::uintptr_t rva = 0xD4380D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLJDDJDNII"; using Fn = Fn_BOLJDDJDNII; };
    ::RPG::GameCore::GameEntity* BOLJDDJDNII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLHEGFGFLI_BOLJDDJDNII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLHEGFGFLI_BOLJDDJDNII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCKNNCJFKIA = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HCKNNCJFKIA { static constexpr ::std::uintptr_t rva = 0xD438300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCKNNCJFKIA"; using Fn = Fn_HCKNNCJFKIA; };
    ::System::Void HCKNNCJFKIA(::System::String* a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLHEGFGFLI_HCKNNCJFKIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLHEGFGFLI_HCKNNCJFKIA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD4385A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLHEGFGFLI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLHEGFGFLI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD4386E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLHEGFGFLI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLHEGFGFLI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD438730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLHEGFGFLI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLHEGFGFLI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD438770u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLHEGFGFLI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLHEGFGFLI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKLHEGFGFLI) == 0x38, "PKLHEGFGFLI size mismatch");
static_assert(offsetof(PKLHEGFGFLI, OFKGLJOAMLD) == 0x18, "PKLHEGFGFLI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PKLHEGFGFLI, JDFCDMAPBFJ) == 0x20, "PKLHEGFGFLI.JDFCDMAPBFJ offset mismatch");
static_assert(offsetof(PKLHEGFGFLI, DDDNLILNMKA) == 0x28, "PKLHEGFGFLI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PKLHEGFGFLI, OJKLKKADHGM) == 0x30, "PKLHEGFGFLI.OJKLKKADHGM offset mismatch");
UNITYSDK_DIAG_POP
