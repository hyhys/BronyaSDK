#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVPLAYERADDATTACHMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F465720)
#define RPG_GAMECORE_ADVPLAYERADDATTACHMENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4656F0)
#define RPG_GAMECORE_ADVPLAYERADDATTACHMENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F465730)

namespace RPG::GameCore {
namespace offsets {
struct AdvPlayerAddAttachment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22034u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BindTargetType = 0x18u;
    static constexpr ::std::size_t kField_PrefabPath = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_AttachPoint = 0x30u;
    static constexpr ::std::size_t kField_AttachOffset = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F465720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4656F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F465730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvPlayerAddAttachment_TypeDefinitionIndex = 22034u;
#pragma pack(push, 1)
class AdvPlayerAddAttachment : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* BindTargetType; // 0x18
    ::RPG::GameCore::DynamicString* PrefabPath; // 0x20
    ::RPG::GameCore::DynamicString* UniqueName; // 0x28
    ::RPG::GameCore::DynamicString* AttachPoint; // 0x30
    ::RPG::MVector3 AttachOffset; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F465720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPLAYERADDATTACHMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPLAYERADDATTACHMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPlayerAddAttachment**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4656F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvPlayerAddAttachment** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPLAYERADDATTACHMENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPlayerAddAttachment**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPLAYERADDATTACHMENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPlayerAddAttachment*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F465730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvPlayerAddAttachment* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPLAYERADDATTACHMENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPlayerAddAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPLAYERADDATTACHMENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvPlayerAddAttachment) == 0x48, "AdvPlayerAddAttachment size mismatch");
static_assert(offsetof(AdvPlayerAddAttachment, BindTargetType) == 0x18, "AdvPlayerAddAttachment.BindTargetType offset mismatch");
static_assert(offsetof(AdvPlayerAddAttachment, PrefabPath) == 0x20, "AdvPlayerAddAttachment.PrefabPath offset mismatch");
static_assert(offsetof(AdvPlayerAddAttachment, UniqueName) == 0x28, "AdvPlayerAddAttachment.UniqueName offset mismatch");
static_assert(offsetof(AdvPlayerAddAttachment, AttachPoint) == 0x30, "AdvPlayerAddAttachment.AttachPoint offset mismatch");
static_assert(offsetof(AdvPlayerAddAttachment, AttachOffset) == 0x38, "AdvPlayerAddAttachment.AttachOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
