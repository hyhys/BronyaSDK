#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVENTITYMODIFYCAMERAROOTTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F448280)
#define RPG_GAMECORE_ADVENTITYMODIFYCAMERAROOTTRANSFORM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F448250)
#define RPG_GAMECORE_ADVENTITYMODIFYCAMERAROOTTRANSFORM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F448290)

namespace RPG::GameCore {
namespace offsets {
struct AdvEntityModifyCameraRootTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22026u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_LocalPosition = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F448280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F448250u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F448290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvEntityModifyCameraRootTransform_TypeDefinitionIndex = 22026u;
#pragma pack(push, 1)
class AdvEntityModifyCameraRootTransform : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::MVector3 LocalPosition; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F448280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYMODIFYCAMERAROOTTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYMODIFYCAMERAROOTTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityModifyCameraRootTransform**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F448250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntityModifyCameraRootTransform** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYMODIFYCAMERAROOTTRANSFORM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityModifyCameraRootTransform**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYMODIFYCAMERAROOTTRANSFORM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityModifyCameraRootTransform*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F448290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntityModifyCameraRootTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYMODIFYCAMERAROOTTRANSFORM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityModifyCameraRootTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYMODIFYCAMERAROOTTRANSFORM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvEntityModifyCameraRootTransform) == 0x30, "AdvEntityModifyCameraRootTransform size mismatch");
static_assert(offsetof(AdvEntityModifyCameraRootTransform, TargetType) == 0x18, "AdvEntityModifyCameraRootTransform.TargetType offset mismatch");
static_assert(offsetof(AdvEntityModifyCameraRootTransform, LocalPosition) == 0x20, "AdvEntityModifyCameraRootTransform.LocalPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
