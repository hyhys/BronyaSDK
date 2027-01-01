#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYVIDEOSEQUENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F63E0)
#define RPG_GAMECORE_PLAYVIDEOSEQUENCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F63B0)
#define RPG_GAMECORE_PLAYVIDEOSEQUENCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F63F0)

namespace RPG::GameCore {
namespace offsets {
struct PlayVideoSequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22961u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockAlias = 0x18u;
    static constexpr ::std::size_t kField_PrefabAlias = 0x20u;
    static constexpr ::std::size_t kField_GotoNext = 0x28u;
    static constexpr ::std::size_t kField_GotoNextImmediately = 0x29u;
    static constexpr ::std::size_t kField_VideoList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F63E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F63B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F63F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayVideoSequence_TypeDefinitionIndex = 22961u;
#pragma pack(push, 1)
class PlayVideoSequence : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* BlockAlias; // 0x18
    ::System::String* PrefabAlias; // 0x20
    ::System::Boolean GotoNext; // 0x28
    ::System::Boolean GotoNextImmediately; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppArray<::RPG::GameCore::VideoSequenceItem*>* VideoList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYVIDEOSEQUENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYVIDEOSEQUENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayVideoSequence**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayVideoSequence** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYVIDEOSEQUENCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayVideoSequence**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYVIDEOSEQUENCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayVideoSequence*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayVideoSequence* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYVIDEOSEQUENCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayVideoSequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYVIDEOSEQUENCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayVideoSequence) == 0x38, "PlayVideoSequence size mismatch");
static_assert(offsetof(PlayVideoSequence, BlockAlias) == 0x18, "PlayVideoSequence.BlockAlias offset mismatch");
static_assert(offsetof(PlayVideoSequence, PrefabAlias) == 0x20, "PlayVideoSequence.PrefabAlias offset mismatch");
static_assert(offsetof(PlayVideoSequence, GotoNext) == 0x28, "PlayVideoSequence.GotoNext offset mismatch");
static_assert(offsetof(PlayVideoSequence, GotoNextImmediately) == 0x29, "PlayVideoSequence.GotoNextImmediately offset mismatch");
static_assert(offsetof(PlayVideoSequence, VideoList) == 0x30, "PlayVideoSequence.VideoList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
