#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONONODESWITCHBYINPUTMODE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5A380)
#define RPG_CLIENT_MONONODESWITCHBYINPUTMODE_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC59F10)
#define RPG_CLIENT_MONONODESWITCHBYINPUTMODE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC5A090)
#define RPG_CLIENT_MONONODESWITCHBYINPUTMODE_MFNBDDBJGNE_OFFSET UNITYSDK_OFFSET(0xEC5A150)
#define RPG_CLIENT_MONONODESWITCHBYINPUTMODE_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEC59FD0)
#define RPG_CLIENT_MONONODESWITCHBYINPUTMODE_KANMCJHEFJJ_OFFSET_2 UNITYSDK_OFFSET(0xEC5A1A0)

namespace RPG::Client {
namespace offsets {
struct MonoNodeSwitchByInputMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76130u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnGamepad = 0x18u;
    static constexpr ::std::size_t kField_m_OnPC = 0x19u;
    static constexpr ::std::size_t kField_m_OnMobile = 0x1Au;
    static constexpr ::std::size_t kField_m_ShowNodes = 0x20u;
    static constexpr ::std::size_t kField_m_HideNodes = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5A380u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC59F10u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC5A090u;
    static constexpr ::std::uintptr_t kRva_MFNBDDBJGNE = 0xEC5A150u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEC59FD0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ_2 = 0xEC5A1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoNodeSwitchByInputMode_TypeDefinitionIndex = 76130u;
#pragma pack(push, 1)
class MonoNodeSwitchByInputMode : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_OnGamepad; // 0x18
    ::System::Boolean m_OnPC; // 0x19
    ::System::Boolean m_OnMobile; // 0x1A
    ::std::uint8_t _pad_0x1B[0x5];
    ::Il2CppList<::UnityEngine::RectTransform*>* m_ShowNodes; // 0x20
    ::Il2CppList<::UnityEngine::RectTransform*>* m_HideNodes; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONODESWITCHBYINPUTMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONODESWITCHBYINPUTMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC59F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONODESWITCHBYINPUTMODE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONODESWITCHBYINPUTMODE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC5A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONODESWITCHBYINPUTMODE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONODESWITCHBYINPUTMODE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFNBDDBJGNE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFNBDDBJGNE { static constexpr ::std::uintptr_t rva = 0xEC5A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNBDDBJGNE"; using Fn = Fn_MFNBDDBJGNE; };
    ::System::Void MFNBDDBJGNE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONODESWITCHBYINPUTMODE_MFNBDDBJGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONODESWITCHBYINPUTMODE_MFNBDDBJGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEC59FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONODESWITCHBYINPUTMODE_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONODESWITCHBYINPUTMODE_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ_2 { static constexpr ::std::uintptr_t rva = 0xEC5A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ_2; };
    ::System::Void KANMCJHEFJJ_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONODESWITCHBYINPUTMODE_KANMCJHEFJJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONODESWITCHBYINPUTMODE_KANMCJHEFJJ_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoNodeSwitchByInputMode) == 0x30, "MonoNodeSwitchByInputMode size mismatch");
static_assert(offsetof(MonoNodeSwitchByInputMode, m_OnGamepad) == 0x18, "MonoNodeSwitchByInputMode.m_OnGamepad offset mismatch");
static_assert(offsetof(MonoNodeSwitchByInputMode, m_OnPC) == 0x19, "MonoNodeSwitchByInputMode.m_OnPC offset mismatch");
static_assert(offsetof(MonoNodeSwitchByInputMode, m_OnMobile) == 0x1A, "MonoNodeSwitchByInputMode.m_OnMobile offset mismatch");
static_assert(offsetof(MonoNodeSwitchByInputMode, m_ShowNodes) == 0x20, "MonoNodeSwitchByInputMode.m_ShowNodes offset mismatch");
static_assert(offsetof(MonoNodeSwitchByInputMode, m_HideNodes) == 0x28, "MonoNodeSwitchByInputMode.m_HideNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
