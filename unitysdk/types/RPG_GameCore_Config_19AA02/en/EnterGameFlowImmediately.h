#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GameFlowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ENTERGAMEFLOWIMMEDIATELY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F717520)
#define RPG_GAMECORE_ENTERGAMEFLOWIMMEDIATELY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7174F0)
#define RPG_GAMECORE_ENTERGAMEFLOWIMMEDIATELY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F717530)

namespace RPG::GameCore {
namespace offsets {
struct EnterGameFlowImmediately_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25171u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_Parameters = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F717520u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7174F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F717530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnterGameFlowImmediately_TypeDefinitionIndex = 25171u;
#pragma pack(push, 1)
class EnterGameFlowImmediately : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::GameFlowType Type; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicString*>* Parameters; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F717520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTERGAMEFLOWIMMEDIATELY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTERGAMEFLOWIMMEDIATELY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnterGameFlowImmediately**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7174F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnterGameFlowImmediately** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTERGAMEFLOWIMMEDIATELY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnterGameFlowImmediately**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTERGAMEFLOWIMMEDIATELY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnterGameFlowImmediately*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F717530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnterGameFlowImmediately* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTERGAMEFLOWIMMEDIATELY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnterGameFlowImmediately*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTERGAMEFLOWIMMEDIATELY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnterGameFlowImmediately) == 0x28, "EnterGameFlowImmediately size mismatch");
static_assert(offsetof(EnterGameFlowImmediately, Type) == 0x18, "EnterGameFlowImmediately.Type offset mismatch");
static_assert(offsetof(EnterGameFlowImmediately, Parameters) == 0x20, "EnterGameFlowImmediately.Parameters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
