#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_ACTIONREGISTRY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EBFB3B0)
#define RPG_CUSTOMRP_ACTIONREGISTRY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1EBFA870)
#define RPG_CUSTOMRP_ACTIONREGISTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBFA8F0)
#define RPG_CUSTOMRP_ACTIONREGISTRY_REBUILDFROMROOT_OFFSET UNITYSDK_OFFSET(0x1EBFA990)
#define RPG_CUSTOMRP_ACTIONREGISTRY_TRYGETENTRY_OFFSET UNITYSDK_OFFSET(0x1EBFB010)
#define RPG_CUSTOMRP_ACTIONREGISTRY_INVOKE_OFFSET UNITYSDK_OFFSET(0x1EBFB140)

namespace RPG::CustomRP {
namespace offsets {
struct ActionRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39348u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__entries = 0x6D910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EBFB3B0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1EBFA870u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBFA8F0u;
    static constexpr ::std::uintptr_t kRva_RebuildFromRoot = 0x1EBFA990u;
    static constexpr ::std::uintptr_t kRva_TryGetEntry = 0x1EBFB010u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1EBFB140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionRegistry_TypeDefinitionIndex = 39348u;
#pragma pack(push, 1)
class ActionRegistry : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::CustomRP::ActionEntry>** StaticGet__entries() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::CustomRP::ActionEntry>**>(::Il2CppClass::GetStaticFieldFromIndex(ActionRegistry_TypeDefinitionIndex, 0x6D910u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EBFB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_ACTIONREGISTRY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_ACTIONREGISTRY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1EBFA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    static ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_ACTIONREGISTRY_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_ACTIONREGISTRY_GET_COUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBFA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    static ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_ACTIONREGISTRY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_ACTIONREGISTRY_CLEAR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RebuildFromRoot = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RebuildFromRoot { static constexpr ::std::uintptr_t rva = 0x1EBFA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildFromRoot"; using Fn = Fn_RebuildFromRoot; };
    static ::System::Void RebuildFromRoot(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_ACTIONREGISTRY_REBUILDFROMROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_ACTIONREGISTRY_REBUILDFROMROOT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetEntry = ::System::Boolean (*)(::System::Int32, ::System::String**, const ::MethodInfo*);
    struct Hook_TryGetEntry { static constexpr ::std::uintptr_t rva = 0x1EBFB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEntry"; using Fn = Fn_TryGetEntry; };
    static ::System::Boolean TryGetEntry(::System::Int32 a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_ACTIONREGISTRY_TRYGETENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_ACTIONREGISTRY_TRYGETENTRY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1EBFB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    static ::System::Void Invoke(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_ACTIONREGISTRY_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_ACTIONREGISTRY_INVOKE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionRegistry) == 0x10, "ActionRegistry size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
