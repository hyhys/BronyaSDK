#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FUNCENTRANCEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE39FAA0)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_FUNCTION_OFFSET UNITYSDK_OFFSET(0xE39F200)
#define RPG_CLIENT_FUNCENTRANCEDATA_SET_FUNCTION_OFFSET UNITYSDK_OFFSET(0xE39F210)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0xE39F220)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE39F350)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_FUNCNAME_OFFSET UNITYSDK_OFFSET(0xE39F3A0)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_FUNCICONPATH_OFFSET UNITYSDK_OFFSET(0xE39F410)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_REDDOT_OFFSET UNITYSDK_OFFSET(0xE39F610)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_REDDOTHUD_OFFSET UNITYSDK_OFFSET(0xE39F660)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_FUNCHUDICONPATH_OFFSET UNITYSDK_OFFSET(0xE39F6B0)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xE39F720)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xE39F300)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_NOTINSCHEDULETOAST_OFFSET UNITYSDK_OFFSET(0xE39F770)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_ISLARGEBTN_OFFSET UNITYSDK_OFFSET(0xE39F7F0)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_FIRSTWORLDTEXT_OFFSET UNITYSDK_OFFSET(0xE39F850)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_ISCANSHOW_OFFSET UNITYSDK_OFFSET(0xE39F8B0)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_ISCONTROLRIGHTHUDBYACTIVITY_OFFSET UNITYSDK_OFFSET(0xE39F950)
#define RPG_CLIENT_FUNCENTRANCEDATA_GET_ISSHOWACTIVITYMARK_OFFSET UNITYSDK_OFFSET(0xE39F9B0)
#define RPG_CLIENT_FUNCENTRANCEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE39FA00)
#define RPG_CLIENT_FUNCENTRANCEDATA_CHECKNEEDHIDE_OFFSET UNITYSDK_OFFSET(0xE39FAF0)
#define RPG_CLIENT_FUNCENTRANCEDATA_CHECKISINACTIVITY_OFFSET UNITYSDK_OFFSET(0xE39F4A0)

