#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DECOUPLEPARENTTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6CC050)
#define RPG_GAMECORE_DECOUPLEPARENTTRANSFORM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6CC020)
#define RPG_GAMECORE_DECOUPLEPARENTTRANSFORM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6CC060)

namespace RPG::GameCore {
namespace offsets {
struct DecoupleParentTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23921u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_IsEnable = 0x28u;
    static constexpr ::std::size_t kField_TransitionTime = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6CC050u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6CC020u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6CC060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecoupleParentTransform_TypeDefinitionIndex = 23921u;
#pragma pack(push, 1)
class DecoupleParentTransform : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* TargetAttachPoint; // 0x20
    ::System::Boolean IsEnable; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single TransitionTime; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6CC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DECOUPLEPARENTTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DECOUPLEPARENTTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DecoupleParentTransform**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6CC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DecoupleParentTransform** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DECOUPLEPARENTTRANSFORM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DecoupleParentTransform**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DECOUPLEPARENTTRANSFORM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DecoupleParentTransform*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6CC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DecoupleParentTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DECOUPLEPARENTTRANSFORM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DecoupleParentTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DECOUPLEPARENTTRANSFORM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecoupleParentTransform) == 0x30, "DecoupleParentTransform size mismatch");
static_assert(offsetof(DecoupleParentTransform, TargetType) == 0x18, "DecoupleParentTransform.TargetType offset mismatch");
static_assert(offsetof(DecoupleParentTransform, TargetAttachPoint) == 0x20, "DecoupleParentTransform.TargetAttachPoint offset mismatch");
static_assert(offsetof(DecoupleParentTransform, IsEnable) == 0x28, "DecoupleParentTransform.IsEnable offset mismatch");
static_assert(offsetof(DecoupleParentTransform, TransitionTime) == 0x2C, "DecoupleParentTransform.TransitionTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
