#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftSettleViewModel.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC3DD0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_GET_EXAMINERCOMMENT_OFFSET UNITYSDK_OFFSET(0xEAC3D90)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_SET_EXAMINERCOMMENT_OFFSET UNITYSDK_OFFSET(0xEAC3DA0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_GET_EXAMCONFIG_OFFSET UNITYSDK_OFFSET(0xEAC3DB0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_SET_EXAMCONFIG_OFFSET UNITYSDK_OFFSET(0xEAC3DC0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_ONCONTINUE_OFFSET UNITYSDK_OFFSET(0xEAC3E30)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_ONCONFIRM_OFFSET UNITYSDK_OFFSET(0xEAC40E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_EXIT_OFFSET UNITYSDK_OFFSET(0xEAC3E80)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftExamSettleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84418u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExamConfig_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_ExaminerComment_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC3DD0u;
    static constexpr ::std::uintptr_t kRva_get_ExaminerComment = 0xEAC3D90u;
    static constexpr int kSlot_get_ExaminerComment = 15;
    static constexpr ::std::uintptr_t kRva_set_ExaminerComment = 0xEAC3DA0u;
    static constexpr ::std::uintptr_t kRva_get_ExamConfig = 0xEAC3DB0u;
    static constexpr ::std::uintptr_t kRva_set_ExamConfig = 0xEAC3DC0u;
    static constexpr ::std::uintptr_t kRva_m_OnContinue = 0xEAC3E30u;
    static constexpr int kSlot_m_OnContinue = 13;
    static constexpr ::std::uintptr_t kRva_m_OnConfirm = 0xEAC40E0u;
    static constexpr int kSlot_m_OnConfirm = 14;
    static constexpr ::std::uintptr_t kRva_m_Exit = 0xEAC3E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftExamSettleViewModel_TypeDefinitionIndex = 84418u;
#pragma pack(push, 1)
class MechCraftExamSettleViewModel : public ::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel {
public:
    ::GGHEGHCAIEH* m_ExamConfig_k_u_BackingField; // 0x88
    ::FPPPPDMFMCC* m_ExaminerComment_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExaminerComment = ::FPPPPDMFMCC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExaminerComment { static constexpr ::std::uintptr_t rva = 0xEAC3D90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ExaminerComment"; using Fn = Fn_get_ExaminerComment; };
    ::FPPPPDMFMCC* get_ExaminerComment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_GET_EXAMINERCOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPPPPDMFMCC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_GET_EXAMINERCOMMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FPPPPDMFMCC* CallVirtual_get_ExaminerComment() {
        return ::unitysdk::invoke_virtual<::FPPPPDMFMCC*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_ExaminerComment = ::System::Void (*)(void*, ::FPPPPDMFMCC*, const ::MethodInfo*);
    struct Hook_set_ExaminerComment { static constexpr ::std::uintptr_t rva = 0xEAC3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExaminerComment"; using Fn = Fn_set_ExaminerComment; };
    ::System::Void set_ExaminerComment(::FPPPPDMFMCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_SET_EXAMINERCOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPPPPDMFMCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_SET_EXAMINERCOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExamConfig = ::GGHEGHCAIEH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamConfig { static constexpr ::std::uintptr_t rva = 0xEAC3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExamConfig"; using Fn = Fn_get_ExamConfig; };
    ::GGHEGHCAIEH* get_ExamConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_GET_EXAMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGHEGHCAIEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_GET_EXAMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExamConfig = ::System::Void (*)(void*, ::GGHEGHCAIEH*, const ::MethodInfo*);
    struct Hook_set_ExamConfig { static constexpr ::std::uintptr_t rva = 0xEAC3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExamConfig"; using Fn = Fn_set_ExamConfig; };
    ::System::Void set_ExamConfig(::GGHEGHCAIEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_SET_EXAMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGHEGHCAIEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_SET_EXAMCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnContinue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnContinue { static constexpr ::std::uintptr_t rva = 0xEAC3E30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnContinue"; using Fn = Fn_m_OnContinue; };
    ::System::Void m_OnContinue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_ONCONTINUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_ONCONTINUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnContinue() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnConfirm { static constexpr ::std::uintptr_t rva = 0xEAC40E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnConfirm"; using Fn = Fn_m_OnConfirm; };
    ::System::Void m_OnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_ONCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_ONCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnConfirm() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Exit { static constexpr ::std::uintptr_t rva = 0xEAC3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Exit"; using Fn = Fn_m_Exit; };
    ::System::Void m_Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTEXAMSETTLEVIEWMODEL_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftExamSettleViewModel) == 0x98, "MechCraftExamSettleViewModel size mismatch");
static_assert(offsetof(MechCraftExamSettleViewModel, m_ExamConfig_k_u_BackingField) == 0x88, "MechCraftExamSettleViewModel.m_ExamConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftExamSettleViewModel, m_ExaminerComment_k_u_BackingField) == 0x90, "MechCraftExamSettleViewModel.m_ExaminerComment_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
