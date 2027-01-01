#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITROGUEOBJECTREWARDRUNOUT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5C9A0)
#define RPG_GAMECORE_WAITROGUEOBJECTREWARDRUNOUT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5C960)
#define RPG_GAMECORE_WAITROGUEOBJECTREWARDRUNOUT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5C9B0)

namespace RPG::GameCore {
namespace offsets {
struct WaitRogueObjectRewardRunout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21474u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5C9A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5C960u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5C9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitRogueObjectRewardRunout_TypeDefinitionIndex = 21474u;
#pragma pack(push, 1)
class WaitRogueObjectRewardRunout : public ::RPG::GameCore::TaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITROGUEOBJECTREWARDRUNOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITROGUEOBJECTREWARDRUNOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitRogueObjectRewardRunout**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitRogueObjectRewardRunout** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITROGUEOBJECTREWARDRUNOUT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitRogueObjectRewardRunout**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITROGUEOBJECTREWARDRUNOUT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitRogueObjectRewardRunout*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitRogueObjectRewardRunout* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITROGUEOBJECTREWARDRUNOUT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitRogueObjectRewardRunout*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITROGUEOBJECTREWARDRUNOUT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitRogueObjectRewardRunout) == 0x18, "WaitRogueObjectRewardRunout size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
