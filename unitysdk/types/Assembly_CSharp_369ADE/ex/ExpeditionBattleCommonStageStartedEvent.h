#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLECOMMONSTAGESTARTEDEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A5D90)
#define RPG_CLIENT_EXPEDITIONBATTLECOMMONSTAGESTARTEDEVENT_GET_LEVELINDEX_OFFSET UNITYSDK_OFFSET(0xE1A5D70)
#define RPG_CLIENT_EXPEDITIONBATTLECOMMONSTAGESTARTEDEVENT_SET_LEVELINDEX_OFFSET UNITYSDK_OFFSET(0xE1A5D80)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleCommonStageStartedEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66496u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A5D90u;
    static constexpr ::std::uintptr_t kRva_get_LevelIndex = 0xE1A5D70u;
    static constexpr ::std::uintptr_t kRva_set_LevelIndex = 0xE1A5D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleCommonStageStartedEvent_TypeDefinitionIndex = 66496u;
#pragma pack(push, 1)
class ExpeditionBattleCommonStageStartedEvent : public ::Il2CppObject {
public:
    ::System::UInt32 m_LevelIndex_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLECOMMONSTAGESTARTEDEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLECOMMONSTAGESTARTEDEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelIndex { static constexpr ::std::uintptr_t rva = 0xE1A5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelIndex"; using Fn = Fn_get_LevelIndex; };
    ::System::UInt32 get_LevelIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLECOMMONSTAGESTARTEDEVENT_GET_LEVELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLECOMMONSTAGESTARTEDEVENT_GET_LEVELINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelIndex { static constexpr ::std::uintptr_t rva = 0xE1A5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelIndex"; using Fn = Fn_set_LevelIndex; };
    ::System::Void set_LevelIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLECOMMONSTAGESTARTEDEVENT_SET_LEVELINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLECOMMONSTAGESTARTEDEVENT_SET_LEVELINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleCommonStageStartedEvent) == 0x18, "ExpeditionBattleCommonStageStartedEvent size mismatch");
static_assert(offsetof(ExpeditionBattleCommonStageStartedEvent, m_LevelIndex_k_u_BackingField) == 0x10, "ExpeditionBattleCommonStageStartedEvent.m_LevelIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
