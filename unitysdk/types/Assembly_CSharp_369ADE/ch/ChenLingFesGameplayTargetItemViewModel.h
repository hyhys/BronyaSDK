#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCFDE00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMVIEWMODEL_INITSTARVMS_OFFSET UNITYSDK_OFFSET(0xDCFDF20)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayTargetItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86830u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StarVMs = 0x20u;
    static constexpr ::std::size_t kField_TitleStr = 0x28u;
    static constexpr ::std::size_t kField_IsEndlessMode = 0x30u;
    static constexpr ::std::size_t kField_IsCurWeek = 0x31u;
    static constexpr ::std::size_t kField_IsShowGlobalTarget = 0x32u;
    static constexpr ::std::size_t kField_IsFinished = 0x33u;
    static constexpr ::std::size_t kField_DayCount = 0x34u;
    static constexpr ::std::size_t kField_Star = 0x38u;
    static constexpr ::std::size_t kField_IsEndlessModeForBoss = 0x3Cu;
    static constexpr ::std::size_t kField_RequiredStarCount = 0x40u;
    static constexpr ::std::size_t kField_TargetScore = 0x44u;
    static constexpr ::std::size_t kField_WeekIndex = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCFDE00u;
    static constexpr ::std::uintptr_t kRva_m_InitStarVMs = 0xDCFDF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayTargetItemViewModel_TypeDefinitionIndex = 86830u;
#pragma pack(push, 1)
class ChenLingFesGameplayTargetItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameplayStarViewModel*>* StarVMs; // 0x20
    ::System::String* TitleStr; // 0x28
    ::System::Boolean IsEndlessMode; // 0x30
    ::System::Boolean IsCurWeek; // 0x31
    ::System::Boolean IsShowGlobalTarget; // 0x32
    ::System::Boolean IsFinished; // 0x33
    ::System::Int32 DayCount; // 0x34
    ::System::Int32 Star; // 0x38
    ::System::Boolean IsEndlessModeForBoss; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Int32 RequiredStarCount; // 0x40
    ::System::Int32 TargetScore; // 0x44
    ::System::Int32 WeekIndex; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCFDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Boolean a9, ::System::Boolean a10, ::System::String* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_m_InitStarVMs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStarVMs { static constexpr ::std::uintptr_t rva = 0xDCFDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStarVMs"; using Fn = Fn_m_InitStarVMs; };
    ::System::Void m_InitStarVMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMVIEWMODEL_INITSTARVMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETITEMVIEWMODEL_INITSTARVMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayTargetItemViewModel) == 0x50, "ChenLingFesGameplayTargetItemViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemViewModel, StarVMs) == 0x20, "ChenLingFesGameplayTargetItemViewModel.StarVMs offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemViewModel, TitleStr) == 0x28, "ChenLingFesGameplayTargetItemViewModel.TitleStr offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemViewModel, IsEndlessMode) == 0x30, "ChenLingFesGameplayTargetItemViewModel.IsEndlessMode offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemViewModel, IsCurWeek) == 0x31, "ChenLingFesGameplayTargetItemViewModel.IsCurWeek offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemViewModel, IsShowGlobalTarget) == 0x32, "ChenLingFesGameplayTargetItemViewModel.IsShowGlobalTarget offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemViewModel, IsFinished) == 0x33, "ChenLingFesGameplayTargetItemViewModel.IsFinished offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemViewModel, DayCount) == 0x34, "ChenLingFesGameplayTargetItemViewModel.DayCount offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemViewModel, Star) == 0x38, "ChenLingFesGameplayTargetItemViewModel.Star offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemViewModel, IsEndlessModeForBoss) == 0x3C, "ChenLingFesGameplayTargetItemViewModel.IsEndlessModeForBoss offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemViewModel, RequiredStarCount) == 0x40, "ChenLingFesGameplayTargetItemViewModel.RequiredStarCount offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemViewModel, TargetScore) == 0x44, "ChenLingFesGameplayTargetItemViewModel.TargetScore offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetItemViewModel, WeekIndex) == 0x48, "ChenLingFesGameplayTargetItemViewModel.WeekIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
