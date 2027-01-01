#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PERFORMANCECAPTURENPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9BC160)
#define RPG_GAMECORE_PERFORMANCECAPTURENPC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9BBF20)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceCaptureNPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22893u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_NpcID = 0x1Cu;
    static constexpr ::std::size_t kField_DisableEmoGraph = 0x20u;
    static constexpr ::std::size_t kField_EnableStandByBreak = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9BC160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9BBF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceCaptureNPC_TypeDefinitionIndex = 22893u;
#pragma pack(push, 1)
class PerformanceCaptureNPC : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 NpcID; // 0x1C
    ::System::Boolean DisableEmoGraph; // 0x20
    ::System::Boolean EnableStandByBreak; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9BC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCECAPTURENPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCECAPTURENPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceCaptureNPC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9BBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceCaptureNPC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCECAPTURENPC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceCaptureNPC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCECAPTURENPC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceCaptureNPC) == 0x28, "PerformanceCaptureNPC size mismatch");
static_assert(offsetof(PerformanceCaptureNPC, CharacterUniqueName) == 0x10, "PerformanceCaptureNPC.CharacterUniqueName offset mismatch");
static_assert(offsetof(PerformanceCaptureNPC, GroupID) == 0x18, "PerformanceCaptureNPC.GroupID offset mismatch");
static_assert(offsetof(PerformanceCaptureNPC, NpcID) == 0x1C, "PerformanceCaptureNPC.NpcID offset mismatch");
static_assert(offsetof(PerformanceCaptureNPC, DisableEmoGraph) == 0x20, "PerformanceCaptureNPC.DisableEmoGraph offset mismatch");
static_assert(offsetof(PerformanceCaptureNPC, EnableStandByBreak) == 0x21, "PerformanceCaptureNPC.EnableStandByBreak offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
