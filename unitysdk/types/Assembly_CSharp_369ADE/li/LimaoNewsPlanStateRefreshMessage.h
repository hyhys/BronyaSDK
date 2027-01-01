#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE7AEB70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_CURRENTPLANID_OFFSET UNITYSDK_OFFSET(0xE7AFBF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_CURRENTPLANID_OFFSET UNITYSDK_OFFSET(0xE7AFC00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_CURRENTPLANPHASEID_OFFSET UNITYSDK_OFFSET(0xE7AFC10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_CURRENTPLANPHASEID_OFFSET UNITYSDK_OFFSET(0xE7AFC20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_CURRENTWORKID_OFFSET UNITYSDK_OFFSET(0xE7AFC30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_CURRENTWORKID_OFFSET UNITYSDK_OFFSET(0xE7AFC40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_CURRENTWORKPHASEID_OFFSET UNITYSDK_OFFSET(0xE7AFC50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_CURRENTWORKPHASEID_OFFSET UNITYSDK_OFFSET(0xE7AFC60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_ISCURRENTPLANFINISHED_OFFSET UNITYSDK_OFFSET(0xE7AFC70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_ISCURRENTPLANFINISHED_OFFSET UNITYSDK_OFFSET(0xE7AFC80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_LASTFINISHEDPLANID_OFFSET UNITYSDK_OFFSET(0xE7AFC90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_LASTFINISHEDPLANID_OFFSET UNITYSDK_OFFSET(0xE7AFCA0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPlanStateRefreshMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84963u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastFinishedPlanID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentPlanID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurrentPlanPhaseID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentWorkPhaseID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurrentWorkID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsCurrentPlanFinished_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7AEB70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlanID = 0xE7AFBF0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPlanID = 0xE7AFC00u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlanPhaseID = 0xE7AFC10u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPlanPhaseID = 0xE7AFC20u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWorkID = 0xE7AFC30u;
    static constexpr ::std::uintptr_t kRva_set_CurrentWorkID = 0xE7AFC40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWorkPhaseID = 0xE7AFC50u;
    static constexpr ::std::uintptr_t kRva_set_CurrentWorkPhaseID = 0xE7AFC60u;
    static constexpr ::std::uintptr_t kRva_get_IsCurrentPlanFinished = 0xE7AFC70u;
    static constexpr ::std::uintptr_t kRva_set_IsCurrentPlanFinished = 0xE7AFC80u;
    static constexpr ::std::uintptr_t kRva_get_LastFinishedPlanID = 0xE7AFC90u;
    static constexpr ::std::uintptr_t kRva_set_LastFinishedPlanID = 0xE7AFCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPlanStateRefreshMessage_TypeDefinitionIndex = 84963u;
