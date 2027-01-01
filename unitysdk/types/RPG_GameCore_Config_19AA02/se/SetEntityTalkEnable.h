#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETENTITYTALKENABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6B060)
#define RPG_GAMECORE_SETENTITYTALKENABLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6B030)
#define RPG_GAMECORE_SETENTITYTALKENABLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6B070)

namespace RPG::GameCore {
namespace offsets {
struct SetEntityTalkEnable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21748u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_EnableTalk = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6B060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6B030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6B070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetEntityTalkEnable_TypeDefinitionIndex = 21748u;
#pragma pack(push, 1)
class SetEntityTalkEnable : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::System::Boolean EnableTalk; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYTALKENABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYTALKENABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityTalkEnable**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEntityTalkEnable** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYTALKENABLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityTalkEnable**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYTALKENABLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityTalkEnable*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEntityTalkEnable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYTALKENABLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityTalkEnable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYTALKENABLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetEntityTalkEnable) == 0x28, "SetEntityTalkEnable size mismatch");
static_assert(offsetof(SetEntityTalkEnable, Target) == 0x18, "SetEntityTalkEnable.Target offset mismatch");
static_assert(offsetof(SetEntityTalkEnable, EnableTalk) == 0x20, "SetEntityTalkEnable.EnableTalk offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
