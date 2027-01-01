#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF5C3A0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSVIEWMODEL_GET_NODEVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xEF5D650)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSVIEWMODEL_SET_NODEVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xEF5D660)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameProgressViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83946u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WindowService = 0x20u;
    static constexpr ::std::size_t kField_m_NodeViewModels_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GameFlowService = 0x30u;
    static constexpr ::std::size_t kField_CurNodeID = 0x38u;
    static constexpr ::std::size_t kField_Progress = 0x3Cu;
    static constexpr ::std::size_t kField_CurAreaID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF5C3A0u;
    static constexpr ::std::uintptr_t kRva_get_NodeViewModels = 0xEF5D650u;
    static constexpr ::std::uintptr_t kRva_set_NodeViewModels = 0xEF5D660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameProgressViewModel_TypeDefinitionIndex = 83946u;
#pragma pack(push, 1)
class PixAirGameProgressViewModel : public ::Sofa::BaseViewModel {
public:
    ::KIICEFFNEGG* m_WindowService; // 0x20
    ::Il2CppList<::RPG::Client::PixAir::PixAirGameProgressNodeViewModel*>* m_NodeViewModels_k_u_BackingField; // 0x28
    ::JIAPCHALLMF* m_GameFlowService; // 0x30
    ::System::UInt32 CurNodeID; // 0x38
    ::System::Single Progress; // 0x3C
    ::System::UInt32 CurAreaID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KIICEFFNEGG*, ::JIAPCHALLMF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF5C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KIICEFFNEGG* a1, ::JIAPCHALLMF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIICEFFNEGG*, ::JIAPCHALLMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_NodeViewModels = ::Il2CppList<::RPG::Client::PixAir::PixAirGameProgressNodeViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeViewModels { static constexpr ::std::uintptr_t rva = 0xEF5D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeViewModels"; using Fn = Fn_get_NodeViewModels; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirGameProgressNodeViewModel*>* get_NodeViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSVIEWMODEL_GET_NODEVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirGameProgressNodeViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSVIEWMODEL_GET_NODEVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeViewModels = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirGameProgressNodeViewModel*>*, const ::MethodInfo*);
    struct Hook_set_NodeViewModels { static constexpr ::std::uintptr_t rva = 0xEF5D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeViewModels"; using Fn = Fn_set_NodeViewModels; };
    ::System::Void set_NodeViewModels(::Il2CppList<::RPG::Client::PixAir::PixAirGameProgressNodeViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSVIEWMODEL_SET_NODEVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirGameProgressNodeViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSVIEWMODEL_SET_NODEVIEWMODELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameProgressViewModel) == 0x48, "PixAirGameProgressViewModel size mismatch");
static_assert(offsetof(PixAirGameProgressViewModel, m_WindowService) == 0x20, "PixAirGameProgressViewModel.m_WindowService offset mismatch");
static_assert(offsetof(PixAirGameProgressViewModel, m_NodeViewModels_k_u_BackingField) == 0x28, "PixAirGameProgressViewModel.m_NodeViewModels_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameProgressViewModel, m_GameFlowService) == 0x30, "PixAirGameProgressViewModel.m_GameFlowService offset mismatch");
static_assert(offsetof(PixAirGameProgressViewModel, CurNodeID) == 0x38, "PixAirGameProgressViewModel.CurNodeID offset mismatch");
static_assert(offsetof(PixAirGameProgressViewModel, Progress) == 0x3C, "PixAirGameProgressViewModel.Progress offset mismatch");
static_assert(offsetof(PixAirGameProgressViewModel, CurAreaID) == 0x40, "PixAirGameProgressViewModel.CurAreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
