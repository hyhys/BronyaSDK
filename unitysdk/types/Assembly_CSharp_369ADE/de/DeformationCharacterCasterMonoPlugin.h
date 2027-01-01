#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA6650)
#define RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_BIND_OFFSET UNITYSDK_OFFSET(0xDEA6560)
#define RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_UNBIND_OFFSET UNITYSDK_OFFSET(0xDEA65E0)
#define RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_GET_REGISTEREDCASTERINFOS_OFFSET UNITYSDK_OFFSET(0xDEA6640)

namespace RPG::Client {
namespace offsets {
struct DeformationCharacterCasterMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73448u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideAutoBind = 0x30u;
    static constexpr ::std::size_t kField_BoneName = 0x38u;
    static constexpr ::std::size_t kField_DeformationCasterList = 0x40u;
    static constexpr ::std::size_t kField_m_RegisteredCasterInfos_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA6650u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xDEA6560u;
    static constexpr ::std::uintptr_t kRva_Unbind = 0xDEA65E0u;
    static constexpr ::std::uintptr_t kRva_get_RegisteredCasterInfos = 0xDEA6640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeformationCharacterCasterMonoPlugin_TypeDefinitionIndex = 73448u;
#pragma pack(push, 1)
class DeformationCharacterCasterMonoPlugin : public ::Il2CppObject {
public:
    using DeformationCasterTransform = ::RPG::Client::DeformationCharacterCasterMonoPlugin__DeformationCasterTransform;
    using RegisteredCasterInfo = ::RPG::Client::DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean OverrideAutoBind; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* BoneName; // 0x38
    ::Il2CppList<::RPG::Client::DeformationCharacterCasterMonoPlugin__DeformationCasterTransform*>* DeformationCasterList; // 0x40
    ::Il2CppList<::RPG::Client::DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo*>* m_RegisteredCasterInfos_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xDEA6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::UnityEngine::GameObject* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_BIND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Unbind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unbind { static constexpr ::std::uintptr_t rva = 0xDEA65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unbind"; using Fn = Fn_Unbind; };
    ::System::Void Unbind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_UNBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_UNBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RegisteredCasterInfos = ::Il2CppList<::RPG::Client::DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegisteredCasterInfos { static constexpr ::std::uintptr_t rva = 0xDEA6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegisteredCasterInfos"; using Fn = Fn_get_RegisteredCasterInfos; };
    ::Il2CppList<::RPG::Client::DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo*>* get_RegisteredCasterInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_GET_REGISTEREDCASTERINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_GET_REGISTEREDCASTERINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeformationCharacterCasterMonoPlugin) == 0x50, "DeformationCharacterCasterMonoPlugin size mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin, OverrideAutoBind) == 0x30, "DeformationCharacterCasterMonoPlugin.OverrideAutoBind offset mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin, BoneName) == 0x38, "DeformationCharacterCasterMonoPlugin.BoneName offset mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin, DeformationCasterList) == 0x40, "DeformationCharacterCasterMonoPlugin.DeformationCasterList offset mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin, m_RegisteredCasterInfos_k_u_BackingField) == 0x48, "DeformationCharacterCasterMonoPlugin.m_RegisteredCasterInfos_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
