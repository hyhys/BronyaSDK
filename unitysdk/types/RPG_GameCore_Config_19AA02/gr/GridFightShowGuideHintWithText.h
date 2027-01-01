#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_GRIDFIGHTSHOWGUIDEHINTWITHTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E3F20)
#define RPG_GAMECORE_GRIDFIGHTSHOWGUIDEHINTWITHTEXT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7E3EF0)
#define RPG_GAMECORE_GRIDFIGHTSHOWGUIDEHINTWITHTEXT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7E3F30)

namespace RPG::GameCore {
namespace offsets {
struct GridFightShowGuideHintWithText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20951u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkID = 0x18u;
    static constexpr ::std::size_t kField_TargetEvent = 0x20u;
    static constexpr ::std::size_t kField_IsBegin = 0x28u;
    static constexpr ::std::size_t kField_IsEnd = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E3F20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7E3EF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7E3F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShowGuideHintWithText_TypeDefinitionIndex = 20951u;
#pragma pack(push, 1)
class GridFightShowGuideHintWithText : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 TalkID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TargetEvent; // 0x20
    ::System::Boolean IsBegin; // 0x28
    ::System::Boolean IsEnd; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWGUIDEHINTWITHTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWGUIDEHINTWITHTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowGuideHintWithText**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7E3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightShowGuideHintWithText** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWGUIDEHINTWITHTEXT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowGuideHintWithText**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWGUIDEHINTWITHTEXT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowGuideHintWithText*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7E3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightShowGuideHintWithText* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWGUIDEHINTWITHTEXT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowGuideHintWithText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWGUIDEHINTWITHTEXT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShowGuideHintWithText) == 0x30, "GridFightShowGuideHintWithText size mismatch");
static_assert(offsetof(GridFightShowGuideHintWithText, TalkID) == 0x18, "GridFightShowGuideHintWithText.TalkID offset mismatch");
static_assert(offsetof(GridFightShowGuideHintWithText, TargetEvent) == 0x20, "GridFightShowGuideHintWithText.TargetEvent offset mismatch");
static_assert(offsetof(GridFightShowGuideHintWithText, IsBegin) == 0x28, "GridFightShowGuideHintWithText.IsBegin offset mismatch");
static_assert(offsetof(GridFightShowGuideHintWithText, IsEnd) == 0x29, "GridFightShowGuideHintWithText.IsEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
