#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F55AA80)
#define RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F55AA50)
#define RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F55AA90)
#define RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F55AD60)
#define RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F55AD90)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareAngleBetweenVCameraAndDir_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24415u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseRealCameraDir = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_SourceType = 0x30u;
    static constexpr ::std::size_t kField_CompareType = 0x38u;
    static constexpr ::std::size_t kField_CompareValue = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F55AA80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F55AA50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F55AA90u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F55AD60u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F55AD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareAngleBetweenVCameraAndDir_TypeDefinitionIndex = 24415u;
#pragma pack(push, 1)
class ByCompareAngleBetweenVCameraAndDir : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::Boolean UseRealCameraDir; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::RPG::GameCore::TargetEvaluator* SourceType; // 0x30
    ::RPG::GameCore::CompareType CompareType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::DynamicFloat* CompareValue; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F55AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F55AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F55AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F55AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F55AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREANGLEBETWEENVCAMERAANDDIR_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareAngleBetweenVCameraAndDir) == 0x48, "ByCompareAngleBetweenVCameraAndDir size mismatch");
static_assert(offsetof(ByCompareAngleBetweenVCameraAndDir, UseRealCameraDir) == 0x20, "ByCompareAngleBetweenVCameraAndDir.UseRealCameraDir offset mismatch");
static_assert(offsetof(ByCompareAngleBetweenVCameraAndDir, TargetType) == 0x28, "ByCompareAngleBetweenVCameraAndDir.TargetType offset mismatch");
static_assert(offsetof(ByCompareAngleBetweenVCameraAndDir, SourceType) == 0x30, "ByCompareAngleBetweenVCameraAndDir.SourceType offset mismatch");
static_assert(offsetof(ByCompareAngleBetweenVCameraAndDir, CompareType) == 0x38, "ByCompareAngleBetweenVCameraAndDir.CompareType offset mismatch");
static_assert(offsetof(ByCompareAngleBetweenVCameraAndDir, CompareValue) == 0x40, "ByCompareAngleBetweenVCameraAndDir.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
