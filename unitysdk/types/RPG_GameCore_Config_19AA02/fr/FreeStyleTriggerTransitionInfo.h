#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FREESTYLETRIGGERTRANSITIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F795760)
#define RPG_GAMECORE_FREESTYLETRIGGERTRANSITIONINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F795650)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleTriggerTransitionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17722u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NextUniqueName = 0x10u;
    static constexpr ::std::size_t kField_Weight = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F795760u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F795650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleTriggerTransitionInfo_TypeDefinitionIndex = 17722u;
#pragma pack(push, 1)
class FreeStyleTriggerTransitionInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* NextUniqueName; // 0x10
    ::System::Single Weight; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F795760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLETRIGGERTRANSITIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLETRIGGERTRANSITIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleTriggerTransitionInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F795650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleTriggerTransitionInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLETRIGGERTRANSITIONINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleTriggerTransitionInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLETRIGGERTRANSITIONINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleTriggerTransitionInfo) == 0x20, "FreeStyleTriggerTransitionInfo size mismatch");
static_assert(offsetof(FreeStyleTriggerTransitionInfo, NextUniqueName) == 0x10, "FreeStyleTriggerTransitionInfo.NextUniqueName offset mismatch");
static_assert(offsetof(FreeStyleTriggerTransitionInfo, Weight) == 0x18, "FreeStyleTriggerTransitionInfo.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
