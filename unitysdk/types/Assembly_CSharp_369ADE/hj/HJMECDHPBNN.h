#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HJMECDHPBNN_CTOR_OFFSET UNITYSDK_OFFSET(0x177FB8B0)
#define HJMECDHPBNN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177FBAD0)
#define HJMECDHPBNN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x177FBB20)
#define HJMECDHPBNN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x177FC080)
#define HJMECDHPBNN_TICK_OFFSET UNITYSDK_OFFSET(0x177FC0E0)
#define HJMECDHPBNN_MPPLHHLLOHH_OFFSET UNITYSDK_OFFSET(0x177FBC00)
#define HJMECDHPBNN_KHHJNEKMOGA_OFFSET UNITYSDK_OFFSET(0x177FC140)
#define HJMECDHPBNN_HHEHAJFLHPO_OFFSET UNITYSDK_OFFSET(0x177FC370)

namespace offsets {
struct HJMECDHPBNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54665u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKANBKCEJEF = 0x18u;
    static constexpr ::std::size_t kField_OJAIBDDGDME = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_DIFOMCDONEO = 0x38u;
    static constexpr ::std::size_t kField_CNFFDNNAPFJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177FB8B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177FBAD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x177FBB20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x177FC080u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x177FC0E0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MPPLHHLLOHH = 0x177FBC00u;
    static constexpr ::std::uintptr_t kRva_KHHJNEKMOGA = 0x177FC140u;
    static constexpr ::std::uintptr_t kRva_HHEHAJFLHPO = 0x177FC370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJMECDHPBNN_TypeDefinitionIndex = 54665u;
#pragma pack(push, 1)
class HJMECDHPBNN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::AdventureSkillCharacterComponent* KKANBKCEJEF; // 0x18
    ::RPG::GameCore::NPCComponent* OJAIBDDGDME; // 0x20
    ::RPG::GameCore::AdvNPCUseMazeSkill* IGHAHBNLIJA; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::FOOIINCDBFA* DIFOMCDONEO; // 0x38
    ::System::Int32 CNFFDNNAPFJ; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNPCUseMazeSkill*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177FB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNPCUseMazeSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJMECDHPBNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNPCUseMazeSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJMECDHPBNN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177FBAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJMECDHPBNN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJMECDHPBNN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x177FBB20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJMECDHPBNN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJMECDHPBNN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x177FC080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJMECDHPBNN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJMECDHPBNN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x177FC0E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJMECDHPBNN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJMECDHPBNN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MPPLHHLLOHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPPLHHLLOHH { static constexpr ::std::uintptr_t rva = 0x177FBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPPLHHLLOHH"; using Fn = Fn_MPPLHHLLOHH; };
    ::System::Void MPPLHHLLOHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJMECDHPBNN_MPPLHHLLOHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJMECDHPBNN_MPPLHHLLOHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHHJNEKMOGA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KHHJNEKMOGA { static constexpr ::std::uintptr_t rva = 0x177FC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHHJNEKMOGA"; using Fn = Fn_KHHJNEKMOGA; };
    ::System::Void KHHJNEKMOGA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJMECDHPBNN_KHHJNEKMOGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJMECDHPBNN_KHHJNEKMOGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHEHAJFLHPO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HHEHAJFLHPO { static constexpr ::std::uintptr_t rva = 0x177FC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHEHAJFLHPO"; using Fn = Fn_HHEHAJFLHPO; };
    ::System::Void HHEHAJFLHPO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJMECDHPBNN_HHEHAJFLHPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJMECDHPBNN_HHEHAJFLHPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJMECDHPBNN) == 0x48, "HJMECDHPBNN size mismatch");
static_assert(offsetof(HJMECDHPBNN, KKANBKCEJEF) == 0x18, "HJMECDHPBNN.KKANBKCEJEF offset mismatch");
static_assert(offsetof(HJMECDHPBNN, OJAIBDDGDME) == 0x20, "HJMECDHPBNN.OJAIBDDGDME offset mismatch");
static_assert(offsetof(HJMECDHPBNN, IGHAHBNLIJA) == 0x28, "HJMECDHPBNN.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(HJMECDHPBNN, DDDNLILNMKA) == 0x30, "HJMECDHPBNN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HJMECDHPBNN, DIFOMCDONEO) == 0x38, "HJMECDHPBNN.DIFOMCDONEO offset mismatch");
static_assert(offsetof(HJMECDHPBNN, CNFFDNNAPFJ) == 0x40, "HJMECDHPBNN.CNFFDNNAPFJ offset mismatch");
UNITYSDK_DIAG_POP
