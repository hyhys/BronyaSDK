#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSKILLADDSERVERCHECKSKILLRESULTCALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46D780)
#define RPG_GAMECORE_ADVSKILLADDSERVERCHECKSKILLRESULTCALLBACK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46D750)
#define RPG_GAMECORE_ADVSKILLADDSERVERCHECKSKILLRESULTCALLBACK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46D790)

namespace RPG::GameCore {
namespace offsets {
struct AdvSkillAddServerCheckSkillResultCallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21198u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Callback = 0x18u;
    static constexpr ::std::size_t kField_Block = 0x20u;
    static constexpr ::std::size_t kField_BlockDelayTime = 0x24u;
    static constexpr ::std::size_t kField_ShowWheelDelayTime = 0x28u;
    static constexpr ::std::size_t kField_Transparent = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46D780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46D750u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46D790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSkillAddServerCheckSkillResultCallback_TypeDefinitionIndex = 21198u;
#pragma pack(push, 1)
class AdvSkillAddServerCheckSkillResultCallback : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* Callback; // 0x18
    ::System::Boolean Block; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single BlockDelayTime; // 0x24
    ::System::Single ShowWheelDelayTime; // 0x28
    ::System::Boolean Transparent; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSKILLADDSERVERCHECKSKILLRESULTCALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSKILLADDSERVERCHECKSKILLRESULTCALLBACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSkillAddServerCheckSkillResultCallback**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSkillAddServerCheckSkillResultCallback** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSKILLADDSERVERCHECKSKILLRESULTCALLBACK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSkillAddServerCheckSkillResultCallback**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSKILLADDSERVERCHECKSKILLRESULTCALLBACK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSkillAddServerCheckSkillResultCallback*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSkillAddServerCheckSkillResultCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSKILLADDSERVERCHECKSKILLRESULTCALLBACK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSkillAddServerCheckSkillResultCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSKILLADDSERVERCHECKSKILLRESULTCALLBACK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSkillAddServerCheckSkillResultCallback) == 0x30, "AdvSkillAddServerCheckSkillResultCallback size mismatch");
static_assert(offsetof(AdvSkillAddServerCheckSkillResultCallback, Callback) == 0x18, "AdvSkillAddServerCheckSkillResultCallback.Callback offset mismatch");
static_assert(offsetof(AdvSkillAddServerCheckSkillResultCallback, Block) == 0x20, "AdvSkillAddServerCheckSkillResultCallback.Block offset mismatch");
static_assert(offsetof(AdvSkillAddServerCheckSkillResultCallback, BlockDelayTime) == 0x24, "AdvSkillAddServerCheckSkillResultCallback.BlockDelayTime offset mismatch");
static_assert(offsetof(AdvSkillAddServerCheckSkillResultCallback, ShowWheelDelayTime) == 0x28, "AdvSkillAddServerCheckSkillResultCallback.ShowWheelDelayTime offset mismatch");
static_assert(offsetof(AdvSkillAddServerCheckSkillResultCallback, Transparent) == 0x2C, "AdvSkillAddServerCheckSkillResultCallback.Transparent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
