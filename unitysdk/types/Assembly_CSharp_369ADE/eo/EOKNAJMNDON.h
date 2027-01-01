#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EOKNAJMNDON_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA6B70)
#define EOKNAJMNDON_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16FA6B80)
#define EOKNAJMNDON_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16FA6BC0)
#define EOKNAJMNDON_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16FA7000)
#define EOKNAJMNDON_TICK_OFFSET UNITYSDK_OFFSET(0x16FA7080)
#define EOKNAJMNDON_KAGLBDKAKKI_OFFSET UNITYSDK_OFFSET(0x16FA6FA0)
#define EOKNAJMNDON_FHDEGKLDLHK_OFFSET UNITYSDK_OFFSET(0x16FA6E50)

namespace offsets {
struct EOKNAJMNDON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60913u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_NEOGKILELNP = 0x28u;
    static constexpr ::std::size_t kField_OLPEBHPIFKH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA6B70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16FA6B80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16FA6BC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16FA7000u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16FA7080u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KAGLBDKAKKI = 0x16FA6FA0u;
    static constexpr ::std::uintptr_t kRva_FHDEGKLDLHK = 0x16FA6E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOKNAJMNDON_TypeDefinitionIndex = 60913u;
#pragma pack(push, 1)
class EOKNAJMNDON : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::SetBattleBGMState* OFKGLJOAMLD; // 0x20
    ::System::String* NEOGKILELNP; // 0x28
    ::UnityEngine::Coroutine* OLPEBHPIFKH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleBGMState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetBattleBGMState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKNAJMNDON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleBGMState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKNAJMNDON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16FA6B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKNAJMNDON_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKNAJMNDON_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16FA6BC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKNAJMNDON_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKNAJMNDON_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16FA7000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKNAJMNDON_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKNAJMNDON_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16FA7080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKNAJMNDON_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKNAJMNDON_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KAGLBDKAKKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAGLBDKAKKI { static constexpr ::std::uintptr_t rva = 0x16FA6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGLBDKAKKI"; using Fn = Fn_KAGLBDKAKKI; };
    ::System::Void KAGLBDKAKKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKNAJMNDON_KAGLBDKAKKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKNAJMNDON_KAGLBDKAKKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHDEGKLDLHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHDEGKLDLHK { static constexpr ::std::uintptr_t rva = 0x16FA6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHDEGKLDLHK"; using Fn = Fn_FHDEGKLDLHK; };
    ::System::Void FHDEGKLDLHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKNAJMNDON_FHDEGKLDLHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKNAJMNDON_FHDEGKLDLHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOKNAJMNDON) == 0x38, "EOKNAJMNDON size mismatch");
static_assert(offsetof(EOKNAJMNDON, DDDNLILNMKA) == 0x18, "EOKNAJMNDON.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EOKNAJMNDON, OFKGLJOAMLD) == 0x20, "EOKNAJMNDON.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EOKNAJMNDON, NEOGKILELNP) == 0x28, "EOKNAJMNDON.NEOGKILELNP offset mismatch");
static_assert(offsetof(EOKNAJMNDON, OLPEBHPIFKH) == 0x30, "EOKNAJMNDON.OLPEBHPIFKH offset mismatch");
UNITYSDK_DIAG_POP
