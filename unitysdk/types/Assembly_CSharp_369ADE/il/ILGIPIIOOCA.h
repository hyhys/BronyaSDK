#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ILGIPIIOOCA_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5B100)
#define ILGIPIIOOCA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE5B110)
#define ILGIPIIOOCA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBE5B160)
#define ILGIPIIOOCA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE5B1B0)
#define ILGIPIIOOCA_TICK_OFFSET UNITYSDK_OFFSET(0xBE5BDD0)

namespace offsets {
struct ILGIPIIOOCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60699u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_IJMGEMMNNPI = 0x20u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE5B100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE5B110u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBE5B160u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE5B1B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBE5BDD0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILGIPIIOOCA_TypeDefinitionIndex = 60699u;
#pragma pack(push, 1)
class ILGIPIIOOCA : public ::GELIALJDFBL {
public:
    using LKAPAFFHKPH = ::ILGIPIIOOCA__LKAPAFFHKPH;
    using GFBILKKJNEG = ::ILGIPIIOOCA__GFBILKKJNEG;
    using LAEDKGEMOJD = ::ILGIPIIOOCA__LAEDKGEMOJD;
    using GCBJDHOLCKL = ::ILGIPIIOOCA__GCBJDHOLCKL;
    using ACFPNIEGFOL = ::ILGIPIIOOCA__ACFPNIEGFOL;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::System::String* IJMGEMMNNPI; // 0x20
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x28
    ::RPG::GameCore::PropCurveMoveStart* OFKGLJOAMLD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropCurveMoveStart*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE5B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropCurveMoveStart* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGIPIIOOCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropCurveMoveStart*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGIPIIOOCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE5B110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGIPIIOOCA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGIPIIOOCA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBE5B160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGIPIIOOCA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGIPIIOOCA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE5B1B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGIPIIOOCA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGIPIIOOCA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBE5BDD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGIPIIOOCA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGIPIIOOCA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILGIPIIOOCA) == 0x38, "ILGIPIIOOCA size mismatch");
static_assert(offsetof(ILGIPIIOOCA, DDDNLILNMKA) == 0x18, "ILGIPIIOOCA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ILGIPIIOOCA, IJMGEMMNNPI) == 0x20, "ILGIPIIOOCA.IJMGEMMNNPI offset mismatch");
static_assert(offsetof(ILGIPIIOOCA, OJAHLJGABMJ) == 0x28, "ILGIPIIOOCA.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(ILGIPIIOOCA, OFKGLJOAMLD) == 0x30, "ILGIPIIOOCA.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
