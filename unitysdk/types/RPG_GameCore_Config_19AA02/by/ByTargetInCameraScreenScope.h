#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CameraScreenScopeMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5FA800)
#define RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5FA780)
#define RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5FA860)
#define RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5FABC0)
#define RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5FAC40)

namespace RPG::GameCore {
namespace offsets {
struct ByTargetInCameraScreenScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21238u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_ScreenHeightDetectRatio = 0x28u;
    static constexpr ::std::size_t kField_ScreenWidthDetectRatio = 0x2Cu;
    static constexpr ::std::size_t kField_CenterOffsetRatioX = 0x30u;
    static constexpr ::std::size_t kField_CenterOffsetRatioY = 0x34u;
    static constexpr ::std::size_t kField_ScopeMode = 0x38u;
    static constexpr ::std::size_t kField_EnableBlockDetect = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5FA800u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5FA780u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5FA860u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5FABC0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5FAC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByTargetInCameraScreenScope_TypeDefinitionIndex = 21238u;
#pragma pack(push, 1)
class ByTargetInCameraScreenScope : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::Single ScreenHeightDetectRatio; // 0x28
    ::System::Single ScreenWidthDetectRatio; // 0x2C
    ::System::Single CenterOffsetRatioX; // 0x30
    ::System::Single CenterOffsetRatioY; // 0x34
    ::RPG::GameCore::CameraScreenScopeMode ScopeMode; // 0x38
    ::System::Boolean EnableBlockDetect; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5FA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetInCameraScreenScope**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5FA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByTargetInCameraScreenScope** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetInCameraScreenScope**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetInCameraScreenScope*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5FA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByTargetInCameraScreenScope* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetInCameraScreenScope*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetInCameraScreenScope**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5FABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByTargetInCameraScreenScope** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetInCameraScreenScope**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetInCameraScreenScope*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5FAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByTargetInCameraScreenScope* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetInCameraScreenScope*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETINCAMERASCREENSCOPE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByTargetInCameraScreenScope) == 0x40, "ByTargetInCameraScreenScope size mismatch");
static_assert(offsetof(ByTargetInCameraScreenScope, TargetType) == 0x20, "ByTargetInCameraScreenScope.TargetType offset mismatch");
static_assert(offsetof(ByTargetInCameraScreenScope, ScreenHeightDetectRatio) == 0x28, "ByTargetInCameraScreenScope.ScreenHeightDetectRatio offset mismatch");
static_assert(offsetof(ByTargetInCameraScreenScope, ScreenWidthDetectRatio) == 0x2C, "ByTargetInCameraScreenScope.ScreenWidthDetectRatio offset mismatch");
static_assert(offsetof(ByTargetInCameraScreenScope, CenterOffsetRatioX) == 0x30, "ByTargetInCameraScreenScope.CenterOffsetRatioX offset mismatch");
static_assert(offsetof(ByTargetInCameraScreenScope, CenterOffsetRatioY) == 0x34, "ByTargetInCameraScreenScope.CenterOffsetRatioY offset mismatch");
static_assert(offsetof(ByTargetInCameraScreenScope, ScopeMode) == 0x38, "ByTargetInCameraScreenScope.ScopeMode offset mismatch");
static_assert(offsetof(ByTargetInCameraScreenScope, EnableBlockDetect) == 0x3C, "ByTargetInCameraScreenScope.EnableBlockDetect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
