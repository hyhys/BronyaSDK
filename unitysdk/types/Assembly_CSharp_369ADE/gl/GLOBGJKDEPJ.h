#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GLOBGJKDEPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1755D650)
#define GLOBGJKDEPJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1755D6A0)
#define GLOBGJKDEPJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1755D6E0)
#define GLOBGJKDEPJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1755DB50)
#define GLOBGJKDEPJ_TICK_OFFSET UNITYSDK_OFFSET(0x1755DBC0)
#define GLOBGJKDEPJ_AIEBAFCKIMJ_OFFSET UNITYSDK_OFFSET(0x1755D900)
#define GLOBGJKDEPJ_FCMFJEOAMGC_OFFSET UNITYSDK_OFFSET(0x1755DD00)

namespace offsets {
struct GLOBGJKDEPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60620u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_CLOPCKJCLMD = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1755D650u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1755D6A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1755D6E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1755DB50u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1755DBC0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AIEBAFCKIMJ = 0x1755D900u;
    static constexpr ::std::uintptr_t kRva_FCMFJEOAMGC = 0x1755DD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLOBGJKDEPJ_TypeDefinitionIndex = 60620u;
#pragma pack(push, 1)
class GLOBGJKDEPJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CLOPCKJCLMD; // 0x20
    ::RPG::GameCore::MonsterHPRatioCheck* OFKGLJOAMLD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MonsterHPRatioCheck*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1755D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::MonsterHPRatioCheck* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLOBGJKDEPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MonsterHPRatioCheck*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLOBGJKDEPJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1755D6A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLOBGJKDEPJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLOBGJKDEPJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1755D6E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLOBGJKDEPJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLOBGJKDEPJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1755DB50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLOBGJKDEPJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLOBGJKDEPJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1755DBC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLOBGJKDEPJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLOBGJKDEPJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AIEBAFCKIMJ = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AIEBAFCKIMJ { static constexpr ::std::uintptr_t rva = 0x1755D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEBAFCKIMJ"; using Fn = Fn_AIEBAFCKIMJ; };
    ::System::Boolean AIEBAFCKIMJ(::RPG::GameCore::GameEntity* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLOBGJKDEPJ_AIEBAFCKIMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLOBGJKDEPJ_AIEBAFCKIMJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCMFJEOAMGC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FCMFJEOAMGC { static constexpr ::std::uintptr_t rva = 0x1755DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMFJEOAMGC"; using Fn = Fn_FCMFJEOAMGC; };
    ::System::Boolean FCMFJEOAMGC(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLOBGJKDEPJ_FCMFJEOAMGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLOBGJKDEPJ_FCMFJEOAMGC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLOBGJKDEPJ) == 0x30, "GLOBGJKDEPJ size mismatch");
static_assert(offsetof(GLOBGJKDEPJ, DDDNLILNMKA) == 0x18, "GLOBGJKDEPJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GLOBGJKDEPJ, CLOPCKJCLMD) == 0x20, "GLOBGJKDEPJ.CLOPCKJCLMD offset mismatch");
static_assert(offsetof(GLOBGJKDEPJ, OFKGLJOAMLD) == 0x28, "GLOBGJKDEPJ.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
