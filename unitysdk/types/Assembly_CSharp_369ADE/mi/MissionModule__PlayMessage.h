#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONMODULE_PLAYMESSAGE_CLEAR_OFFSET UNITYSDK_OFFSET(0xFD0F0)

namespace RPG::Client {
namespace offsets {
struct MissionModule__PlayMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69264u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MessageSectionList = 0x0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFD0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionModule__PlayMessage_TypeDefinitionIndex = 69264u;
#pragma pack(push, 1)
struct MissionModule__PlayMessage {
    ::Il2CppList<::System::UInt32>* MessageSectionList; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONMODULE_PLAYMESSAGE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONMODULE_PLAYMESSAGE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionModule__PlayMessage) == 0x8, "MissionModule__PlayMessage size mismatch");
static_assert(offsetof(MissionModule__PlayMessage, MessageSectionList) == 0x0, "MissionModule__PlayMessage.MessageSectionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
