#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CRPVIRTUALCAMERATARGETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F605820)
#define RPG_GAMECORE_CRPVIRTUALCAMERATARGETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6055E0)
#define RPG_GAMECORE_CRPVIRTUALCAMERATARGETCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F605830)

namespace RPG::GameCore {
namespace offsets {
struct CRPVirtualCameraTargetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23966u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_AttachPoint = 0x18u;
    static constexpr ::std::size_t kField_CRPCameraKey = 0x20u;
    static constexpr ::std::size_t kField_WhiteListEffects = 0x28u;
    static constexpr ::std::size_t kField_AlwaysRefreshCamera = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F605820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6055E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F605830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPVirtualCameraTargetConfig_TypeDefinitionIndex = 23966u;
#pragma pack(push, 1)
class CRPVirtualCameraTargetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x10
    ::System::String* AttachPoint; // 0x18
    ::System::String* CRPCameraKey; // 0x20
    ::Il2CppArray<::System::String*>* WhiteListEffects; // 0x28
    ::System::Boolean AlwaysRefreshCamera; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F605820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CRPVIRTUALCAMERATARGETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CRPVIRTUALCAMERATARGETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CRPVirtualCameraTargetConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6055E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CRPVirtualCameraTargetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CRPVIRTUALCAMERATARGETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CRPVirtualCameraTargetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CRPVIRTUALCAMERATARGETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::CRPVirtualCameraTargetConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F605830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::CRPVirtualCameraTargetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CRPVIRTUALCAMERATARGETCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::CRPVirtualCameraTargetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CRPVIRTUALCAMERATARGETCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPVirtualCameraTargetConfig) == 0x38, "CRPVirtualCameraTargetConfig size mismatch");
static_assert(offsetof(CRPVirtualCameraTargetConfig, Target) == 0x10, "CRPVirtualCameraTargetConfig.Target offset mismatch");
static_assert(offsetof(CRPVirtualCameraTargetConfig, AttachPoint) == 0x18, "CRPVirtualCameraTargetConfig.AttachPoint offset mismatch");
static_assert(offsetof(CRPVirtualCameraTargetConfig, CRPCameraKey) == 0x20, "CRPVirtualCameraTargetConfig.CRPCameraKey offset mismatch");
static_assert(offsetof(CRPVirtualCameraTargetConfig, WhiteListEffects) == 0x28, "CRPVirtualCameraTargetConfig.WhiteListEffects offset mismatch");
static_assert(offsetof(CRPVirtualCameraTargetConfig, AlwaysRefreshCamera) == 0x30, "CRPVirtualCameraTargetConfig.AlwaysRefreshCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
