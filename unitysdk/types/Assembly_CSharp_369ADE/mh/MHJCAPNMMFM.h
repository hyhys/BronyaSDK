#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHJCAPNMMFM_CTOR_OFFSET UNITYSDK_OFFSET(0xC980B70)
#define MHJCAPNMMFM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC980BC0)
#define MHJCAPNMMFM_LIHPGEGGBEL_OFFSET UNITYSDK_OFFSET(0xC980C10)
#define MHJCAPNMMFM_FMNFMLKMHHL_OFFSET UNITYSDK_OFFSET(0xC980F40)
#define MHJCAPNMMFM_GET_CURACTION_OFFSET UNITYSDK_OFFSET(0xC980F80)
#define MHJCAPNMMFM_SET_CURACTION_OFFSET UNITYSDK_OFFSET(0xC980F90)
#define MHJCAPNMMFM_GET_MAXACTION_OFFSET UNITYSDK_OFFSET(0xC980FA0)
#define MHJCAPNMMFM_SET_MAXACTION_OFFSET UNITYSDK_OFFSET(0xC980FB0)
#define MHJCAPNMMFM_GET_ISCURACTIONRUNNING_OFFSET UNITYSDK_OFFSET(0xC980FC0)
#define MHJCAPNMMFM_SET_ISCURACTIONRUNNING_OFFSET UNITYSDK_OFFSET(0xC980FD0)

namespace offsets {
struct MHJCAPNMMFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60000u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPDAPCBPBIE = 0x10u;
    static constexpr ::std::size_t kField_m_CurAction_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxAction_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsCurActionRunning_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC980B70u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC980BC0u;
    static constexpr ::std::uintptr_t kRva_LIHPGEGGBEL = 0xC980C10u;
    static constexpr ::std::uintptr_t kRva_FMNFMLKMHHL = 0xC980F40u;
    static constexpr ::std::uintptr_t kRva_get_CurAction = 0xC980F80u;
    static constexpr ::std::uintptr_t kRva_set_CurAction = 0xC980F90u;
    static constexpr ::std::uintptr_t kRva_get_MaxAction = 0xC980FA0u;
    static constexpr ::std::uintptr_t kRva_set_MaxAction = 0xC980FB0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurActionRunning = 0xC980FC0u;
    static constexpr ::std::uintptr_t kRva_set_IsCurActionRunning = 0xC980FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHJCAPNMMFM_TypeDefinitionIndex = 60000u;
#pragma pack(push, 1)
class MHJCAPNMMFM : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedAbilityComponent* MPDAPCBPBIE; // 0x10
    ::System::Int32 m_CurAction_k_u_BackingField; // 0x18
    ::System::Int32 m_MaxAction_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsCurActionRunning_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC980B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJCAPNMMFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJCAPNMMFM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC980BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJCAPNMMFM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJCAPNMMFM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIHPGEGGBEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIHPGEGGBEL { static constexpr ::std::uintptr_t rva = 0xC980C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIHPGEGGBEL"; using Fn = Fn_LIHPGEGGBEL; };
    ::System::Void LIHPGEGGBEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJCAPNMMFM_LIHPGEGGBEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJCAPNMMFM_LIHPGEGGBEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMNFMLKMHHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMNFMLKMHHL { static constexpr ::std::uintptr_t rva = 0xC980F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNFMLKMHHL"; using Fn = Fn_FMNFMLKMHHL; };
    ::System::Void FMNFMLKMHHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJCAPNMMFM_FMNFMLKMHHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJCAPNMMFM_FMNFMLKMHHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAction = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAction { static constexpr ::std::uintptr_t rva = 0xC980F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAction"; using Fn = Fn_get_CurAction; };
    ::System::Int32 get_CurAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJCAPNMMFM_GET_CURACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJCAPNMMFM_GET_CURACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAction = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurAction { static constexpr ::std::uintptr_t rva = 0xC980F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAction"; using Fn = Fn_set_CurAction; };
    ::System::Void set_CurAction(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJCAPNMMFM_SET_CURACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJCAPNMMFM_SET_CURACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxAction = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxAction { static constexpr ::std::uintptr_t rva = 0xC980FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxAction"; using Fn = Fn_get_MaxAction; };
    ::System::Int32 get_MaxAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJCAPNMMFM_GET_MAXACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJCAPNMMFM_GET_MAXACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxAction = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxAction { static constexpr ::std::uintptr_t rva = 0xC980FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxAction"; using Fn = Fn_set_MaxAction; };
    ::System::Void set_MaxAction(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJCAPNMMFM_SET_MAXACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJCAPNMMFM_SET_MAXACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCurActionRunning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurActionRunning { static constexpr ::std::uintptr_t rva = 0xC980FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurActionRunning"; using Fn = Fn_get_IsCurActionRunning; };
    ::System::Boolean get_IsCurActionRunning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJCAPNMMFM_GET_ISCURACTIONRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJCAPNMMFM_GET_ISCURACTIONRUNNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCurActionRunning = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCurActionRunning { static constexpr ::std::uintptr_t rva = 0xC980FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCurActionRunning"; using Fn = Fn_set_IsCurActionRunning; };
    ::System::Void set_IsCurActionRunning(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJCAPNMMFM_SET_ISCURACTIONRUNNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJCAPNMMFM_SET_ISCURACTIONRUNNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHJCAPNMMFM) == 0x28, "MHJCAPNMMFM size mismatch");
static_assert(offsetof(MHJCAPNMMFM, MPDAPCBPBIE) == 0x10, "MHJCAPNMMFM.MPDAPCBPBIE offset mismatch");
static_assert(offsetof(MHJCAPNMMFM, m_CurAction_k_u_BackingField) == 0x18, "MHJCAPNMMFM.m_CurAction_k_u_BackingField offset mismatch");
static_assert(offsetof(MHJCAPNMMFM, m_MaxAction_k_u_BackingField) == 0x1C, "MHJCAPNMMFM.m_MaxAction_k_u_BackingField offset mismatch");
static_assert(offsetof(MHJCAPNMMFM, m_IsCurActionRunning_k_u_BackingField) == 0x20, "MHJCAPNMMFM.m_IsCurActionRunning_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
