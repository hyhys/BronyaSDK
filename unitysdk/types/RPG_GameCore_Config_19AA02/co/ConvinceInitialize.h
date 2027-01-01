#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CONVINCEINITIALIZE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B0760)
#define RPG_GAMECORE_CONVINCEINITIALIZE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B06E0)
#define RPG_GAMECORE_CONVINCEINITIALIZE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B07C0)

namespace RPG::GameCore {
namespace offsets {
struct ConvinceInitialize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22870u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseAnchor = 0x18u;
    static constexpr ::std::size_t kField_LeftActorUniqueName = 0x20u;
    static constexpr ::std::size_t kField_RightActorUniqueName = 0x28u;
    static constexpr ::std::size_t kField_LeftAnchorDataKey = 0x30u;
    static constexpr ::std::size_t kField_RightAnchorDataKey = 0x38u;
    static constexpr ::std::size_t kField_LeftBgTexture = 0x40u;
    static constexpr ::std::size_t kField_RightBgTexture = 0x48u;
    static constexpr ::std::size_t kField_LeftTextNameList = 0x50u;
    static constexpr ::std::size_t kField_RightDefaultTextName = 0x58u;
    static constexpr ::std::size_t kField_TurnNum = 0x68u;
    static constexpr ::std::size_t kField_InitHP = 0x6Cu;
    static constexpr ::std::size_t kField_SkillTypes = 0x70u;
    static constexpr ::std::size_t kField_SkillUseNum = 0x78u;
    static constexpr ::std::size_t kField_ConvinceGameplayNPCID = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B0760u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B06E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B07C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvinceInitialize_TypeDefinitionIndex = 22870u;
#pragma pack(push, 1)
class ConvinceInitialize : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* BaseAnchor; // 0x18
    ::System::String* LeftActorUniqueName; // 0x20
    ::System::String* RightActorUniqueName; // 0x28
    ::System::String* LeftAnchorDataKey; // 0x30
    ::System::String* RightAnchorDataKey; // 0x38
    ::System::String* LeftBgTexture; // 0x40
    ::System::String* RightBgTexture; // 0x48
    ::Il2CppArray<::RPG::Client::TextID>* LeftTextNameList; // 0x50
    ::RPG::Client::TextID RightDefaultTextName; // 0x58
    ::System::Int32 TurnNum; // 0x68
    ::System::Int32 InitHP; // 0x6C
    ::Il2CppArray<::RPG::GameCore::ConvinceTrickSkillType>* SkillTypes; // 0x70
    ::System::Int32 SkillUseNum; // 0x78
    ::System::UInt32 ConvinceGameplayNPCID; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONVINCEINITIALIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONVINCEINITIALIZE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConvinceInitialize**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConvinceInitialize** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONVINCEINITIALIZE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConvinceInitialize**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONVINCEINITIALIZE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConvinceInitialize*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConvinceInitialize* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONVINCEINITIALIZE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConvinceInitialize*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONVINCEINITIALIZE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvinceInitialize) == 0x80, "ConvinceInitialize size mismatch");
static_assert(offsetof(ConvinceInitialize, BaseAnchor) == 0x18, "ConvinceInitialize.BaseAnchor offset mismatch");
static_assert(offsetof(ConvinceInitialize, LeftActorUniqueName) == 0x20, "ConvinceInitialize.LeftActorUniqueName offset mismatch");
static_assert(offsetof(ConvinceInitialize, RightActorUniqueName) == 0x28, "ConvinceInitialize.RightActorUniqueName offset mismatch");
static_assert(offsetof(ConvinceInitialize, LeftAnchorDataKey) == 0x30, "ConvinceInitialize.LeftAnchorDataKey offset mismatch");
static_assert(offsetof(ConvinceInitialize, RightAnchorDataKey) == 0x38, "ConvinceInitialize.RightAnchorDataKey offset mismatch");
static_assert(offsetof(ConvinceInitialize, LeftBgTexture) == 0x40, "ConvinceInitialize.LeftBgTexture offset mismatch");
static_assert(offsetof(ConvinceInitialize, RightBgTexture) == 0x48, "ConvinceInitialize.RightBgTexture offset mismatch");
static_assert(offsetof(ConvinceInitialize, LeftTextNameList) == 0x50, "ConvinceInitialize.LeftTextNameList offset mismatch");
static_assert(offsetof(ConvinceInitialize, RightDefaultTextName) == 0x58, "ConvinceInitialize.RightDefaultTextName offset mismatch");
static_assert(offsetof(ConvinceInitialize, TurnNum) == 0x68, "ConvinceInitialize.TurnNum offset mismatch");
static_assert(offsetof(ConvinceInitialize, InitHP) == 0x6C, "ConvinceInitialize.InitHP offset mismatch");
static_assert(offsetof(ConvinceInitialize, SkillTypes) == 0x70, "ConvinceInitialize.SkillTypes offset mismatch");
static_assert(offsetof(ConvinceInitialize, SkillUseNum) == 0x78, "ConvinceInitialize.SkillUseNum offset mismatch");
static_assert(offsetof(ConvinceInitialize, ConvinceGameplayNPCID) == 0x7C, "ConvinceInitialize.ConvinceGameplayNPCID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
