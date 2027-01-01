#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define CINEMACHINE_UTILITY_CINEMACHINEDEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEEF50)
#define CINEMACHINE_UTILITY_CINEMACHINEDEBUG_RELEASESCREENPOS_OFFSET UNITYSDK_OFFSET(0x17DEE940)
#define CINEMACHINE_UTILITY_CINEMACHINEDEBUG_GETSCREENPOS_OFFSET UNITYSDK_OFFSET(0x17DEE9D0)
#define CINEMACHINE_UTILITY_CINEMACHINEDEBUG_SBFROMPOOL_OFFSET UNITYSDK_OFFSET(0x17DEED50)
#define CINEMACHINE_UTILITY_CINEMACHINEDEBUG_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0x17DEEE60)

namespace Cinemachine::Utility {
namespace offsets {
struct CinemachineDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41474u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_mClients = 0xB70u;
    static constexpr ::std::uint32_t kStatic_OnGUIHandlers = 0xB78u;
    static constexpr ::std::uint32_t kStatic_mAvailableStringBuilders = 0xB80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEEF50u;
    static constexpr ::std::uintptr_t kRva_ReleaseScreenPos = 0x17DEE940u;
    static constexpr ::std::uintptr_t kRva_GetScreenPos = 0x17DEE9D0u;
    static constexpr ::std::uintptr_t kRva_SBFromPool = 0x17DEED50u;
    static constexpr ::std::uintptr_t kRva_ReturnToPool = 0x17DEEE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineDebug_TypeDefinitionIndex = 41474u;
#pragma pack(push, 1)
class CinemachineDebug : public ::Il2CppObject {
public:
    using OnGUIDelegate = ::Cinemachine::Utility::CinemachineDebug__OnGUIDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_mClients() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineDebug_TypeDefinitionIndex, 0xB70u));
    }
    [[nodiscard]] static ::Cinemachine::Utility::CinemachineDebug__OnGUIDelegate** StaticGet_OnGUIHandlers() noexcept {
        return reinterpret_cast<::Cinemachine::Utility::CinemachineDebug__OnGUIDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineDebug_TypeDefinitionIndex, 0xB78u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Text::StringBuilder*>** StaticGet_mAvailableStringBuilders() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Text::StringBuilder*>**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineDebug_TypeDefinitionIndex, 0xB80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_CINEMACHINEDEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_CINEMACHINEDEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseScreenPos = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ReleaseScreenPos { static constexpr ::std::uintptr_t rva = 0x17DEE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseScreenPos"; using Fn = Fn_ReleaseScreenPos; };
    static ::System::Void ReleaseScreenPos(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_CINEMACHINEDEBUG_RELEASESCREENPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_CINEMACHINEDEBUG_RELEASESCREENPOS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScreenPos = ::UnityEngine::Rect (*)(::UnityEngine::Object*, ::System::String*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_GetScreenPos { static constexpr ::std::uintptr_t rva = 0x17DEE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenPos"; using Fn = Fn_GetScreenPos; };
    static ::UnityEngine::Rect GetScreenPos(::UnityEngine::Object* a1, ::System::String* a2, ::UnityEngine::GUIStyle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_CINEMACHINEDEBUG_GETSCREENPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Object*, ::System::String*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_CINEMACHINEDEBUG_GETSCREENPOS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SBFromPool = ::System::Text::StringBuilder* (*)(const ::MethodInfo*);
    struct Hook_SBFromPool { static constexpr ::std::uintptr_t rva = 0x17DEED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SBFromPool"; using Fn = Fn_SBFromPool; };
    static ::System::Text::StringBuilder* SBFromPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_CINEMACHINEDEBUG_SBFROMPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_CINEMACHINEDEBUG_SBFROMPOOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReturnToPool = ::System::Void (*)(::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_ReturnToPool { static constexpr ::std::uintptr_t rva = 0x17DEEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnToPool"; using Fn = Fn_ReturnToPool; };
    static ::System::Void ReturnToPool(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_CINEMACHINEDEBUG_RETURNTOPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_CINEMACHINEDEBUG_RETURNTOPOOL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineDebug) == 0x10, "CinemachineDebug size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine::Utility
