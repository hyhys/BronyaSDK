#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDEHBIFFHNB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E70DC50)
#define MDEHBIFFHNB_AIJPNHJPHMG_OFFSET UNITYSDK_OFFSET(0x1E70DC70)
#define MDEHBIFFHNB_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x1E70DCC0)
#define MDEHBIFFHNB_SET_ACTION_OFFSET UNITYSDK_OFFSET(0x1E70DCD0)
#define MDEHBIFFHNB_GET_SHOWDURATIONMS_OFFSET UNITYSDK_OFFSET(0x1E70DCE0)
#define MDEHBIFFHNB_SET_SHOWDURATIONMS_OFFSET UNITYSDK_OFFSET(0x1E70DCF0)
#define MDEHBIFFHNB_GET_REMAINEXECUTETIMES_OFFSET UNITYSDK_OFFSET(0x1E70DD00)
#define MDEHBIFFHNB_SET_REMAINEXECUTETIMES_OFFSET UNITYSDK_OFFSET(0x1E70DD10)
#define MDEHBIFFHNB_GET_EXECUTEBEFOREBEGINDELAY_OFFSET UNITYSDK_OFFSET(0x1E70DD20)
#define MDEHBIFFHNB_SET_EXECUTEBEFOREBEGINDELAY_OFFSET UNITYSDK_OFFSET(0x1E70DD30)

namespace offsets {
struct MDEHBIFFHNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38898u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Action_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RemainExecuteTimes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExecuteBeforeBeginDelay_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ShowDurationMs_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E70DC50u;
    static constexpr ::std::uintptr_t kRva_AIJPNHJPHMG = 0x1E70DC70u;
    static constexpr ::std::uintptr_t kRva_get_Action = 0x1E70DCC0u;
    static constexpr ::std::uintptr_t kRva_set_Action = 0x1E70DCD0u;
    static constexpr ::std::uintptr_t kRva_get_ShowDurationMs = 0x1E70DCE0u;
    static constexpr ::std::uintptr_t kRva_set_ShowDurationMs = 0x1E70DCF0u;
    static constexpr ::std::uintptr_t kRva_get_RemainExecuteTimes = 0x1E70DD00u;
    static constexpr ::std::uintptr_t kRva_set_RemainExecuteTimes = 0x1E70DD10u;
    static constexpr ::std::uintptr_t kRva_get_ExecuteBeforeBeginDelay = 0x1E70DD20u;
    static constexpr ::std::uintptr_t kRva_set_ExecuteBeforeBeginDelay = 0x1E70DD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDEHBIFFHNB_TypeDefinitionIndex = 38898u;
#pragma pack(push, 1)
class MDEHBIFFHNB : public ::Il2CppObject {
public:
    ::RPG::GameCore::CakeRaceActionBase* m_Action_k_u_BackingField; // 0x10
    ::System::UInt32 m_RemainExecuteTimes_k_u_BackingField; // 0x18
    ::System::Boolean m_ExecuteBeforeBeginDelay_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt64 m_ShowDurationMs_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceActionBase*, ::System::UInt64, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E70DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CakeRaceActionBase* a1, ::System::UInt64 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHBIFFHNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceActionBase*, ::System::UInt64, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHBIFFHNB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AIJPNHJPHMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIJPNHJPHMG { static constexpr ::std::uintptr_t rva = 0x1E70DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJPNHJPHMG"; using Fn = Fn_AIJPNHJPHMG; };
    ::System::Void AIJPNHJPHMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHBIFFHNB_AIJPNHJPHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHBIFFHNB_AIJPNHJPHMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Action = ::RPG::GameCore::CakeRaceActionBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action { static constexpr ::std::uintptr_t rva = 0x1E70DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action"; using Fn = Fn_get_Action; };
    ::RPG::GameCore::CakeRaceActionBase* get_Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHBIFFHNB_GET_ACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceActionBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHBIFFHNB_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Action = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceActionBase*, const ::MethodInfo*);
    struct Hook_set_Action { static constexpr ::std::uintptr_t rva = 0x1E70DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Action"; using Fn = Fn_set_Action; };
    ::System::Void set_Action(::RPG::GameCore::CakeRaceActionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHBIFFHNB_SET_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceActionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHBIFFHNB_SET_ACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowDurationMs = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDurationMs { static constexpr ::std::uintptr_t rva = 0x1E70DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowDurationMs"; using Fn = Fn_get_ShowDurationMs; };
    ::System::UInt64 get_ShowDurationMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHBIFFHNB_GET_SHOWDURATIONMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHBIFFHNB_GET_SHOWDURATIONMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowDurationMs = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_ShowDurationMs { static constexpr ::std::uintptr_t rva = 0x1E70DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowDurationMs"; using Fn = Fn_set_ShowDurationMs; };
    ::System::Void set_ShowDurationMs(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHBIFFHNB_SET_SHOWDURATIONMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHBIFFHNB_SET_SHOWDURATIONMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainExecuteTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainExecuteTimes { static constexpr ::std::uintptr_t rva = 0x1E70DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainExecuteTimes"; using Fn = Fn_get_RemainExecuteTimes; };
    ::System::UInt32 get_RemainExecuteTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHBIFFHNB_GET_REMAINEXECUTETIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHBIFFHNB_GET_REMAINEXECUTETIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainExecuteTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainExecuteTimes { static constexpr ::std::uintptr_t rva = 0x1E70DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainExecuteTimes"; using Fn = Fn_set_RemainExecuteTimes; };
    ::System::Void set_RemainExecuteTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHBIFFHNB_SET_REMAINEXECUTETIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHBIFFHNB_SET_REMAINEXECUTETIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExecuteBeforeBeginDelay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecuteBeforeBeginDelay { static constexpr ::std::uintptr_t rva = 0x1E70DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExecuteBeforeBeginDelay"; using Fn = Fn_get_ExecuteBeforeBeginDelay; };
    ::System::Boolean get_ExecuteBeforeBeginDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHBIFFHNB_GET_EXECUTEBEFOREBEGINDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHBIFFHNB_GET_EXECUTEBEFOREBEGINDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExecuteBeforeBeginDelay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ExecuteBeforeBeginDelay { static constexpr ::std::uintptr_t rva = 0x1E70DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExecuteBeforeBeginDelay"; using Fn = Fn_set_ExecuteBeforeBeginDelay; };
    ::System::Void set_ExecuteBeforeBeginDelay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHBIFFHNB_SET_EXECUTEBEFOREBEGINDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHBIFFHNB_SET_EXECUTEBEFOREBEGINDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDEHBIFFHNB) == 0x28, "MDEHBIFFHNB size mismatch");
static_assert(offsetof(MDEHBIFFHNB, m_Action_k_u_BackingField) == 0x10, "MDEHBIFFHNB.m_Action_k_u_BackingField offset mismatch");
static_assert(offsetof(MDEHBIFFHNB, m_RemainExecuteTimes_k_u_BackingField) == 0x18, "MDEHBIFFHNB.m_RemainExecuteTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(MDEHBIFFHNB, m_ExecuteBeforeBeginDelay_k_u_BackingField) == 0x1C, "MDEHBIFFHNB.m_ExecuteBeforeBeginDelay_k_u_BackingField offset mismatch");
static_assert(offsetof(MDEHBIFFHNB, m_ShowDurationMs_k_u_BackingField) == 0x20, "MDEHBIFFHNB.m_ShowDurationMs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
