#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD912360)
#define RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_INIT_OFFSET UNITYSDK_OFFSET(0xD9000D0)
#define RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_TICK_OFFSET UNITYSDK_OFFSET(0xD900410)
#define RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_RPG_IREFERENCE_CLEAR_OFFSET UNITYSDK_OFFSET(0xD912280)
#define RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_CHECKISINRANGE_OFFSET UNITYSDK_OFFSET(0xD911F60)
#define RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_ONINSCOPESTATECHANGED_OFFSET UNITYSDK_OFFSET(0xD9121B0)
#define RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_DEBUG_OFFSET UNITYSDK_OFFSET(0xD9122D0)

namespace RPG::Client {
namespace offsets {
struct AudioManager__ScopeLimitInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62144u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_m_IsInScope = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD912360u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD9000D0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD900410u;
    static constexpr ::std::uintptr_t kRva_RPG_IReference_Clear = 0xD912280u;
    static constexpr int kSlot_RPG_IReference_Clear = 4;
    static constexpr ::std::uintptr_t kRva_m_CheckIsInRange = 0xD911F60u;
    static constexpr ::std::uintptr_t kRva_m_OnInScopeStateChanged = 0xD9121B0u;
    static constexpr ::std::uintptr_t kRva_m_Debug = 0xD9122D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioManager__ScopeLimitInstance_TypeDefinitionIndex = 62144u;
#pragma pack(push, 1)
class AudioManager__ScopeLimitInstance : public ::Il2CppObject {
public:
    ::HNCKCFCMCBK* Target; // 0x10
    ::System::Boolean m_IsInScope; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD912360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD9000D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD900410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_IReference_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_IReference_Clear { static constexpr ::std::uintptr_t rva = 0xD912280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.IReference.Clear"; using Fn = Fn_RPG_IReference_Clear; };
    ::System::Void RPG_IReference_Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_RPG_IREFERENCE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_RPG_IREFERENCE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_IReference_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_CheckIsInRange = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CheckIsInRange { static constexpr ::std::uintptr_t rva = 0xD911F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsInRange"; using Fn = Fn_m_CheckIsInRange; };
    ::System::Boolean m_CheckIsInRange(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_CHECKISINRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_CHECKISINRANGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInScopeStateChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnInScopeStateChanged { static constexpr ::std::uintptr_t rva = 0xD9121B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInScopeStateChanged"; using Fn = Fn_m_OnInScopeStateChanged; };
    ::System::Void m_OnInScopeStateChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_ONINSCOPESTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_ONINSCOPESTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Debug = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Debug { static constexpr ::std::uintptr_t rva = 0xD9122D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Debug"; using Fn = Fn_m_Debug; };
    ::System::Void m_Debug(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_DEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_SCOPELIMITINSTANCE_DEBUG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioManager__ScopeLimitInstance) == 0x20, "AudioManager__ScopeLimitInstance size mismatch");
static_assert(offsetof(AudioManager__ScopeLimitInstance, Target) == 0x10, "AudioManager__ScopeLimitInstance.Target offset mismatch");
static_assert(offsetof(AudioManager__ScopeLimitInstance, m_IsInScope) == 0x18, "AudioManager__ScopeLimitInstance.m_IsInScope offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
