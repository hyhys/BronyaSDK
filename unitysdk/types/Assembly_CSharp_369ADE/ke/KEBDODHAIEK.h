#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KEBDODHAIEK_CTOR_OFFSET UNITYSDK_OFFSET(0xC2E6580)
#define KEBDODHAIEK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2E6590)
#define KEBDODHAIEK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2E65D0)
#define KEBDODHAIEK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2E6730)
#define KEBDODHAIEK_TICK_OFFSET UNITYSDK_OFFSET(0xC2E6780)
#define KEBDODHAIEK_PBLLPHDMGGO_OFFSET UNITYSDK_OFFSET(0xC2E66E0)

namespace offsets {
struct KEBDODHAIEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58751u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2E6580u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2E6590u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2E65D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC2E6730u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2E6780u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PBLLPHDMGGO = 0xC2E66E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEBDODHAIEK_TypeDefinitionIndex = 58751u;
#pragma pack(push, 1)
class KEBDODHAIEK : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::SetDamageTextStyle* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDamageTextStyle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2E6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetDamageTextStyle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBDODHAIEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDamageTextStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBDODHAIEK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2E6590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBDODHAIEK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBDODHAIEK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2E65D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBDODHAIEK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBDODHAIEK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC2E6730u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBDODHAIEK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBDODHAIEK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2E6780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBDODHAIEK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBDODHAIEK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PBLLPHDMGGO = ::RPG::Client::UIFloatingTextType (*)(void*, ::RPG::GameCore::DamageTextType, const ::MethodInfo*);
    struct Hook_PBLLPHDMGGO { static constexpr ::std::uintptr_t rva = 0xC2E66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLLPHDMGGO"; using Fn = Fn_PBLLPHDMGGO; };
    ::RPG::Client::UIFloatingTextType PBLLPHDMGGO(::RPG::GameCore::DamageTextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEBDODHAIEK_PBLLPHDMGGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIFloatingTextType (*)(void*, ::RPG::GameCore::DamageTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEBDODHAIEK_PBLLPHDMGGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEBDODHAIEK) == 0x28, "KEBDODHAIEK size mismatch");
static_assert(offsetof(KEBDODHAIEK, DDDNLILNMKA) == 0x18, "KEBDODHAIEK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KEBDODHAIEK, OFKGLJOAMLD) == 0x20, "KEBDODHAIEK.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
