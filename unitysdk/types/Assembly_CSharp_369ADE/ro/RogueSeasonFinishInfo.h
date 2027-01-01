#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUESEASONFINISHINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D7760)
#define RPG_CLIENT_ROGUESEASONFINISHINFO_QUITROGUEMAP_OFFSET UNITYSDK_OFFSET(0xF3D77F0)

namespace RPG::Client {
namespace offsets {
struct RogueSeasonFinishInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70603u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LineupInfo = 0x10u;
    static constexpr ::std::size_t kField_RogueFinishInfo = 0x18u;
    static constexpr ::std::size_t kField_m_SceneInfo = 0x20u;
    static constexpr ::std::size_t kField_AlreadyFinish = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D7760u;
    static constexpr ::std::uintptr_t kRva_QuitRogueMap = 0xF3D77F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueSeasonFinishInfo_TypeDefinitionIndex = 70603u;
#pragma pack(push, 1)
class RogueSeasonFinishInfo : public ::Il2CppObject {
public:
    ::PKPICFPDHEO* m_LineupInfo; // 0x10
    ::RPG::Client::RogueFinishInfo* RogueFinishInfo; // 0x18
    ::KHNBFDNKLHE* m_SceneInfo; // 0x20
    ::System::Boolean AlreadyFinish; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IMOIBEFBKCL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMOIBEFBKCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESEASONFINISHINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMOIBEFBKCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESEASONFINISHINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QuitRogueMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QuitRogueMap { static constexpr ::std::uintptr_t rva = 0xF3D77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitRogueMap"; using Fn = Fn_QuitRogueMap; };
    ::System::Void QuitRogueMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESEASONFINISHINFO_QUITROGUEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESEASONFINISHINFO_QUITROGUEMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueSeasonFinishInfo) == 0x30, "RogueSeasonFinishInfo size mismatch");
static_assert(offsetof(RogueSeasonFinishInfo, m_LineupInfo) == 0x10, "RogueSeasonFinishInfo.m_LineupInfo offset mismatch");
static_assert(offsetof(RogueSeasonFinishInfo, RogueFinishInfo) == 0x18, "RogueSeasonFinishInfo.RogueFinishInfo offset mismatch");
static_assert(offsetof(RogueSeasonFinishInfo, m_SceneInfo) == 0x20, "RogueSeasonFinishInfo.m_SceneInfo offset mismatch");
static_assert(offsetof(RogueSeasonFinishInfo, AlreadyFinish) == 0x28, "RogueSeasonFinishInfo.AlreadyFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
