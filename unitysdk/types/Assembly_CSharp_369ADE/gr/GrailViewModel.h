#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE260990)
#define RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_CASEBOARDSERVICE_OFFSET UNITYSDK_OFFSET(0xE2604E0)
#define RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE260630)
#define RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE260640)
#define RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_ACQUIREPROGRESS_OFFSET UNITYSDK_OFFSET(0xE260650)
#define RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_PROGRESSDESC_OFFSET UNITYSDK_OFFSET(0xE2606D0)
#define RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_TOTALHOUGUCOUNT_OFFSET UNITYSDK_OFFSET(0xE2608C0)
#define RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE260920)
#define RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_SETSHOW_OFFSET UNITYSDK_OFFSET(0xE25DC00)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct GrailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85507u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsShow_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE260990u;
    static constexpr ::std::uintptr_t kRva_get_CaseBoardService = 0xE2604E0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xE260630u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0xE260640u;
    static constexpr ::std::uintptr_t kRva_get_AcquireProgress = 0xE260650u;
    static constexpr ::std::uintptr_t kRva_get_ProgressDesc = 0xE2606D0u;
    static constexpr ::std::uintptr_t kRva_get_TotalHouguCount = 0xE2608C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE260920u;
    static constexpr ::std::uintptr_t kRva_SetShow = 0xE25DC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrailViewModel_TypeDefinitionIndex = 85507u;
#pragma pack(push, 1)
class GrailViewModel : public ::Il2CppObject {
public:
    ::System::Boolean m_IsShow_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE260990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CaseBoardService = ::LMKIOMMDEJI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaseBoardService { static constexpr ::std::uintptr_t rva = 0xE2604E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaseBoardService"; using Fn = Fn_get_CaseBoardService; };
    ::LMKIOMMDEJI* get_CaseBoardService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_CASEBOARDSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMKIOMMDEJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_CASEBOARDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xE260630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0xE260640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AcquireProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AcquireProgress { static constexpr ::std::uintptr_t rva = 0xE260650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AcquireProgress"; using Fn = Fn_get_AcquireProgress; };
    ::System::Single get_AcquireProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_ACQUIREPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_ACQUIREPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressDesc { static constexpr ::std::uintptr_t rva = 0xE2606D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressDesc"; using Fn = Fn_get_ProgressDesc; };
    ::System::String* get_ProgressDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_PROGRESSDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_PROGRESSDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalHouguCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalHouguCount { static constexpr ::std::uintptr_t rva = 0xE2608C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalHouguCount"; using Fn = Fn_get_TotalHouguCount; };
    ::System::Int32 get_TotalHouguCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_TOTALHOUGUCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_GET_TOTALHOUGUCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateRin::CaseBoard::GrailViewModel* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE260920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateRin::CaseBoard::GrailViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::GrailViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShow { static constexpr ::std::uintptr_t rva = 0xE25DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShow"; using Fn = Fn_SetShow; };
    ::System::Void SetShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_SETSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_GRAILVIEWMODEL_SETSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrailViewModel) == 0x18, "GrailViewModel size mismatch");
static_assert(offsetof(GrailViewModel, m_IsShow_k_u_BackingField) == 0x10, "GrailViewModel.m_IsShow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
