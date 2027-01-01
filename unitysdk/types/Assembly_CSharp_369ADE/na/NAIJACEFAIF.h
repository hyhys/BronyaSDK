#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NAIJACEFAIF_CTOR_OFFSET UNITYSDK_OFFSET(0xCABFFB0)
#define NAIJACEFAIF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCABFFC0)
#define NAIJACEFAIF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCAC0010)
#define NAIJACEFAIF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCAC0070)
#define NAIJACEFAIF_TICK_OFFSET UNITYSDK_OFFSET(0xCAC0A00)
#define NAIJACEFAIF_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xCAC0E60)
#define NAIJACEFAIF_ONSKIP_OFFSET UNITYSDK_OFFSET(0xCAC0E70)
#define NAIJACEFAIF_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xCAC0ED0)
#define NAIJACEFAIF_EJBCJFGEBEF_OFFSET UNITYSDK_OFFSET(0xCAC0610)
#define NAIJACEFAIF_IHNMHLFAOFO_OFFSET UNITYSDK_OFFSET(0xCAC0BB0)
#define NAIJACEFAIF_ONTASKSUCCESS_B_9_1_OFFSET UNITYSDK_OFFSET(0xCAC1010)

namespace offsets {
struct NAIJACEFAIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54579u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x28u;
    static constexpr ::std::size_t kField_BGNACBGBMHG = 0x30u;
    static constexpr ::std::size_t kField_EPIJLLGCKLA = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCABFFB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCABFFC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCAC0010u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCAC0070u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCAC0A00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xCAC0E60u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xCAC0E70u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xCAC0ED0u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 12;
    static constexpr ::std::uintptr_t kRva_EJBCJFGEBEF = 0xCAC0610u;
    static constexpr ::std::uintptr_t kRva_IHNMHLFAOFO = 0xCAC0BB0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskSuccess_b_u_9_1 = 0xCAC1010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAIJACEFAIF_TypeDefinitionIndex = 54579u;
#pragma pack(push, 1)
class NAIJACEFAIF : public ::GELIALJDFBL {
public:
    using u_u_c = ::NAIJACEFAIF__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::NAIJACEFAIF__u_u_c_u_DisplayClass3_0;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::AdvEntityFaceTo* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x28
    ::UnityEngine::Vector3 BGNACBGBMHG; // 0x30
    ::System::UInt32 EPIJLLGCKLA; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvEntityFaceTo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCABFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvEntityFaceTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvEntityFaceTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCABFFC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCAC0010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCAC0070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCAC0A00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xCAC0E60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xCAC0E70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xCAC0ED0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EJBCJFGEBEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJBCJFGEBEF { static constexpr ::std::uintptr_t rva = 0xCAC0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJBCJFGEBEF"; using Fn = Fn_EJBCJFGEBEF; };
    ::System::Void EJBCJFGEBEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_EJBCJFGEBEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_EJBCJFGEBEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHNMHLFAOFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IHNMHLFAOFO { static constexpr ::std::uintptr_t rva = 0xCAC0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHNMHLFAOFO"; using Fn = Fn_IHNMHLFAOFO; };
    ::System::Boolean IHNMHLFAOFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_IHNMHLFAOFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_IHNMHLFAOFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskSuccess_b_u_9_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnTaskSuccess_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xCAC1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskSuccess>b__9_1"; using Fn = Fn_m_OnTaskSuccess_b_u_9_1; };
    ::System::Boolean m_OnTaskSuccess_b_u_9_1(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIJACEFAIF_ONTASKSUCCESS_B_9_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIJACEFAIF_ONTASKSUCCESS_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAIJACEFAIF) == 0x40, "NAIJACEFAIF size mismatch");
static_assert(offsetof(NAIJACEFAIF, DDDNLILNMKA) == 0x18, "NAIJACEFAIF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NAIJACEFAIF, OFKGLJOAMLD) == 0x20, "NAIJACEFAIF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NAIJACEFAIF, KAKEIDJDNHJ) == 0x28, "NAIJACEFAIF.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(NAIJACEFAIF, BGNACBGBMHG) == 0x30, "NAIJACEFAIF.BGNACBGBMHG offset mismatch");
static_assert(offsetof(NAIJACEFAIF, EPIJLLGCKLA) == 0x3C, "NAIJACEFAIF.EPIJLLGCKLA offset mismatch");
UNITYSDK_DIAG_POP
