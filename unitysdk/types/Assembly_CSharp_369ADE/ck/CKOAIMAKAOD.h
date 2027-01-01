#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CKOAIMAKAOD_CTOR_OFFSET UNITYSDK_OFFSET(0xED39240)
#define CKOAIMAKAOD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED39260)
#define CKOAIMAKAOD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xED392A0)
#define CKOAIMAKAOD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xED39CD0)
#define CKOAIMAKAOD_TICK_OFFSET UNITYSDK_OFFSET(0xED398C0)
#define CKOAIMAKAOD_ILMDNHLLBEO_OFFSET UNITYSDK_OFFSET(0xED39DA0)
#define CKOAIMAKAOD_IHNMHLFAOFO_OFFSET UNITYSDK_OFFSET(0xED3A810)
#define CKOAIMAKAOD_EJBCJFGEBEF_OFFSET UNITYSDK_OFFSET(0xED3A2E0)
#define CKOAIMAKAOD_LPFLDLLPLOD_OFFSET UNITYSDK_OFFSET(0xED395E0)
#define CKOAIMAKAOD_FMNLLMGPDHI_OFFSET UNITYSDK_OFFSET(0xED39790)
#define CKOAIMAKAOD_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xED3A9A0)
#define CKOAIMAKAOD_TICK_B_4_0_OFFSET UNITYSDK_OFFSET(0xED3AC20)
#define CKOAIMAKAOD_ONTASKSUCCESS_B_7_2_OFFSET UNITYSDK_OFFSET(0xED3AE10)
#define CKOAIMAKAOD_ONTASKSUCCESS_B_7_3_OFFSET UNITYSDK_OFFSET(0xED3AE80)

