#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC86B80)
#define RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_CHECKCONFIGLEGAL_OFFSET UNITYSDK_OFFSET(0xEC866D0)
#define RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_GETSPPOINTNODEBYINDEX_OFFSET UNITYSDK_OFFSET(0xEC86760)
#define RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_ISULTRASKILLSPECIALSTATE_OFFSET UNITYSDK_OFFSET(0xEC86980)
#define RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC86B30)

namespace RPG::Client {
namespace offsets {
struct MonoUltraSkillCyrenePanelHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75152u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NormalChargeOrder = 0x18u;
    static constexpr ::std::size_t kField_SpecialInnerChargeOrder = 0x20u;
    static constexpr ::std::size_t kField_SpecialOutterChargeOrder = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC86B80u;
    static constexpr ::std::uintptr_t kRva_CheckConfigLegal = 0xEC866D0u;
    static constexpr ::std::uintptr_t kRva_GetSPPointNodeByIndex = 0xEC86760u;
    static constexpr ::std::uintptr_t kRva_IsUltraSkillSpecialState = 0xEC86980u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC86B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUltraSkillCyrenePanelHelper_TypeDefinitionIndex = 75152u;
#pragma pack(push, 1)
class MonoUltraSkillCyrenePanelHelper : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* NormalChargeOrder; // 0x18
    ::Il2CppArray<::UnityEngine::Transform*>* SpecialInnerChargeOrder; // 0x20
    ::Il2CppArray<::UnityEngine::Transform*>* SpecialOutterChargeOrder; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC86B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckConfigLegal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckConfigLegal { static constexpr ::std::uintptr_t rva = 0xEC866D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckConfigLegal"; using Fn = Fn_CheckConfigLegal; };
    ::System::Boolean CheckConfigLegal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_CHECKCONFIGLEGAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_CHECKCONFIGLEGAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSPPointNodeByIndex = ::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSPPointNodeByIndex { static constexpr ::std::uintptr_t rva = 0xEC86760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSPPointNodeByIndex"; using Fn = Fn_GetSPPointNodeByIndex; };
    ::UnityEngine::Transform* GetSPPointNodeByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_GETSPPOINTNODEBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_GETSPPOINTNODEBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUltraSkillSpecialState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUltraSkillSpecialState { static constexpr ::std::uintptr_t rva = 0xEC86980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUltraSkillSpecialState"; using Fn = Fn_IsUltraSkillSpecialState; };
    ::System::Boolean IsUltraSkillSpecialState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_ISULTRASKILLSPECIALSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_ISULTRASKILLSPECIALSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC86B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOULTRASKILLCYRENEPANELHELPER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUltraSkillCyrenePanelHelper) == 0x30, "MonoUltraSkillCyrenePanelHelper size mismatch");
static_assert(offsetof(MonoUltraSkillCyrenePanelHelper, NormalChargeOrder) == 0x18, "MonoUltraSkillCyrenePanelHelper.NormalChargeOrder offset mismatch");
static_assert(offsetof(MonoUltraSkillCyrenePanelHelper, SpecialInnerChargeOrder) == 0x20, "MonoUltraSkillCyrenePanelHelper.SpecialInnerChargeOrder offset mismatch");
static_assert(offsetof(MonoUltraSkillCyrenePanelHelper, SpecialOutterChargeOrder) == 0x28, "MonoUltraSkillCyrenePanelHelper.SpecialOutterChargeOrder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
