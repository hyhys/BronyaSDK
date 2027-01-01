#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DIALOGUEEVENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D3DB0)
#define RPG_GAMECORE_DIALOGUEEVENTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6D3C60)

namespace RPG::GameCore {
namespace offsets {
struct DialogueEventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22114u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DialogueEventID = 0x10u;
    static constexpr ::std::size_t kField_SuccessCustomString = 0x18u;
    static constexpr ::std::size_t kField_FailureCustomString = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D3DB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6D3C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogueEventInfo_TypeDefinitionIndex = 22114u;
#pragma pack(push, 1)
class DialogueEventInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 DialogueEventID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* SuccessCustomString; // 0x18
    ::System::String* FailureCustomString; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEEVENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEEVENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueEventInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6D3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DialogueEventInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEEVENTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueEventInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEEVENTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogueEventInfo) == 0x28, "DialogueEventInfo size mismatch");
static_assert(offsetof(DialogueEventInfo, DialogueEventID) == 0x10, "DialogueEventInfo.DialogueEventID offset mismatch");
static_assert(offsetof(DialogueEventInfo, SuccessCustomString) == 0x18, "DialogueEventInfo.SuccessCustomString offset mismatch");
static_assert(offsetof(DialogueEventInfo, FailureCustomString) == 0x20, "DialogueEventInfo.FailureCustomString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
