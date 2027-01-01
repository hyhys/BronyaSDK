#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SETATTACHMENTSCALE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB4E220)
#define RPG_GAMECORE_SETATTACHMENTSCALE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB4E0A0)
#define RPG_GAMECORE_SETATTACHMENTSCALE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB4E240)

namespace RPG::GameCore {
namespace offsets {
struct SetAttachmentScale_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23433u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnceOnly = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_AttachPoints = 0x28u;
    static constexpr ::std::size_t kField_IsReset = 0x30u;
    static constexpr ::std::size_t kField_Scale = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB4E220u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB4E0A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB4E240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetAttachmentScale_TypeDefinitionIndex = 23433u;
#pragma pack(push, 1)
class SetAttachmentScale : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean OnceOnly; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::Il2CppArray<::RPG::GameCore::AttachmentVisibilityNode*>* AttachPoints; // 0x28
    ::System::Boolean IsReset; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::MVector3 Scale; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB4E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETATTACHMENTSCALE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETATTACHMENTSCALE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAttachmentScale**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB4E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetAttachmentScale** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETATTACHMENTSCALE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAttachmentScale**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETATTACHMENTSCALE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAttachmentScale*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB4E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetAttachmentScale* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETATTACHMENTSCALE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAttachmentScale*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETATTACHMENTSCALE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetAttachmentScale) == 0x40, "SetAttachmentScale size mismatch");
static_assert(offsetof(SetAttachmentScale, OnceOnly) == 0x18, "SetAttachmentScale.OnceOnly offset mismatch");
static_assert(offsetof(SetAttachmentScale, TargetType) == 0x20, "SetAttachmentScale.TargetType offset mismatch");
static_assert(offsetof(SetAttachmentScale, AttachPoints) == 0x28, "SetAttachmentScale.AttachPoints offset mismatch");
static_assert(offsetof(SetAttachmentScale, IsReset) == 0x30, "SetAttachmentScale.IsReset offset mismatch");
static_assert(offsetof(SetAttachmentScale, Scale) == 0x34, "SetAttachmentScale.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