#pragma pack(push, 1)
class LimaoNewsPlanStateRefreshMessage : public ::Il2CppObject {
public:
    ::System::UInt32 m_LastFinishedPlanID_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurrentPlanID_k_u_BackingField; // 0x14
    ::System::UInt32 m_CurrentPlanPhaseID_k_u_BackingField; // 0x18
    ::System::UInt32 m_CurrentWorkPhaseID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CurrentWorkID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsCurrentPlanFinished_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7AEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_CurrentPlanID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlanID { static constexpr ::std::uintptr_t rva = 0xE7AFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlanID"; using Fn = Fn_get_CurrentPlanID; };
    ::System::UInt32 get_CurrentPlanID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_CURRENTPLANID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_CURRENTPLANID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPlanID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentPlanID { static constexpr ::std::uintptr_t rva = 0xE7AFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPlanID"; using Fn = Fn_set_CurrentPlanID; };
    ::System::Void set_CurrentPlanID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_CURRENTPLANID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_CURRENTPLANID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPlanPhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlanPhaseID { static constexpr ::std::uintptr_t rva = 0xE7AFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlanPhaseID"; using Fn = Fn_get_CurrentPlanPhaseID; };
    ::System::UInt32 get_CurrentPlanPhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_CURRENTPLANPHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_CURRENTPLANPHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPlanPhaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentPlanPhaseID { static constexpr ::std::uintptr_t rva = 0xE7AFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPlanPhaseID"; using Fn = Fn_set_CurrentPlanPhaseID; };
    ::System::Void set_CurrentPlanPhaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_CURRENTPLANPHASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_CURRENTPLANPHASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentWorkID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWorkID { static constexpr ::std::uintptr_t rva = 0xE7AFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWorkID"; using Fn = Fn_get_CurrentWorkID; };
    ::System::UInt32 get_CurrentWorkID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_CURRENTWORKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_CURRENTWORKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentWorkID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentWorkID { static constexpr ::std::uintptr_t rva = 0xE7AFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentWorkID"; using Fn = Fn_set_CurrentWorkID; };
    ::System::Void set_CurrentWorkID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_CURRENTWORKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_CURRENTWORKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentWorkPhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWorkPhaseID { static constexpr ::std::uintptr_t rva = 0xE7AFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWorkPhaseID"; using Fn = Fn_get_CurrentWorkPhaseID; };
    ::System::UInt32 get_CurrentWorkPhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_CURRENTWORKPHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_CURRENTWORKPHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentWorkPhaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentWorkPhaseID { static constexpr ::std::uintptr_t rva = 0xE7AFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentWorkPhaseID"; using Fn = Fn_set_CurrentWorkPhaseID; };
    ::System::Void set_CurrentWorkPhaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_CURRENTWORKPHASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_CURRENTWORKPHASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCurrentPlanFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurrentPlanFinished { static constexpr ::std::uintptr_t rva = 0xE7AFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurrentPlanFinished"; using Fn = Fn_get_IsCurrentPlanFinished; };
    ::System::Boolean get_IsCurrentPlanFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_ISCURRENTPLANFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_ISCURRENTPLANFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCurrentPlanFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCurrentPlanFinished { static constexpr ::std::uintptr_t rva = 0xE7AFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCurrentPlanFinished"; using Fn = Fn_set_IsCurrentPlanFinished; };
    ::System::Void set_IsCurrentPlanFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_ISCURRENTPLANFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_ISCURRENTPLANFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastFinishedPlanID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastFinishedPlanID { static constexpr ::std::uintptr_t rva = 0xE7AFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastFinishedPlanID"; using Fn = Fn_get_LastFinishedPlanID; };
    ::System::UInt32 get_LastFinishedPlanID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_LASTFINISHEDPLANID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_GET_LASTFINISHEDPLANID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastFinishedPlanID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastFinishedPlanID { static constexpr ::std::uintptr_t rva = 0xE7AFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastFinishedPlanID"; using Fn = Fn_set_LastFinishedPlanID; };
    ::System::Void set_LastFinishedPlanID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_LASTFINISHEDPLANID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSTATEREFRESHMESSAGE_SET_LASTFINISHEDPLANID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPlanStateRefreshMessage) == 0x28, "LimaoNewsPlanStateRefreshMessage size mismatch");
static_assert(offsetof(LimaoNewsPlanStateRefreshMessage, m_LastFinishedPlanID_k_u_BackingField) == 0x10, "LimaoNewsPlanStateRefreshMessage.m_LastFinishedPlanID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanStateRefreshMessage, m_CurrentPlanID_k_u_BackingField) == 0x14, "LimaoNewsPlanStateRefreshMessage.m_CurrentPlanID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanStateRefreshMessage, m_CurrentPlanPhaseID_k_u_BackingField) == 0x18, "LimaoNewsPlanStateRefreshMessage.m_CurrentPlanPhaseID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanStateRefreshMessage, m_CurrentWorkPhaseID_k_u_BackingField) == 0x1C, "LimaoNewsPlanStateRefreshMessage.m_CurrentWorkPhaseID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanStateRefreshMessage, m_CurrentWorkID_k_u_BackingField) == 0x20, "LimaoNewsPlanStateRefreshMessage.m_CurrentWorkID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanStateRefreshMessage, m_IsCurrentPlanFinished_k_u_BackingField) == 0x24, "LimaoNewsPlanStateRefreshMessage.m_IsCurrentPlanFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
