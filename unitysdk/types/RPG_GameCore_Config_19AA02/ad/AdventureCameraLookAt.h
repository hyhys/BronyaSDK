#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseAdventureCameraLookAt.h"

#define RPG_GAMECORE_ADVENTURECAMERALOOKAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F47E240)
#define RPG_GAMECORE_ADVENTURECAMERALOOKAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F47E200)
#define RPG_GAMECORE_ADVENTURECAMERALOOKAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F47E250)

namespace RPG::GameCore {
namespace offsets {
struct AdventureCameraLookAt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21492u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reset = 0x60u;
    static constexpr ::std::size_t kField_LookAtTarget = 0x68u;
    static constexpr ::std::size_t kField_LookAtTargetAreaName = 0x70u;
    static constexpr ::std::size_t kField_LookAtTargetAnchorName = 0x78u;
    static constexpr ::std::size_t kField_LookAtGroupID = 0x80u;
    static constexpr ::std::size_t kField_LookAtID = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F47E240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F47E200u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F47E250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCameraLookAt_TypeDefinitionIndex = 21492u;
#pragma pack(push, 1)
class AdventureCameraLookAt : public ::RPG::GameCore::BaseAdventureCameraLookAt {
public:
    ::System::Boolean Reset; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::RPG::GameCore::TargetEvaluator* LookAtTarget; // 0x68
    ::RPG::GameCore::DynamicString* LookAtTargetAreaName; // 0x70
    ::RPG::GameCore::DynamicString* LookAtTargetAnchorName; // 0x78
    ::RPG::GameCore::DynamicFloat* LookAtGroupID; // 0x80
    ::RPG::GameCore::DynamicFloat* LookAtID; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F47E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECAMERALOOKAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECAMERALOOKAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraLookAt**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F47E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCameraLookAt** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECAMERALOOKAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraLookAt**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECAMERALOOKAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraLookAt*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F47E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCameraLookAt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECAMERALOOKAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraLookAt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECAMERALOOKAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCameraLookAt) == 0x90, "AdventureCameraLookAt size mismatch");
static_assert(offsetof(AdventureCameraLookAt, Reset) == 0x60, "AdventureCameraLookAt.Reset offset mismatch");
static_assert(offsetof(AdventureCameraLookAt, LookAtTarget) == 0x68, "AdventureCameraLookAt.LookAtTarget offset mismatch");
static_assert(offsetof(AdventureCameraLookAt, LookAtTargetAreaName) == 0x70, "AdventureCameraLookAt.LookAtTargetAreaName offset mismatch");
static_assert(offsetof(AdventureCameraLookAt, LookAtTargetAnchorName) == 0x78, "AdventureCameraLookAt.LookAtTargetAnchorName offset mismatch");
static_assert(offsetof(AdventureCameraLookAt, LookAtGroupID) == 0x80, "AdventureCameraLookAt.LookAtGroupID offset mismatch");
static_assert(offsetof(AdventureCameraLookAt, LookAtID) == 0x88, "AdventureCameraLookAt.LookAtID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
