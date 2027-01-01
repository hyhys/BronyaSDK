#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LLFAMBLMLPC_CTOR_OFFSET UNITYSDK_OFFSET(0xC770C60)
#define LLFAMBLMLPC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC770C70)
#define LLFAMBLMLPC_TICK_OFFSET UNITYSDK_OFFSET(0xC770CB0)
#define LLFAMBLMLPC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC770D10)
#define LLFAMBLMLPC_HDCOMIPMCLH_OFFSET UNITYSDK_OFFSET(0xC771070)
#define LLFAMBLMLPC_LLCDDOBNLBJ_OFFSET UNITYSDK_OFFSET(0xC7717D0)
#define LLFAMBLMLPC_IIECMNAACJI_OFFSET UNITYSDK_OFFSET(0xC771820)
#define LLFAMBLMLPC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC771870)
#define LLFAMBLMLPC_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xC7718C0)

namespace offsets {
struct LLFAMBLMLPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54549u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_AGJDABDMMEH = 0x20u;
    static constexpr ::std::size_t kField_NIDHDAOGNKO = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::size_t kField_KOGCFJCMFLD = 0x38u;
    static constexpr ::std::size_t kField_MBOJLOPIEEK = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC770C60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC770C70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC770CB0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC770D10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HDCOMIPMCLH = 0xC771070u;
    static constexpr ::std::uintptr_t kRva_LLCDDOBNLBJ = 0xC7717D0u;
    static constexpr ::std::uintptr_t kRva_IIECMNAACJI = 0xC771820u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC771870u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xC7718C0u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLFAMBLMLPC_TypeDefinitionIndex = 54549u;
#pragma pack(push, 1)
class LLFAMBLMLPC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::FOOIINCDBFA* AGJDABDMMEH; // 0x20
    ::RPG::GameCore::TransformComponent* NIDHDAOGNKO; // 0x28
    ::RPG::GameCore::AdvAINavigateTo* IGHAHBNLIJA; // 0x30
    ::UnityEngine::Vector3 KOGCFJCMFLD; // 0x38
    ::UnityEngine::Quaternion MBOJLOPIEEK; // 0x44
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvAINavigateTo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC770C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvAINavigateTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFAMBLMLPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvAINavigateTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFAMBLMLPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC770C70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFAMBLMLPC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFAMBLMLPC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC770CB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFAMBLMLPC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFAMBLMLPC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC770D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFAMBLMLPC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFAMBLMLPC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HDCOMIPMCLH = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_HDCOMIPMCLH { static constexpr ::std::uintptr_t rva = 0xC771070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDCOMIPMCLH"; using Fn = Fn_HDCOMIPMCLH; };
    ::UnityEngine::Vector3 HDCOMIPMCLH(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFAMBLMLPC_HDCOMIPMCLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFAMBLMLPC_HDCOMIPMCLH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLCDDOBNLBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLCDDOBNLBJ { static constexpr ::std::uintptr_t rva = 0xC7717D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCDDOBNLBJ"; using Fn = Fn_LLCDDOBNLBJ; };
    ::System::Void LLCDDOBNLBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFAMBLMLPC_LLCDDOBNLBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFAMBLMLPC_LLCDDOBNLBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIECMNAACJI = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_IIECMNAACJI { static constexpr ::std::uintptr_t rva = 0xC771820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIECMNAACJI"; using Fn = Fn_IIECMNAACJI; };
    ::System::Void IIECMNAACJI(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFAMBLMLPC_IIECMNAACJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFAMBLMLPC_IIECMNAACJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC771870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFAMBLMLPC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFAMBLMLPC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xC7718C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFAMBLMLPC_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFAMBLMLPC_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLFAMBLMLPC) == 0x58, "LLFAMBLMLPC size mismatch");
static_assert(offsetof(LLFAMBLMLPC, EEFMDEHLLFI) == 0x18, "LLFAMBLMLPC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(LLFAMBLMLPC, AGJDABDMMEH) == 0x20, "LLFAMBLMLPC.AGJDABDMMEH offset mismatch");
static_assert(offsetof(LLFAMBLMLPC, NIDHDAOGNKO) == 0x28, "LLFAMBLMLPC.NIDHDAOGNKO offset mismatch");
static_assert(offsetof(LLFAMBLMLPC, IGHAHBNLIJA) == 0x30, "LLFAMBLMLPC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(LLFAMBLMLPC, KOGCFJCMFLD) == 0x38, "LLFAMBLMLPC.KOGCFJCMFLD offset mismatch");
static_assert(offsetof(LLFAMBLMLPC, MBOJLOPIEEK) == 0x44, "LLFAMBLMLPC.MBOJLOPIEEK offset mismatch");
UNITYSDK_DIAG_POP
