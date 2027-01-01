#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5F8F30)
#define RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5F8EC0)
#define RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5F8F70)
#define RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5F9190)
#define RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5F9200)

namespace RPG::GameCore {
namespace offsets {
struct ByTargetContainerRatioInRect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22686u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BindPhotographName = 0x20u;
    static constexpr ::std::size_t kField_ContainerFlagName = 0x28u;
    static constexpr ::std::size_t kField_Size = 0x30u;
    static constexpr ::std::size_t kField_Ratio = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5F8F30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5F8EC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5F8F70u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5F9190u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5F9200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByTargetContainerRatioInRect_TypeDefinitionIndex = 22686u;
#pragma pack(push, 1)
class ByTargetContainerRatioInRect : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* BindPhotographName; // 0x20
    ::System::String* ContainerFlagName; // 0x28
    ::RPG::GameCore::PhotoGraphTargetSize* Size; // 0x30
    ::System::Single Ratio; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5F8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetContainerRatioInRect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5F8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByTargetContainerRatioInRect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetContainerRatioInRect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetContainerRatioInRect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5F8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByTargetContainerRatioInRect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetContainerRatioInRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetContainerRatioInRect**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5F9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByTargetContainerRatioInRect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetContainerRatioInRect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetContainerRatioInRect*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5F9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByTargetContainerRatioInRect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetContainerRatioInRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETCONTAINERRATIOINRECT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByTargetContainerRatioInRect) == 0x40, "ByTargetContainerRatioInRect size mismatch");
static_assert(offsetof(ByTargetContainerRatioInRect, BindPhotographName) == 0x20, "ByTargetContainerRatioInRect.BindPhotographName offset mismatch");
static_assert(offsetof(ByTargetContainerRatioInRect, ContainerFlagName) == 0x28, "ByTargetContainerRatioInRect.ContainerFlagName offset mismatch");
static_assert(offsetof(ByTargetContainerRatioInRect, Size) == 0x30, "ByTargetContainerRatioInRect.Size offset mismatch");
static_assert(offsetof(ByTargetContainerRatioInRect, Ratio) == 0x38, "ByTargetContainerRatioInRect.Ratio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
