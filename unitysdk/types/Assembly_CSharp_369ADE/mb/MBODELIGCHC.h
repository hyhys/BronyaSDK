#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MBODELIGCHC_CTOR_OFFSET UNITYSDK_OFFSET(0xC898AF0)
#define MBODELIGCHC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC898B00)
#define MBODELIGCHC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC898B40)
#define MBODELIGCHC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC8992A0)
#define MBODELIGCHC_TICK_OFFSET UNITYSDK_OFFSET(0xC8992F0)
#define MBODELIGCHC_JLFFDJIFDDF_OFFSET UNITYSDK_OFFSET(0xC898F60)
#define MBODELIGCHC_GMCIOCENFKM_OFFSET UNITYSDK_OFFSET(0xC899350)
#define MBODELIGCHC_ONTASKBEGIN_B_2_0_OFFSET UNITYSDK_OFFSET(0xC899690)

namespace offsets {
struct MBODELIGCHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61199u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBCGBIOECCL = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_ICLEAOCAEII = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC898AF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC898B00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC898B40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC8992A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC8992F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_JLFFDJIFDDF = 0xC898F60u;
    static constexpr ::std::uintptr_t kRva_GMCIOCENFKM = 0xC899350u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_2_0 = 0xC899690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBODELIGCHC_TypeDefinitionIndex = 61199u;
#pragma pack(push, 1)
class MBODELIGCHC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::LevelGraphComponent* JBCGBIOECCL; // 0x18
    ::RPG::GameCore::TriggerRogueDialogue* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::UInt32 ICLEAOCAEII; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerRogueDialogue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC898AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerRogueDialogue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBODELIGCHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerRogueDialogue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBODELIGCHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC898B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBODELIGCHC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBODELIGCHC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC898B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBODELIGCHC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBODELIGCHC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC8992A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBODELIGCHC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBODELIGCHC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC8992F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBODELIGCHC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBODELIGCHC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JLFFDJIFDDF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JLFFDJIFDDF { static constexpr ::std::uintptr_t rva = 0xC898F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLFFDJIFDDF"; using Fn = Fn_JLFFDJIFDDF; };
    ::System::Void JLFFDJIFDDF(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBODELIGCHC_JLFFDJIFDDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBODELIGCHC_JLFFDJIFDDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMCIOCENFKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMCIOCENFKM { static constexpr ::std::uintptr_t rva = 0xC899350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCIOCENFKM"; using Fn = Fn_GMCIOCENFKM; };
    ::System::Void GMCIOCENFKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBODELIGCHC_GMCIOCENFKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBODELIGCHC_GMCIOCENFKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC899690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__2_0"; using Fn = Fn_m_OnTaskBegin_b_u_2_0; };
    ::System::Void m_OnTaskBegin_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBODELIGCHC_ONTASKBEGIN_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBODELIGCHC_ONTASKBEGIN_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBODELIGCHC) == 0x38, "MBODELIGCHC size mismatch");
static_assert(offsetof(MBODELIGCHC, JBCGBIOECCL) == 0x18, "MBODELIGCHC.JBCGBIOECCL offset mismatch");
static_assert(offsetof(MBODELIGCHC, OFKGLJOAMLD) == 0x20, "MBODELIGCHC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MBODELIGCHC, DDDNLILNMKA) == 0x28, "MBODELIGCHC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MBODELIGCHC, ICLEAOCAEII) == 0x30, "MBODELIGCHC.ICLEAOCAEII offset mismatch");
UNITYSDK_DIAG_POP
