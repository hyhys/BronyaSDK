#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GONEDKHDFBN_CTOR_OFFSET UNITYSDK_OFFSET(0x175E1E20)
#define GONEDKHDFBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175E1E30)
#define GONEDKHDFBN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x175E1E70)
#define GONEDKHDFBN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x175E2100)
#define GONEDKHDFBN_TICK_OFFSET UNITYSDK_OFFSET(0x175E2150)
#define GONEDKHDFBN_NHDPHMLDNPM_OFFSET UNITYSDK_OFFSET(0x175E2030)
#define GONEDKHDFBN_DMJKBKMKKCG_OFFSET UNITYSDK_OFFSET(0x175E21B0)

namespace offsets {
struct GONEDKHDFBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55719u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175E1E20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175E1E30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x175E1E70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x175E2100u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x175E2150u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NHDPHMLDNPM = 0x175E2030u;
    static constexpr ::std::uintptr_t kRva_DMJKBKMKKCG = 0x175E21B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GONEDKHDFBN_TypeDefinitionIndex = 55719u;
#pragma pack(push, 1)
class GONEDKHDFBN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::TrainPartyShowEffectResult* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TrainPartyShowEffectResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175E1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TrainPartyShowEffectResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GONEDKHDFBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TrainPartyShowEffectResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GONEDKHDFBN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175E1E30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GONEDKHDFBN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GONEDKHDFBN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x175E1E70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GONEDKHDFBN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GONEDKHDFBN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x175E2100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GONEDKHDFBN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GONEDKHDFBN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x175E2150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GONEDKHDFBN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GONEDKHDFBN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NHDPHMLDNPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHDPHMLDNPM { static constexpr ::std::uintptr_t rva = 0x175E2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHDPHMLDNPM"; using Fn = Fn_NHDPHMLDNPM; };
    ::System::Void NHDPHMLDNPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GONEDKHDFBN_NHDPHMLDNPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GONEDKHDFBN_NHDPHMLDNPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMJKBKMKKCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMJKBKMKKCG { static constexpr ::std::uintptr_t rva = 0x175E21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJKBKMKKCG"; using Fn = Fn_DMJKBKMKKCG; };
    ::System::Void DMJKBKMKKCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GONEDKHDFBN_DMJKBKMKKCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GONEDKHDFBN_DMJKBKMKKCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GONEDKHDFBN) == 0x28, "GONEDKHDFBN size mismatch");
static_assert(offsetof(GONEDKHDFBN, DDDNLILNMKA) == 0x18, "GONEDKHDFBN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GONEDKHDFBN, OFKGLJOAMLD) == 0x20, "GONEDKHDFBN.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
