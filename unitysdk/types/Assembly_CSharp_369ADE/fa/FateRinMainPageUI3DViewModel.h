#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2734A0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_GET_ISMAINMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xE273540)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_GET_GRAILSTATE_OFFSET UNITYSDK_OFFSET(0xE273550)

namespace RPG::Client::FateRin::MainPage {
namespace offsets {
struct FateRinMainPageUI3DViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85344u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsMainMissionFinished_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GrailState_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2734A0u;
    static constexpr ::std::uintptr_t kRva_get_IsMainMissionFinished = 0xE273540u;
    static constexpr ::std::uintptr_t kRva_get_GrailState = 0xE273550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinMainPageUI3DViewModel_TypeDefinitionIndex = 85344u;
#pragma pack(push, 1)
class FateRinMainPageUI3DViewModel : public ::Il2CppObject {
public:
    ::System::Boolean m_IsMainMissionFinished_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_GrailState_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PFLDDDHEAJO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2734A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PFLDDDHEAJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFLDDDHEAJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMainMissionFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainMissionFinished { static constexpr ::std::uintptr_t rva = 0xE273540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainMissionFinished"; using Fn = Fn_get_IsMainMissionFinished; };
    ::System::Boolean get_IsMainMissionFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_GET_ISMAINMISSIONFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_GET_ISMAINMISSIONFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GrailState = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrailState { static constexpr ::std::uintptr_t rva = 0xE273550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GrailState"; using Fn = Fn_get_GrailState; };
    ::System::UInt32 get_GrailState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_GET_GRAILSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEUI3DVIEWMODEL_GET_GRAILSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinMainPageUI3DViewModel) == 0x18, "FateRinMainPageUI3DViewModel size mismatch");
static_assert(offsetof(FateRinMainPageUI3DViewModel, m_IsMainMissionFinished_k_u_BackingField) == 0x10, "FateRinMainPageUI3DViewModel.m_IsMainMissionFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageUI3DViewModel, m_GrailState_k_u_BackingField) == 0x14, "FateRinMainPageUI3DViewModel.m_GrailState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::MainPage
