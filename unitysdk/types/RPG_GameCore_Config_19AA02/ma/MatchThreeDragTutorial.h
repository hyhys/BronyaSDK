#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_MATCHTHREEDRAGTUTORIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F919940)
#define RPG_GAMECORE_MATCHTHREEDRAGTUTORIAL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F919910)
#define RPG_GAMECORE_MATCHTHREEDRAGTUTORIAL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F919950)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeDragTutorial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21971u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::size_t kField_EnableMatchHint = 0x19u;
    static constexpr ::std::size_t kField_MaskPos = 0x20u;
    static constexpr ::std::size_t kField_DragablePos = 0x28u;
    static constexpr ::std::size_t kField_DragStart = 0x30u;
    static constexpr ::std::size_t kField_DragEnd = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F919940u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F919910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F919950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeDragTutorial_TypeDefinitionIndex = 21971u;
#pragma pack(push, 1)
class MatchThreeDragTutorial : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Enable; // 0x18
    ::System::Boolean EnableMatchHint; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::Il2CppArray<::RPG::MVector2>* MaskPos; // 0x20
    ::Il2CppArray<::RPG::MVector2>* DragablePos; // 0x28
    ::RPG::MVector2 DragStart; // 0x30
    ::RPG::MVector2 DragEnd; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F919940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEDRAGTUTORIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEDRAGTUTORIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeDragTutorial**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F919910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeDragTutorial** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEDRAGTUTORIAL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeDragTutorial**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEDRAGTUTORIAL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeDragTutorial*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F919950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeDragTutorial* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEDRAGTUTORIAL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeDragTutorial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEDRAGTUTORIAL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeDragTutorial) == 0x40, "MatchThreeDragTutorial size mismatch");
static_assert(offsetof(MatchThreeDragTutorial, Enable) == 0x18, "MatchThreeDragTutorial.Enable offset mismatch");
static_assert(offsetof(MatchThreeDragTutorial, EnableMatchHint) == 0x19, "MatchThreeDragTutorial.EnableMatchHint offset mismatch");
static_assert(offsetof(MatchThreeDragTutorial, MaskPos) == 0x20, "MatchThreeDragTutorial.MaskPos offset mismatch");
static_assert(offsetof(MatchThreeDragTutorial, DragablePos) == 0x28, "MatchThreeDragTutorial.DragablePos offset mismatch");
static_assert(offsetof(MatchThreeDragTutorial, DragStart) == 0x30, "MatchThreeDragTutorial.DragStart offset mismatch");
static_assert(offsetof(MatchThreeDragTutorial, DragEnd) == 0x38, "MatchThreeDragTutorial.DragEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
