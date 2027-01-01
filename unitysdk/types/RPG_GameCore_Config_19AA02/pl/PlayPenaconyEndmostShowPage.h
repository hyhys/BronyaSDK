#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYPENACONYENDMOSTSHOWPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F3A70)
#define RPG_GAMECORE_PLAYPENACONYENDMOSTSHOWPAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F3A40)
#define RPG_GAMECORE_PLAYPENACONYENDMOSTSHOWPAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F3A80)

namespace RPG::GameCore {
namespace offsets {
struct PlayPenaconyEndmostShowPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22869u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_OffsetX = 0x1Cu;
    static constexpr ::std::size_t kField_OffsetY = 0x20u;
    static constexpr ::std::size_t kField_Scale = 0x24u;
    static constexpr ::std::size_t kField_CustomHideEndMostIDs = 0x28u;
    static constexpr ::std::size_t kField_DisplayPath = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F3A70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F3A40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F3A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayPenaconyEndmostShowPage_TypeDefinitionIndex = 22869u;
#pragma pack(push, 1)
class PlayPenaconyEndmostShowPage : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 ID; // 0x18
    ::System::Int32 OffsetX; // 0x1C
    ::System::Int32 OffsetY; // 0x20
    ::System::Single Scale; // 0x24
    ::Il2CppArray<::System::UInt32>* CustomHideEndMostIDs; // 0x28
    ::System::String* DisplayPath; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYPENACONYENDMOSTSHOWPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYPENACONYENDMOSTSHOWPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayPenaconyEndmostShowPage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayPenaconyEndmostShowPage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYPENACONYENDMOSTSHOWPAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayPenaconyEndmostShowPage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYPENACONYENDMOSTSHOWPAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayPenaconyEndmostShowPage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayPenaconyEndmostShowPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYPENACONYENDMOSTSHOWPAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayPenaconyEndmostShowPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYPENACONYENDMOSTSHOWPAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayPenaconyEndmostShowPage) == 0x38, "PlayPenaconyEndmostShowPage size mismatch");
static_assert(offsetof(PlayPenaconyEndmostShowPage, ID) == 0x18, "PlayPenaconyEndmostShowPage.ID offset mismatch");
static_assert(offsetof(PlayPenaconyEndmostShowPage, OffsetX) == 0x1C, "PlayPenaconyEndmostShowPage.OffsetX offset mismatch");
static_assert(offsetof(PlayPenaconyEndmostShowPage, OffsetY) == 0x20, "PlayPenaconyEndmostShowPage.OffsetY offset mismatch");
static_assert(offsetof(PlayPenaconyEndmostShowPage, Scale) == 0x24, "PlayPenaconyEndmostShowPage.Scale offset mismatch");
static_assert(offsetof(PlayPenaconyEndmostShowPage, CustomHideEndMostIDs) == 0x28, "PlayPenaconyEndmostShowPage.CustomHideEndMostIDs offset mismatch");
static_assert(offsetof(PlayPenaconyEndmostShowPage, DisplayPath) == 0x30, "PlayPenaconyEndmostShowPage.DisplayPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