namespace RPG::Client {
namespace offsets {
struct FuncEntranceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71162u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Function_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SpecialMeta = 0x18u;
    static constexpr ::std::size_t kField_m_Meta = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE39FAA0u;
    static constexpr ::std::uintptr_t kRva_get_Function = 0xE39F200u;
    static constexpr ::std::uintptr_t kRva_set_Function = 0xE39F210u;
    static constexpr ::std::uintptr_t kRva_get_IsOpen = 0xE39F220u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE39F350u;
    static constexpr ::std::uintptr_t kRva_get_FuncName = 0xE39F3A0u;
    static constexpr ::std::uintptr_t kRva_get_FuncIconPath = 0xE39F410u;
    static constexpr ::std::uintptr_t kRva_get_RedDot = 0xE39F610u;
    static constexpr ::std::uintptr_t kRva_get_RedDotHud = 0xE39F660u;
    static constexpr ::std::uintptr_t kRva_get_FuncHudIconPath = 0xE39F6B0u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xE39F720u;
    static constexpr ::std::uintptr_t kRva_get_UnlockID = 0xE39F300u;
    static constexpr ::std::uintptr_t kRva_get_NotInScheduleToast = 0xE39F770u;
    static constexpr ::std::uintptr_t kRva_get_IsLargeBtn = 0xE39F7F0u;
    static constexpr ::std::uintptr_t kRva_get_FirstWorldText = 0xE39F850u;
    static constexpr ::std::uintptr_t kRva_get_IsCanShow = 0xE39F8B0u;
    static constexpr ::std::uintptr_t kRva_get_IsControlRightHudByActivity = 0xE39F950u;
    static constexpr ::std::uintptr_t kRva_get_IsShowActivityMark = 0xE39F9B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE39FA00u;
    static constexpr ::std::uintptr_t kRva_CheckNeedHide = 0xE39FAF0u;
    static constexpr ::std::uintptr_t kRva_CheckIsInActivity = 0xE39F4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FuncEntranceData_TypeDefinitionIndex = 71162u;
#pragma pack(push, 1)
class FuncEntranceData : public ::Il2CppObject {
public:
    ::BPGOCAJGNBI* m_Function_k_u_BackingField; // 0x10
    ::RPG::GameCore::FunctionHudSpecialConfigRow* m_SpecialMeta; // 0x18
    ::RPG::GameCore::FunctionHudConfigRow* m_Meta; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FunctionHudConfigRow*, ::BPGOCAJGNBI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE39FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FunctionHudConfigRow* a1, ::BPGOCAJGNBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FunctionHudConfigRow*, ::BPGOCAJGNBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Function = ::BPGOCAJGNBI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Function { static constexpr ::std::uintptr_t rva = 0xE39F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Function"; using Fn = Fn_get_Function; };
    ::BPGOCAJGNBI* get_Function(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_FUNCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPGOCAJGNBI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_FUNCTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Function = ::System::Void (*)(void*, ::BPGOCAJGNBI*, const ::MethodInfo*);
    struct Hook_set_Function { static constexpr ::std::uintptr_t rva = 0xE39F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Function"; using Fn = Fn_set_Function; };
    ::System::Void set_Function(::BPGOCAJGNBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_SET_FUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPGOCAJGNBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_SET_FUNCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpen { static constexpr ::std::uintptr_t rva = 0xE39F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpen"; using Fn = Fn_get_IsOpen; };
    ::System::Boolean get_IsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_ISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE39F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FuncName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncName { static constexpr ::std::uintptr_t rva = 0xE39F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncName"; using Fn = Fn_get_FuncName; };
    ::RPG::Client::TextID get_FuncName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_FUNCNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_FUNCNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FuncIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncIconPath { static constexpr ::std::uintptr_t rva = 0xE39F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncIconPath"; using Fn = Fn_get_FuncIconPath; };
    ::System::String* get_FuncIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_FUNCICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_FUNCICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedDot = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDot { static constexpr ::std::uintptr_t rva = 0xE39F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDot"; using Fn = Fn_get_RedDot; };
    ::System::String* get_RedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_REDDOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_REDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedDotHud = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotHud { static constexpr ::std::uintptr_t rva = 0xE39F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotHud"; using Fn = Fn_get_RedDotHud; };
    ::System::String* get_RedDotHud(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_REDDOTHUD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_REDDOTHUD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FuncHudIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncHudIconPath { static constexpr ::std::uintptr_t rva = 0xE39F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncHudIconPath"; using Fn = Fn_get_FuncHudIconPath; };
    ::System::String* get_FuncHudIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_FUNCHUDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_FUNCHUDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xE39F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockID { static constexpr ::std::uintptr_t rva = 0xE39F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockID"; using Fn = Fn_get_UnlockID; };
    ::System::UInt32 get_UnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_UNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_UNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NotInScheduleToast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotInScheduleToast { static constexpr ::std::uintptr_t rva = 0xE39F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotInScheduleToast"; using Fn = Fn_get_NotInScheduleToast; };
    ::RPG::Client::TextID get_NotInScheduleToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_NOTINSCHEDULETOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_NOTINSCHEDULETOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLargeBtn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLargeBtn { static constexpr ::std::uintptr_t rva = 0xE39F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLargeBtn"; using Fn = Fn_get_IsLargeBtn; };
    ::System::Boolean get_IsLargeBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_ISLARGEBTN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_ISLARGEBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstWorldText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstWorldText { static constexpr ::std::uintptr_t rva = 0xE39F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstWorldText"; using Fn = Fn_get_FirstWorldText; };
    ::System::String* get_FirstWorldText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_FIRSTWORLDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_FIRSTWORLDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCanShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanShow { static constexpr ::std::uintptr_t rva = 0xE39F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanShow"; using Fn = Fn_get_IsCanShow; };
    ::System::Boolean get_IsCanShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_ISCANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_ISCANSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsControlRightHudByActivity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsControlRightHudByActivity { static constexpr ::std::uintptr_t rva = 0xE39F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsControlRightHudByActivity"; using Fn = Fn_get_IsControlRightHudByActivity; };
    ::System::Boolean get_IsControlRightHudByActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_ISCONTROLRIGHTHUDBYACTIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_ISCONTROLRIGHTHUDBYACTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowActivityMark = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowActivityMark { static constexpr ::std::uintptr_t rva = 0xE39F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowActivityMark"; using Fn = Fn_get_IsShowActivityMark; };
    ::System::Boolean get_IsShowActivityMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_GET_ISSHOWACTIVITYMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_GET_ISSHOWACTIVITYMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FuncEntranceData* (*)(::RPG::GameCore::FunctionHudConfigRow*, ::BPGOCAJGNBI*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE39FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FuncEntranceData* Create(::RPG::GameCore::FunctionHudConfigRow* a1, ::BPGOCAJGNBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FuncEntranceData* (*)(::RPG::GameCore::FunctionHudConfigRow*, ::BPGOCAJGNBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckNeedHide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckNeedHide { static constexpr ::std::uintptr_t rva = 0xE39FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNeedHide"; using Fn = Fn_CheckNeedHide; };
    ::System::Boolean CheckNeedHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_CHECKNEEDHIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_CHECKNEEDHIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsInActivity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsInActivity { static constexpr ::std::uintptr_t rva = 0xE39F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsInActivity"; using Fn = Fn_CheckIsInActivity; };
    ::System::Boolean CheckIsInActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCENTRANCEDATA_CHECKISINACTIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCENTRANCEDATA_CHECKISINACTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FuncEntranceData) == 0x28, "FuncEntranceData size mismatch");
static_assert(offsetof(FuncEntranceData, m_Function_k_u_BackingField) == 0x10, "FuncEntranceData.m_Function_k_u_BackingField offset mismatch");
static_assert(offsetof(FuncEntranceData, m_SpecialMeta) == 0x18, "FuncEntranceData.m_SpecialMeta offset mismatch");
static_assert(offsetof(FuncEntranceData, m_Meta) == 0x20, "FuncEntranceData.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
