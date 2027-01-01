#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gi/GIBILAKDENF.h"

#define FABHEIPLCJI_CTOR_OFFSET UNITYSDK_OFFSET(0x170512C0)
#define FABHEIPLCJI_GET_COUNTDOWNTIME_OFFSET UNITYSDK_OFFSET(0x17051370)
#define FABHEIPLCJI_SET_COUNTDOWNTIME_OFFSET UNITYSDK_OFFSET(0x17051380)
#define FABHEIPLCJI_GET_AUTOBATTLECOUNTDOWNTIME_OFFSET UNITYSDK_OFFSET(0x17051390)
#define FABHEIPLCJI_SET_AUTOBATTLECOUNTDOWNTIME_OFFSET UNITYSDK_OFFSET(0x170513A0)
#define FABHEIPLCJI_GET_USETIMESCALE_OFFSET UNITYSDK_OFFSET(0x170513B0)
#define FABHEIPLCJI_SET_USETIMESCALE_OFFSET UNITYSDK_OFFSET(0x170513C0)

namespace offsets {
struct FABHEIPLCJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58529u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CountDownTime_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AutoBattleCountDownTime_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_UseTimeScale_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170512C0u;
    static constexpr ::std::uintptr_t kRva_get_CountDownTime = 0x17051370u;
    static constexpr ::std::uintptr_t kRva_set_CountDownTime = 0x17051380u;
    static constexpr ::std::uintptr_t kRva_get_AutoBattleCountDownTime = 0x17051390u;
    static constexpr ::std::uintptr_t kRva_set_AutoBattleCountDownTime = 0x170513A0u;
    static constexpr ::std::uintptr_t kRva_get_UseTimeScale = 0x170513B0u;
    static constexpr ::std::uintptr_t kRva_set_UseTimeScale = 0x170513C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FABHEIPLCJI_TypeDefinitionIndex = 58529u;
#pragma pack(push, 1)
class FABHEIPLCJI : public ::GIBILAKDENF {
public:
    ::System::Single m_CountDownTime_k_u_BackingField; // 0x48
    ::System::Single m_AutoBattleCountDownTime_k_u_BackingField; // 0x4C
    ::System::Boolean m_UseTimeScale_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleCountDownClickQTEConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170512C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleCountDownClickQTEConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABHEIPLCJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleCountDownClickQTEConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABHEIPLCJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CountDownTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountDownTime { static constexpr ::std::uintptr_t rva = 0x17051370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountDownTime"; using Fn = Fn_get_CountDownTime; };
    ::System::Single get_CountDownTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABHEIPLCJI_GET_COUNTDOWNTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABHEIPLCJI_GET_COUNTDOWNTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CountDownTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CountDownTime { static constexpr ::std::uintptr_t rva = 0x17051380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CountDownTime"; using Fn = Fn_set_CountDownTime; };
    ::System::Void set_CountDownTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABHEIPLCJI_SET_COUNTDOWNTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABHEIPLCJI_SET_COUNTDOWNTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoBattleCountDownTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoBattleCountDownTime { static constexpr ::std::uintptr_t rva = 0x17051390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoBattleCountDownTime"; using Fn = Fn_get_AutoBattleCountDownTime; };
    ::System::Single get_AutoBattleCountDownTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABHEIPLCJI_GET_AUTOBATTLECOUNTDOWNTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABHEIPLCJI_GET_AUTOBATTLECOUNTDOWNTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoBattleCountDownTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AutoBattleCountDownTime { static constexpr ::std::uintptr_t rva = 0x170513A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoBattleCountDownTime"; using Fn = Fn_set_AutoBattleCountDownTime; };
    ::System::Void set_AutoBattleCountDownTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABHEIPLCJI_SET_AUTOBATTLECOUNTDOWNTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABHEIPLCJI_SET_AUTOBATTLECOUNTDOWNTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseTimeScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseTimeScale { static constexpr ::std::uintptr_t rva = 0x170513B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseTimeScale"; using Fn = Fn_get_UseTimeScale; };
    ::System::Boolean get_UseTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABHEIPLCJI_GET_USETIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABHEIPLCJI_GET_USETIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseTimeScale = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseTimeScale { static constexpr ::std::uintptr_t rva = 0x170513C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseTimeScale"; using Fn = Fn_set_UseTimeScale; };
    ::System::Void set_UseTimeScale(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABHEIPLCJI_SET_USETIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABHEIPLCJI_SET_USETIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FABHEIPLCJI) == 0x58, "FABHEIPLCJI size mismatch");
static_assert(offsetof(FABHEIPLCJI, m_CountDownTime_k_u_BackingField) == 0x48, "FABHEIPLCJI.m_CountDownTime_k_u_BackingField offset mismatch");
static_assert(offsetof(FABHEIPLCJI, m_AutoBattleCountDownTime_k_u_BackingField) == 0x4C, "FABHEIPLCJI.m_AutoBattleCountDownTime_k_u_BackingField offset mismatch");
static_assert(offsetof(FABHEIPLCJI, m_UseTimeScale_k_u_BackingField) == 0x50, "FABHEIPLCJI.m_UseTimeScale_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