namespace offsets {
struct CKOAIMAKAOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54622u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACJGKBDLCMF = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_FEECCONDBLP = 0x30u;
    static constexpr ::std::size_t kField_DJGGGBDMEFJ = 0x38u;
    static constexpr ::std::size_t kField_LBCKFFGDCFB = 0x44u;
    static constexpr ::std::size_t kField_LODFAGHIBCB = 0x48u;
    static constexpr ::std::size_t kField_CLHMDIBGFHF = 0x4Cu;
    static constexpr ::std::size_t kField_FPGKLEODJJN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED39240u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED39260u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xED392A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xED39CD0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xED398C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ILMDNHLLBEO = 0xED39DA0u;
    static constexpr ::std::uintptr_t kRva_IHNMHLFAOFO = 0xED3A810u;
    static constexpr ::std::uintptr_t kRva_EJBCJFGEBEF = 0xED3A2E0u;
    static constexpr ::std::uintptr_t kRva_LPFLDLLPLOD = 0xED395E0u;
    static constexpr ::std::uintptr_t kRva_FMNLLMGPDHI = 0xED39790u;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xED3A9A0u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 10;
    static constexpr ::std::uintptr_t kRva_m_Tick_b_u_4_0 = 0xED3AC20u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskSuccess_b_u_7_2 = 0xED3AE10u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskSuccess_b_u_7_3 = 0xED3AE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKOAIMAKAOD_TypeDefinitionIndex = 54622u;
#pragma pack(push, 1)
class CKOAIMAKAOD : public ::GELIALJDFBL {
public:
    using u_u_c = ::CKOAIMAKAOD__u_u_c;
    ::RPG::GameCore::GameEntity* ACJGKBDLCMF; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::AdvNpcFaceToPlayer* OFKGLJOAMLD; // 0x28
    ::RPG::GameCore::GameEntity* FEECCONDBLP; // 0x30
    ::UnityEngine::Vector3 DJGGGBDMEFJ; // 0x38
    ::System::Single LBCKFFGDCFB; // 0x44
    ::System::UInt32 LODFAGHIBCB; // 0x48
    ::System::UInt32 CLHMDIBGFHF; // 0x4C
    ::System::Boolean FPGKLEODJJN; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcFaceToPlayer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED39240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNpcFaceToPlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcFaceToPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED39260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xED392A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xED39CD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xED398C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ILMDNHLLBEO = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Boolean, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_ILMDNHLLBEO { static constexpr ::std::uintptr_t rva = 0xED39DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILMDNHLLBEO"; using Fn = Fn_ILMDNHLLBEO; };
    ::System::Boolean ILMDNHLLBEO(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_ILMDNHLLBEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::System::Boolean, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_ILMDNHLLBEO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IHNMHLFAOFO = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHNMHLFAOFO { static constexpr ::std::uintptr_t rva = 0xED3A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHNMHLFAOFO"; using Fn = Fn_IHNMHLFAOFO; };
    ::System::Boolean IHNMHLFAOFO(::RPG::GameCore::AdventureCharacterController* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_IHNMHLFAOFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_IHNMHLFAOFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJBCJFGEBEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJBCJFGEBEF { static constexpr ::std::uintptr_t rva = 0xED3A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJBCJFGEBEF"; using Fn = Fn_EJBCJFGEBEF; };
    ::System::Void EJBCJFGEBEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_EJBCJFGEBEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_EJBCJFGEBEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPFLDLLPLOD = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::TargetEvaluator*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LPFLDLLPLOD { static constexpr ::std::uintptr_t rva = 0xED395E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFLDLLPLOD"; using Fn = Fn_LPFLDLLPLOD; };
    ::RPG::GameCore::GameEntity* LPFLDLLPLOD(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::TargetEvaluator* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_LPFLDLLPLOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::TargetEvaluator*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_LPFLDLLPLOD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FMNLLMGPDHI = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_FMNLLMGPDHI { static constexpr ::std::uintptr_t rva = 0xED39790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNLLMGPDHI"; using Fn = Fn_FMNLLMGPDHI; };
    ::RPG::GameCore::GameEntity* FMNLLMGPDHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_FMNLLMGPDHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_FMNLLMGPDHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xED3A9A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_Tick_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Tick_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xED3AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Tick>b__4_0"; using Fn = Fn_m_Tick_b_u_4_0; };
    ::System::Void m_Tick_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_TICK_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_TICK_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskSuccess_b_u_7_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnTaskSuccess_b_u_7_2 { static constexpr ::std::uintptr_t rva = 0xED3AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskSuccess>b__7_2"; using Fn = Fn_m_OnTaskSuccess_b_u_7_2; };
    ::System::Boolean m_OnTaskSuccess_b_u_7_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_ONTASKSUCCESS_B_7_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_ONTASKSUCCESS_B_7_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTaskSuccess_b_u_7_3 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnTaskSuccess_b_u_7_3 { static constexpr ::std::uintptr_t rva = 0xED3AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskSuccess>b__7_3"; using Fn = Fn_m_OnTaskSuccess_b_u_7_3; };
    ::System::Boolean m_OnTaskSuccess_b_u_7_3(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOAIMAKAOD_ONTASKSUCCESS_B_7_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOAIMAKAOD_ONTASKSUCCESS_B_7_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKOAIMAKAOD) == 0x58, "CKOAIMAKAOD size mismatch");
static_assert(offsetof(CKOAIMAKAOD, ACJGKBDLCMF) == 0x18, "CKOAIMAKAOD.ACJGKBDLCMF offset mismatch");
static_assert(offsetof(CKOAIMAKAOD, DDDNLILNMKA) == 0x20, "CKOAIMAKAOD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CKOAIMAKAOD, OFKGLJOAMLD) == 0x28, "CKOAIMAKAOD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CKOAIMAKAOD, FEECCONDBLP) == 0x30, "CKOAIMAKAOD.FEECCONDBLP offset mismatch");
static_assert(offsetof(CKOAIMAKAOD, DJGGGBDMEFJ) == 0x38, "CKOAIMAKAOD.DJGGGBDMEFJ offset mismatch");
static_assert(offsetof(CKOAIMAKAOD, LBCKFFGDCFB) == 0x44, "CKOAIMAKAOD.LBCKFFGDCFB offset mismatch");
static_assert(offsetof(CKOAIMAKAOD, LODFAGHIBCB) == 0x48, "CKOAIMAKAOD.LODFAGHIBCB offset mismatch");
static_assert(offsetof(CKOAIMAKAOD, CLHMDIBGFHF) == 0x4C, "CKOAIMAKAOD.CLHMDIBGFHF offset mismatch");
static_assert(offsetof(CKOAIMAKAOD, FPGKLEODJJN) == 0x50, "CKOAIMAKAOD.FPGKLEODJJN offset mismatch");
UNITYSDK_DIAG_POP
