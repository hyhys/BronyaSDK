#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueValueChangeType.h"

#define RPG_GAMECORE_ROGUEVALUECHANGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFED80)
#define RPG_GAMECORE_ROGUEVALUECHANGEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAFEC40)

namespace RPG::GameCore {
namespace offsets {
struct RogueValueChangeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10901u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangeType = 0x10u;
    static constexpr ::std::size_t kField_ChangeValue = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFED80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAFEC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueValueChangeInfo_TypeDefinitionIndex = 10901u;
#pragma pack(push, 1)
class RogueValueChangeInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::RogueValueChangeType ChangeType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::Double ChangeValue; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEVALUECHANGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEVALUECHANGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueValueChangeInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAFEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueValueChangeInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEVALUECHANGEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueValueChangeInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEVALUECHANGEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueValueChangeInfo) == 0x20, "RogueValueChangeInfo size mismatch");
static_assert(offsetof(RogueValueChangeInfo, ChangeType) == 0x10, "RogueValueChangeInfo.ChangeType offset mismatch");
static_assert(offsetof(RogueValueChangeInfo, ChangeValue) == 0x18, "RogueValueChangeInfo.ChangeValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
