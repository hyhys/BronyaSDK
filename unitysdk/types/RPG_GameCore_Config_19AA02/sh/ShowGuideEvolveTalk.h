#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWGUIDEEVOLVETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC37CA0)
#define RPG_GAMECORE_SHOWGUIDEEVOLVETALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC37C70)
#define RPG_GAMECORE_SHOWGUIDEEVOLVETALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC37CB0)

namespace RPG::GameCore {
namespace offsets {
struct ShowGuideEvolveTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25440u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkIDList = 0x18u;
    static constexpr ::std::size_t kField_Season = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC37CA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC37C70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC37CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowGuideEvolveTalk_TypeDefinitionIndex = 25440u;
#pragma pack(push, 1)
class ShowGuideEvolveTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::UInt32>* TalkIDList; // 0x18
    ::System::UInt32 Season; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC37CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDEEVOLVETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDEEVOLVETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideEvolveTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC37C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideEvolveTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDEEVOLVETALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideEvolveTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDEEVOLVETALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideEvolveTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC37CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideEvolveTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDEEVOLVETALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideEvolveTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDEEVOLVETALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowGuideEvolveTalk) == 0x28, "ShowGuideEvolveTalk size mismatch");
static_assert(offsetof(ShowGuideEvolveTalk, TalkIDList) == 0x18, "ShowGuideEvolveTalk.TalkIDList offset mismatch");
static_assert(offsetof(ShowGuideEvolveTalk, Season) == 0x20, "ShowGuideEvolveTalk.Season offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
