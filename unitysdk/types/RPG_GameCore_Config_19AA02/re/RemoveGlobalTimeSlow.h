#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_REMOVEGLOBALTIMESLOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA75AE0)
#define RPG_GAMECORE_REMOVEGLOBALTIMESLOW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA75AA0)
#define RPG_GAMECORE_REMOVEGLOBALTIMESLOW_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA75AF0)

namespace RPG::GameCore {
namespace offsets {
struct RemoveGlobalTimeSlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24935u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlowKey = 0x18u;
    static constexpr ::std::size_t kField_FadeOut = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA75AE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA75AA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA75AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoveGlobalTimeSlow_TypeDefinitionIndex = 24935u;
#pragma pack(push, 1)
class RemoveGlobalTimeSlow : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* SlowKey; // 0x18
    ::System::Boolean FadeOut; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA75AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMOVEGLOBALTIMESLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMOVEGLOBALTIMESLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveGlobalTimeSlow**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA75AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RemoveGlobalTimeSlow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMOVEGLOBALTIMESLOW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveGlobalTimeSlow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMOVEGLOBALTIMESLOW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveGlobalTimeSlow*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA75AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RemoveGlobalTimeSlow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REMOVEGLOBALTIMESLOW_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RemoveGlobalTimeSlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REMOVEGLOBALTIMESLOW_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoveGlobalTimeSlow) == 0x28, "RemoveGlobalTimeSlow size mismatch");
static_assert(offsetof(RemoveGlobalTimeSlow, SlowKey) == 0x18, "RemoveGlobalTimeSlow.SlowKey offset mismatch");
static_assert(offsetof(RemoveGlobalTimeSlow, FadeOut) == 0x20, "RemoveGlobalTimeSlow.FadeOut offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
