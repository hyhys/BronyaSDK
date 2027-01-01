#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F540400)
#define RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5403D0)
#define RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F540410)
#define RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F540630)
#define RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F540660)

namespace RPG::GameCore {
namespace offsets {
struct ByAnchorAngleDiffWithMainCameraOverThan_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23344u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x20u;
    static constexpr ::std::size_t kField_AnchorName = 0x28u;
    static constexpr ::std::size_t kField_LevelAreaCameraKey = 0x30u;
    static constexpr ::std::size_t kField_Angle = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F540400u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5403D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F540410u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F540630u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F540660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByAnchorAngleDiffWithMainCameraOverThan_TypeDefinitionIndex = 23344u;
#pragma pack(push, 1)
class ByAnchorAngleDiffWithMainCameraOverThan : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* AreaName; // 0x20
    ::System::String* AnchorName; // 0x28
    ::RPG::GameCore::DynamicString* LevelAreaCameraKey; // 0x30
    ::System::Single Angle; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F540400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByAnchorAngleDiffWithMainCameraOverThan**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5403D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByAnchorAngleDiffWithMainCameraOverThan** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByAnchorAngleDiffWithMainCameraOverThan**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByAnchorAngleDiffWithMainCameraOverThan*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F540410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByAnchorAngleDiffWithMainCameraOverThan* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByAnchorAngleDiffWithMainCameraOverThan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByAnchorAngleDiffWithMainCameraOverThan**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F540630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByAnchorAngleDiffWithMainCameraOverThan** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByAnchorAngleDiffWithMainCameraOverThan**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByAnchorAngleDiffWithMainCameraOverThan*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F540660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByAnchorAngleDiffWithMainCameraOverThan* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByAnchorAngleDiffWithMainCameraOverThan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYANCHORANGLEDIFFWITHMAINCAMERAOVERTHAN_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByAnchorAngleDiffWithMainCameraOverThan) == 0x40, "ByAnchorAngleDiffWithMainCameraOverThan size mismatch");
static_assert(offsetof(ByAnchorAngleDiffWithMainCameraOverThan, AreaName) == 0x20, "ByAnchorAngleDiffWithMainCameraOverThan.AreaName offset mismatch");
static_assert(offsetof(ByAnchorAngleDiffWithMainCameraOverThan, AnchorName) == 0x28, "ByAnchorAngleDiffWithMainCameraOverThan.AnchorName offset mismatch");
static_assert(offsetof(ByAnchorAngleDiffWithMainCameraOverThan, LevelAreaCameraKey) == 0x30, "ByAnchorAngleDiffWithMainCameraOverThan.LevelAreaCameraKey offset mismatch");
static_assert(offsetof(ByAnchorAngleDiffWithMainCameraOverThan, Angle) == 0x38, "ByAnchorAngleDiffWithMainCameraOverThan.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
