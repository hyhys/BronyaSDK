#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HCKEGEPFOPO_CTOR_OFFSET UNITYSDK_OFFSET(0x176CCE80)
#define HCKEGEPFOPO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176CCF00)
#define HCKEGEPFOPO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176CCF40)
#define HCKEGEPFOPO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176CCFC0)
#define HCKEGEPFOPO_TICK_OFFSET UNITYSDK_OFFSET(0x176CD010)

namespace offsets {
struct HCKEGEPFOPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58117u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPCCJDHNKEC = 0x18u;
    static constexpr ::std::size_t kField_PGLHDMEECHP = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_CDMOKNNGKCC = 0x30u;
    static constexpr ::std::size_t kField_IIOFACHKJGP = 0x38u;
    static constexpr ::std::size_t kField_FFMHIBPLNDN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176CCE80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176CCF00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176CCF40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x176CCFC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176CD010u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCKEGEPFOPO_TypeDefinitionIndex = 58117u;
#pragma pack(push, 1)
class HCKEGEPFOPO : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::UniversalHotFixBaseTask* OPCCJDHNKEC; // 0x18
    ::Il2CppObject* PGLHDMEECHP; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::CAPNGJEIJOL* CDMOKNNGKCC; // 0x30
    ::Il2CppObject* IIOFACHKJGP; // 0x38
    ::Il2CppObject* FFMHIBPLNDN; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UniversalHotFixBaseTask*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176CCE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::UniversalHotFixBaseTask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKEGEPFOPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UniversalHotFixBaseTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKEGEPFOPO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176CCF00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKEGEPFOPO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKEGEPFOPO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176CCF40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKEGEPFOPO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKEGEPFOPO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x176CCFC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKEGEPFOPO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKEGEPFOPO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176CD010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKEGEPFOPO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKEGEPFOPO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCKEGEPFOPO) == 0x48, "HCKEGEPFOPO size mismatch");
static_assert(offsetof(HCKEGEPFOPO, OPCCJDHNKEC) == 0x18, "HCKEGEPFOPO.OPCCJDHNKEC offset mismatch");
static_assert(offsetof(HCKEGEPFOPO, PGLHDMEECHP) == 0x20, "HCKEGEPFOPO.PGLHDMEECHP offset mismatch");
static_assert(offsetof(HCKEGEPFOPO, DDDNLILNMKA) == 0x28, "HCKEGEPFOPO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HCKEGEPFOPO, CDMOKNNGKCC) == 0x30, "HCKEGEPFOPO.CDMOKNNGKCC offset mismatch");
static_assert(offsetof(HCKEGEPFOPO, IIOFACHKJGP) == 0x38, "HCKEGEPFOPO.IIOFACHKJGP offset mismatch");
static_assert(offsetof(HCKEGEPFOPO, FFMHIBPLNDN) == 0x40, "HCKEGEPFOPO.FFMHIBPLNDN offset mismatch");
UNITYSDK_DIAG_POP
