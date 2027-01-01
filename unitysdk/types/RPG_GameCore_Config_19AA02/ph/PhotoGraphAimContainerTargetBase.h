#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERTARGETBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D1050)
#define RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERTARGETBASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D2320)
#define RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERTARGETBASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9D3050)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphAimContainerTargetBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22674u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsAutoIdentifyMode = 0x10u;
    static constexpr ::std::size_t kField_IsTopContainer = 0x11u;
    static constexpr ::std::size_t kField_ShowAimTag = 0x12u;
    static constexpr ::std::size_t kField_IdentifyResult = 0x13u;
    static constexpr ::std::size_t kField_UseGameObjectNode = 0x14u;
    static constexpr ::std::size_t kField_GameObjectNode = 0x18u;
    static constexpr ::std::size_t kField_NodeOffset = 0x20u;
    static constexpr ::std::size_t kField_ShowTipAngle = 0x2Cu;
    static constexpr ::std::size_t kField_IgnoreColliderTest = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D1050u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D2320u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9D3050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphAimContainerTargetBase_TypeDefinitionIndex = 22674u;
#pragma pack(push, 1)
class PhotoGraphAimContainerTargetBase : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsAutoIdentifyMode; // 0x10
    ::System::Boolean IsTopContainer; // 0x11
    ::System::Boolean ShowAimTag; // 0x12
    ::System::Boolean IdentifyResult; // 0x13
    ::System::Boolean UseGameObjectNode; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::DynamicString* GameObjectNode; // 0x18
    ::RPG::MVector3 NodeOffset; // 0x20
    ::System::Single ShowTipAngle; // 0x2C
    ::System::Boolean IgnoreColliderTest; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERTARGETBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERTARGETBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimContainerTargetBase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphAimContainerTargetBase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERTARGETBASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimContainerTargetBase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERTARGETBASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimContainerTargetBase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9D3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphAimContainerTargetBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERTARGETBASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimContainerTargetBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERTARGETBASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphAimContainerTargetBase) == 0x38, "PhotoGraphAimContainerTargetBase size mismatch");
static_assert(offsetof(PhotoGraphAimContainerTargetBase, IsAutoIdentifyMode) == 0x10, "PhotoGraphAimContainerTargetBase.IsAutoIdentifyMode offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerTargetBase, IsTopContainer) == 0x11, "PhotoGraphAimContainerTargetBase.IsTopContainer offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerTargetBase, ShowAimTag) == 0x12, "PhotoGraphAimContainerTargetBase.ShowAimTag offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerTargetBase, IdentifyResult) == 0x13, "PhotoGraphAimContainerTargetBase.IdentifyResult offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerTargetBase, UseGameObjectNode) == 0x14, "PhotoGraphAimContainerTargetBase.UseGameObjectNode offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerTargetBase, GameObjectNode) == 0x18, "PhotoGraphAimContainerTargetBase.GameObjectNode offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerTargetBase, NodeOffset) == 0x20, "PhotoGraphAimContainerTargetBase.NodeOffset offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerTargetBase, ShowTipAngle) == 0x2C, "PhotoGraphAimContainerTargetBase.ShowTipAngle offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerTargetBase, IgnoreColliderTest) == 0x30, "PhotoGraphAimContainerTargetBase.IgnoreColliderTest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
