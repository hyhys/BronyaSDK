#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IAIICPGPEAN_CTOR_OFFSET UNITYSDK_OFFSET(0x178FBE80)
#define IAIICPGPEAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178FC160)
#define IAIICPGPEAN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x178FC1A0)
#define IAIICPGPEAN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x178FC4F0)
#define IAIICPGPEAN_TICK_OFFSET UNITYSDK_OFFSET(0x178FC550)
#define IAIICPGPEAN_MJKOKJGNPIF_OFFSET UNITYSDK_OFFSET(0x178FC210)

namespace offsets {
struct IAIICPGPEAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54619u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_ACMDKOBBDNJ = 0x20u;
    static constexpr ::std::size_t kField_CHAOCFGKDAP = 0x28u;
    static constexpr ::std::size_t kField_DIFOMCDONEO = 0x30u;
    static constexpr ::std::size_t kField_GGMECPDBABM = 0x38u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178FBE80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178FC160u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x178FC1A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x178FC4F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x178FC550u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MJKOKJGNPIF = 0x178FC210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAIICPGPEAN_TypeDefinitionIndex = 54619u;
#pragma pack(push, 1)
class IAIICPGPEAN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::NPCComponent* ACMDKOBBDNJ; // 0x20
    ::EFHJJIGLPDL* CHAOCFGKDAP; // 0x28
    ::FOOIINCDBFA* DIFOMCDONEO; // 0x30
    ::RPG::GameCore::AdventureCharacterController* GGMECPDBABM; // 0x38
    ::RPG::GameCore::AdvNPCAttack* IGHAHBNLIJA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNPCAttack*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178FBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNPCAttack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIICPGPEAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNPCAttack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIICPGPEAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178FC160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIICPGPEAN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIICPGPEAN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x178FC1A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIICPGPEAN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIICPGPEAN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x178FC4F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIICPGPEAN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIICPGPEAN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x178FC550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIICPGPEAN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIICPGPEAN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MJKOKJGNPIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJKOKJGNPIF { static constexpr ::std::uintptr_t rva = 0x178FC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJKOKJGNPIF"; using Fn = Fn_MJKOKJGNPIF; };
    ::System::Void MJKOKJGNPIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIICPGPEAN_MJKOKJGNPIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIICPGPEAN_MJKOKJGNPIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAIICPGPEAN) == 0x48, "IAIICPGPEAN size mismatch");
static_assert(offsetof(IAIICPGPEAN, DDDNLILNMKA) == 0x18, "IAIICPGPEAN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IAIICPGPEAN, ACMDKOBBDNJ) == 0x20, "IAIICPGPEAN.ACMDKOBBDNJ offset mismatch");
static_assert(offsetof(IAIICPGPEAN, CHAOCFGKDAP) == 0x28, "IAIICPGPEAN.CHAOCFGKDAP offset mismatch");
static_assert(offsetof(IAIICPGPEAN, DIFOMCDONEO) == 0x30, "IAIICPGPEAN.DIFOMCDONEO offset mismatch");
static_assert(offsetof(IAIICPGPEAN, GGMECPDBABM) == 0x38, "IAIICPGPEAN.GGMECPDBABM offset mismatch");
static_assert(offsetof(IAIICPGPEAN, IGHAHBNLIJA) == 0x40, "IAIICPGPEAN.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
