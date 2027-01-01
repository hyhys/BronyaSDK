#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCF3090)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_GET_TARGETSCORE_OFFSET UNITYSDK_OFFSET(0xDCF35F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_SET_TARGETSCORE_OFFSET UNITYSDK_OFFSET(0xDCF30B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xDCF4040)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xDCF36A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDCF4090)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDCF3630)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayScoreItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86825u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetScore = 0x20u;
    static constexpr ::std::size_t kField_m_Progress = 0x24u;
    static constexpr ::std::size_t kField_m_IsFinished = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCF3090u;
    static constexpr ::std::uintptr_t kRva_get_TargetScore = 0xDCF35F0u;
    static constexpr ::std::uintptr_t kRva_set_TargetScore = 0xDCF30B0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xDCF4040u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xDCF36A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xDCF4090u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xDCF3630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayScoreItemViewModel_TypeDefinitionIndex = 86825u;
#pragma pack(push, 1)
class ChenLingFesGameplayScoreItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::System::Int32 m_TargetScore; // 0x20
    ::System::Single m_Progress; // 0x24
    ::System::Boolean m_IsFinished; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCF3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetScore = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetScore { static constexpr ::std::uintptr_t rva = 0xDCF35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetScore"; using Fn = Fn_get_TargetScore; };
    ::System::Int32 get_TargetScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_GET_TARGETSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_GET_TARGETSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetScore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TargetScore { static constexpr ::std::uintptr_t rva = 0xDCF30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetScore"; using Fn = Fn_set_TargetScore; };
    ::System::Void set_TargetScore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_SET_TARGETSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_SET_TARGETSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xDCF4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xDCF36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xDCF4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xDCF3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYSCOREITEMVIEWMODEL_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayScoreItemViewModel) == 0x30, "ChenLingFesGameplayScoreItemViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreItemViewModel, m_TargetScore) == 0x20, "ChenLingFesGameplayScoreItemViewModel.m_TargetScore offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreItemViewModel, m_Progress) == 0x24, "ChenLingFesGameplayScoreItemViewModel.m_Progress offset mismatch");
static_assert(offsetof(ChenLingFesGameplayScoreItemViewModel, m_IsFinished) == 0x28, "ChenLingFesGameplayScoreItemViewModel.m_IsFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
