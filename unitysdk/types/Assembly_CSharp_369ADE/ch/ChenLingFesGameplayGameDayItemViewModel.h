#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameDayState.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCE2F50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_SYNC_OFFSET UNITYSDK_OFFSET(0xDCE2B60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_GET_DAYINDEX_OFFSET UNITYSDK_OFFSET(0xDCE2F10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_SET_DAYINDEX_OFFSET UNITYSDK_OFFSET(0xDCE2D60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_GET_DAYSTATE_OFFSET UNITYSDK_OFFSET(0xDCE2AB0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_SET_DAYSTATE_OFFSET UNITYSDK_OFFSET(0xDCE2DF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_GET_ISCURDAY_OFFSET UNITYSDK_OFFSET(0xDCE2AF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_SET_ISCURDAY_OFFSET UNITYSDK_OFFSET(0xDCE2E80)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayGameDayItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86820u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DayState = 0x20u;
    static constexpr ::std::size_t kField_m_IsCurDay = 0x24u;
    static constexpr ::std::size_t kField_m_DayIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCE2F50u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDCE2B60u;
    static constexpr ::std::uintptr_t kRva_get_DayIndex = 0xDCE2F10u;
    static constexpr ::std::uintptr_t kRva_set_DayIndex = 0xDCE2D60u;
    static constexpr ::std::uintptr_t kRva_get_DayState = 0xDCE2AB0u;
    static constexpr ::std::uintptr_t kRva_set_DayState = 0xDCE2DF0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurDay = 0xDCE2AF0u;
    static constexpr ::std::uintptr_t kRva_set_IsCurDay = 0xDCE2E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayGameDayItemViewModel_TypeDefinitionIndex = 86820u;
#pragma pack(push, 1)
class ChenLingFesGameplayGameDayItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::LittleGame::ChenLingFes::GameDayState m_DayState; // 0x20
    ::System::Boolean m_IsCurDay; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 m_DayIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCE2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::PNMBJHMPELA*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDCE2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::PNMBJHMPELA* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNMBJHMPELA*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_SYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_DayIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayIndex { static constexpr ::std::uintptr_t rva = 0xDCE2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayIndex"; using Fn = Fn_get_DayIndex; };
    ::System::Int32 get_DayIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_GET_DAYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_GET_DAYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DayIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DayIndex { static constexpr ::std::uintptr_t rva = 0xDCE2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DayIndex"; using Fn = Fn_set_DayIndex; };
    ::System::Void set_DayIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_SET_DAYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_SET_DAYINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DayState = ::RPG::Client::LittleGame::ChenLingFes::GameDayState (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayState { static constexpr ::std::uintptr_t rva = 0xDCE2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayState"; using Fn = Fn_get_DayState; };
    ::RPG::Client::LittleGame::ChenLingFes::GameDayState get_DayState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_GET_DAYSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLingFes::GameDayState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_GET_DAYSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DayState = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLingFes::GameDayState, const ::MethodInfo*);
    struct Hook_set_DayState { static constexpr ::std::uintptr_t rva = 0xDCE2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DayState"; using Fn = Fn_set_DayState; };
    ::System::Void set_DayState(::RPG::Client::LittleGame::ChenLingFes::GameDayState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_SET_DAYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLingFes::GameDayState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_SET_DAYSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCurDay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurDay { static constexpr ::std::uintptr_t rva = 0xDCE2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurDay"; using Fn = Fn_get_IsCurDay; };
    ::System::Boolean get_IsCurDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_GET_ISCURDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_GET_ISCURDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCurDay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCurDay { static constexpr ::std::uintptr_t rva = 0xDCE2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCurDay"; using Fn = Fn_set_IsCurDay; };
    ::System::Void set_IsCurDay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_SET_ISCURDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYGAMEDAYITEMVIEWMODEL_SET_ISCURDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayGameDayItemViewModel) == 0x30, "ChenLingFesGameplayGameDayItemViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayGameDayItemViewModel, m_DayState) == 0x20, "ChenLingFesGameplayGameDayItemViewModel.m_DayState offset mismatch");
static_assert(offsetof(ChenLingFesGameplayGameDayItemViewModel, m_IsCurDay) == 0x24, "ChenLingFesGameplayGameDayItemViewModel.m_IsCurDay offset mismatch");
static_assert(offsetof(ChenLingFesGameplayGameDayItemViewModel, m_DayIndex) == 0x28, "ChenLingFesGameplayGameDayItemViewModel.m_DayIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
