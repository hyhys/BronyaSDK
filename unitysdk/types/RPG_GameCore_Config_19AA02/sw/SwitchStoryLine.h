#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHSTORYLINE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA0090)
#define RPG_GAMECORE_SWITCHSTORYLINE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCA0060)
#define RPG_GAMECORE_SWITCHSTORYLINE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCA00A0)

namespace RPG::GameCore {
namespace offsets {
struct SwitchStoryLine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21751u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryLineID = 0x18u;
    static constexpr ::std::size_t kField_EntryID = 0x1Cu;
    static constexpr ::std::size_t kField_LoadingType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA0090u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCA0060u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCA00A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchStoryLine_TypeDefinitionIndex = 21751u;
#pragma pack(push, 1)
class SwitchStoryLine : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 StoryLineID; // 0x18
    ::System::UInt32 EntryID; // 0x1C
    ::System::UInt32 LoadingType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHSTORYLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHSTORYLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchStoryLine**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCA0060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchStoryLine** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHSTORYLINE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchStoryLine**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHSTORYLINE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchStoryLine*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCA00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchStoryLine* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHSTORYLINE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchStoryLine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHSTORYLINE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchStoryLine) == 0x28, "SwitchStoryLine size mismatch");
static_assert(offsetof(SwitchStoryLine, StoryLineID) == 0x18, "SwitchStoryLine.StoryLineID offset mismatch");
static_assert(offsetof(SwitchStoryLine, EntryID) == 0x1C, "SwitchStoryLine.EntryID offset mismatch");
static_assert(offsetof(SwitchStoryLine, LoadingType) == 0x20, "SwitchStoryLine.LoadingType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
