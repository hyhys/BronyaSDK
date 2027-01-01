#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NFJKFNPHBPH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC18600)
#define NFJKFNPHBPH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC18680)
#define NFJKFNPHBPH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCC187F0)
#define NFJKFNPHBPH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCC188F0)
#define NFJKFNPHBPH_TICK_OFFSET UNITYSDK_OFFSET(0xCC18BB0)
#define NFJKFNPHBPH_FDKMILKJEMG_OFFSET UNITYSDK_OFFSET(0xCC18C50)

namespace offsets {
struct NFJKFNPHBPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55733u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x28u;
    static constexpr ::std::size_t kField_MAJNABOELDH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC18600u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC18680u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCC187F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCC188F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCC18BB0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FDKMILKJEMG = 0xCC18C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFJKFNPHBPH_TypeDefinitionIndex = 55733u;
#pragma pack(push, 1)
class NFJKFNPHBPH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TravelShipWaitNavigationArrive* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* HFOFIODMFGB; // 0x28
    ::UnityEngine::Vector3 MAJNABOELDH; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TravelShipWaitNavigationArrive*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC18600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TravelShipWaitNavigationArrive* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJKFNPHBPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TravelShipWaitNavigationArrive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJKFNPHBPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC18680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJKFNPHBPH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJKFNPHBPH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCC187F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJKFNPHBPH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJKFNPHBPH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCC188F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJKFNPHBPH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJKFNPHBPH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCC18BB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJKFNPHBPH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJKFNPHBPH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FDKMILKJEMG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FDKMILKJEMG { static constexpr ::std::uintptr_t rva = 0xCC18C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDKMILKJEMG"; using Fn = Fn_FDKMILKJEMG; };
    ::System::Void FDKMILKJEMG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJKFNPHBPH_FDKMILKJEMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJKFNPHBPH_FDKMILKJEMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFJKFNPHBPH) == 0x40, "NFJKFNPHBPH size mismatch");
static_assert(offsetof(NFJKFNPHBPH, OFKGLJOAMLD) == 0x18, "NFJKFNPHBPH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NFJKFNPHBPH, DDDNLILNMKA) == 0x20, "NFJKFNPHBPH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NFJKFNPHBPH, HFOFIODMFGB) == 0x28, "NFJKFNPHBPH.HFOFIODMFGB offset mismatch");
static_assert(offsetof(NFJKFNPHBPH, MAJNABOELDH) == 0x30, "NFJKFNPHBPH.MAJNABOELDH offset mismatch");
UNITYSDK_DIAG_POP
