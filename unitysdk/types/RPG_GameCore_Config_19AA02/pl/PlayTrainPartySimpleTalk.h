#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYTRAINPARTYSIMPLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F5EA0)
#define RPG_GAMECORE_PLAYTRAINPARTYSIMPLETALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F5E70)
#define RPG_GAMECORE_PLAYTRAINPARTYSIMPLETALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F5EB0)

namespace RPG::GameCore {
namespace offsets {
struct PlayTrainPartySimpleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23418u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SimpleTalkList = 0x18u;
    static constexpr ::std::size_t kField_IsAutoFinish = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F5EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F5E70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F5EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayTrainPartySimpleTalk_TypeDefinitionIndex = 23418u;
#pragma pack(push, 1)
class PlayTrainPartySimpleTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TrainPartySimpleTalkData*>* SimpleTalkList; // 0x18
    ::System::Boolean IsAutoFinish; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYTRAINPARTYSIMPLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYTRAINPARTYSIMPLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayTrainPartySimpleTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayTrainPartySimpleTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYTRAINPARTYSIMPLETALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayTrainPartySimpleTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYTRAINPARTYSIMPLETALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayTrainPartySimpleTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayTrainPartySimpleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYTRAINPARTYSIMPLETALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayTrainPartySimpleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYTRAINPARTYSIMPLETALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayTrainPartySimpleTalk) == 0x28, "PlayTrainPartySimpleTalk size mismatch");
static_assert(offsetof(PlayTrainPartySimpleTalk, SimpleTalkList) == 0x18, "PlayTrainPartySimpleTalk.SimpleTalkList offset mismatch");
static_assert(offsetof(PlayTrainPartySimpleTalk, IsAutoFinish) == 0x20, "PlayTrainPartySimpleTalk.IsAutoFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
