#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CaseBoardAvatarViewModel.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE25F360)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_STRENGTHLEVEL_OFFSET UNITYSDK_OFFSET(0xE25F060)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_ENDURANCELEVEL_OFFSET UNITYSDK_OFFSET(0xE25F0D0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_AGILITYLEVEL_OFFSET UNITYSDK_OFFSET(0xE25F140)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_MANALEVEL_OFFSET UNITYSDK_OFFSET(0xE25F1B0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_LUCKLEVEL_OFFSET UNITYSDK_OFFSET(0xE25F220)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_HOUGULEVEL_OFFSET UNITYSDK_OFFSET(0xE25F290)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_UPDATE_OFFSET UNITYSDK_OFFSET(0xE25F410)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardServantViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85494u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Servant = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25F360u;
    static constexpr ::std::uintptr_t kRva_get_StrengthLevel = 0xE25F060u;
    static constexpr ::std::uintptr_t kRva_get_EnduranceLevel = 0xE25F0D0u;
    static constexpr ::std::uintptr_t kRva_get_AgilityLevel = 0xE25F140u;
    static constexpr ::std::uintptr_t kRva_get_ManaLevel = 0xE25F1B0u;
    static constexpr ::std::uintptr_t kRva_get_LuckLevel = 0xE25F220u;
    static constexpr ::std::uintptr_t kRva_get_HouguLevel = 0xE25F290u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE25F410u;
    static constexpr int kSlot_Update = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardServantViewModel_TypeDefinitionIndex = 85494u;
#pragma pack(push, 1)
class CaseBoardServantViewModel : public ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel {
public:
    ::PMHEBAFMEEG* m_Servant; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, ::LJMKNOKMPKC*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateRinCaseBoardAvatarType a1, ::LJMKNOKMPKC* a2, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, ::LJMKNOKMPKC*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_StrengthLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StrengthLevel { static constexpr ::std::uintptr_t rva = 0xE25F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StrengthLevel"; using Fn = Fn_get_StrengthLevel; };
    ::System::String* get_StrengthLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_STRENGTHLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_STRENGTHLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnduranceLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnduranceLevel { static constexpr ::std::uintptr_t rva = 0xE25F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnduranceLevel"; using Fn = Fn_get_EnduranceLevel; };
    ::System::String* get_EnduranceLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_ENDURANCELEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_ENDURANCELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AgilityLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AgilityLevel { static constexpr ::std::uintptr_t rva = 0xE25F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AgilityLevel"; using Fn = Fn_get_AgilityLevel; };
    ::System::String* get_AgilityLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_AGILITYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_AGILITYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ManaLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManaLevel { static constexpr ::std::uintptr_t rva = 0xE25F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManaLevel"; using Fn = Fn_get_ManaLevel; };
    ::System::String* get_ManaLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_MANALEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_MANALEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LuckLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LuckLevel { static constexpr ::std::uintptr_t rva = 0xE25F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LuckLevel"; using Fn = Fn_get_LuckLevel; };
    ::System::String* get_LuckLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_LUCKLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_LUCKLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguLevel { static constexpr ::std::uintptr_t rva = 0xE25F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguLevel"; using Fn = Fn_get_HouguLevel; };
    ::System::String* get_HouguLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_HOUGULEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_GET_HOUGULEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE25F410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::RPG::GameCore::FateRinCaseBoardAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSERVANTVIEWMODEL_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::RPG::GameCore::FateRinCaseBoardAvatarType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardServantViewModel) == 0x30, "CaseBoardServantViewModel size mismatch");
static_assert(offsetof(CaseBoardServantViewModel, m_Servant) == 0x28, "CaseBoardServantViewModel.m_Servant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
