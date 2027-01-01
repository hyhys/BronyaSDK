#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DNJIFKNBFAA_CTOR_OFFSET UNITYSDK_OFFSET(0x13E1AAF0)
#define DNJIFKNBFAA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E1AB00)
#define DNJIFKNBFAA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x13E1AB40)
#define DNJIFKNBFAA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x13E1B310)
#define DNJIFKNBFAA_TICK_OFFSET UNITYSDK_OFFSET(0x13E1B360)
#define DNJIFKNBFAA_FLMFCGFOPHE_OFFSET UNITYSDK_OFFSET(0x13E1AF40)
#define DNJIFKNBFAA_HKHKEELPNIC_OFFSET UNITYSDK_OFFSET(0x13E1B1F0)

namespace offsets {
struct DNJIFKNBFAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58708u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E1AAF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13E1AB00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x13E1AB40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x13E1B310u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x13E1B360u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FLMFCGFOPHE = 0x13E1AF40u;
    static constexpr ::std::uintptr_t kRva_HKHKEELPNIC = 0x13E1B1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNJIFKNBFAA_TypeDefinitionIndex = 58708u;
#pragma pack(push, 1)
class DNJIFKNBFAA : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::LockUISkillOperation* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LockUISkillOperation*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E1AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LockUISkillOperation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJIFKNBFAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LockUISkillOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJIFKNBFAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13E1AB00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJIFKNBFAA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJIFKNBFAA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x13E1AB40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJIFKNBFAA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJIFKNBFAA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x13E1B310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJIFKNBFAA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJIFKNBFAA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x13E1B360u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJIFKNBFAA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJIFKNBFAA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FLMFCGFOPHE = ::System::Void (*)(void*, ::Il2CppList<::FDLCPHKGHME*>*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_FLMFCGFOPHE { static constexpr ::std::uintptr_t rva = 0x13E1AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLMFCGFOPHE"; using Fn = Fn_FLMFCGFOPHE; };
    ::System::Void FLMFCGFOPHE(::Il2CppList<::FDLCPHKGHME*>* a1, ::RPG::GameCore::ControlSkillType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJIFKNBFAA_FLMFCGFOPHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FDLCPHKGHME*>*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJIFKNBFAA_FLMFCGFOPHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKHKEELPNIC = ::System::Void (*)(void*, ::Il2CppList<::FDLCPHKGHME*>*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_HKHKEELPNIC { static constexpr ::std::uintptr_t rva = 0x13E1B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKHKEELPNIC"; using Fn = Fn_HKHKEELPNIC; };
    ::System::Void HKHKEELPNIC(::Il2CppList<::FDLCPHKGHME*>* a1, ::RPG::GameCore::ControlSkillType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNJIFKNBFAA_HKHKEELPNIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FDLCPHKGHME*>*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNJIFKNBFAA_HKHKEELPNIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNJIFKNBFAA) == 0x28, "DNJIFKNBFAA size mismatch");
static_assert(offsetof(DNJIFKNBFAA, DDDNLILNMKA) == 0x18, "DNJIFKNBFAA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DNJIFKNBFAA, OFKGLJOAMLD) == 0x20, "DNJIFKNBFAA.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
