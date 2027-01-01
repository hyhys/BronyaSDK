#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET UNITYSDK_OFFSET(0xF8C25E0)
#define RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET_2 UNITYSDK_OFFSET(0xF8C2680)
#define RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET_3 UNITYSDK_OFFSET(0xF8C2730)
#define RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET_4 UNITYSDK_OFFSET(0xF8C27E0)
#define RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET_5 UNITYSDK_OFFSET(0xF8C28C0)

namespace RPG::Client {
namespace offsets {
struct UnityEnventExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76090u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SafeAddListener = 0xF8C25E0u;
    static constexpr ::std::uintptr_t kRva_SafeAddListener_2 = 0xF8C2680u;
    static constexpr ::std::uintptr_t kRva_SafeAddListener_3 = 0xF8C2730u;
    static constexpr ::std::uintptr_t kRva_SafeAddListener_4 = 0xF8C27E0u;
    static constexpr ::std::uintptr_t kRva_SafeAddListener_5 = 0xF8C28C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityEnventExtensions_TypeDefinitionIndex = 76090u;
#pragma pack(push, 1)
class UnityEnventExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SafeAddListener = ::System::Void (*)(::UnityEngine::Events::UnityEvent*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_SafeAddListener { static constexpr ::std::uintptr_t rva = 0xF8C25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeAddListener"; using Fn = Fn_SafeAddListener; };
    static ::System::Void SafeAddListener(::UnityEngine::Events::UnityEvent* a1, ::UnityEngine::Events::UnityAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Events::UnityEvent*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SafeAddListener_2 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SafeAddListener_2 { static constexpr ::std::uintptr_t rva = 0xF8C2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeAddListener"; using Fn = Fn_SafeAddListener_2; };
    static ::System::Void SafeAddListener_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SafeAddListener_3 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SafeAddListener_3 { static constexpr ::std::uintptr_t rva = 0xF8C2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeAddListener"; using Fn = Fn_SafeAddListener_3; };
    static ::System::Void SafeAddListener_3(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SafeAddListener_4 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SafeAddListener_4 { static constexpr ::std::uintptr_t rva = 0xF8C27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeAddListener"; using Fn = Fn_SafeAddListener_4; };
    static ::System::Void SafeAddListener_4(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SafeAddListener_5 = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SafeAddListener_5 { static constexpr ::std::uintptr_t rva = 0xF8C28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeAddListener"; using Fn = Fn_SafeAddListener_5; };
    static ::System::Void SafeAddListener_5(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNITYENVENTEXTENSIONS_SAFEADDLISTENER_OFFSET_5);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityEnventExtensions) == 0x10, "UnityEnventExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
