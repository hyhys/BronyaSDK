#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_UNIFORMREGISTRY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC89500)
#define RPG_CUSTOMRP_UNIFORMREGISTRY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1EC882A0)
#define RPG_CUSTOMRP_UNIFORMREGISTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EC88320)
#define RPG_CUSTOMRP_UNIFORMREGISTRY_REBUILDFROMROOT_OFFSET UNITYSDK_OFFSET(0x1EC883C0)
#define RPG_CUSTOMRP_UNIFORMREGISTRY_TRYGETENTRY_OFFSET UNITYSDK_OFFSET(0x1EC88B20)
#define RPG_CUSTOMRP_UNIFORMREGISTRY_GETINITIALVALUE_OFFSET UNITYSDK_OFFSET(0x1EC88C80)
#define RPG_CUSTOMRP_UNIFORMREGISTRY_APPLYVALUE_OFFSET UNITYSDK_OFFSET(0x1EC89010)

namespace RPG::CustomRP {
namespace offsets {
struct UniformRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39347u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__entries = 0x71A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC89500u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1EC882A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EC88320u;
    static constexpr ::std::uintptr_t kRva_RebuildFromRoot = 0x1EC883C0u;
    static constexpr ::std::uintptr_t kRva_TryGetEntry = 0x1EC88B20u;
    static constexpr ::std::uintptr_t kRva_GetInitialValue = 0x1EC88C80u;
    static constexpr ::std::uintptr_t kRva_ApplyValue = 0x1EC89010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniformRegistry_TypeDefinitionIndex = 39347u;
#pragma pack(push, 1)
class UniformRegistry : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::CustomRP::UniformEntry>** StaticGet__entries() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::CustomRP::UniformEntry>**>(::Il2CppClass::GetStaticFieldFromIndex(UniformRegistry_TypeDefinitionIndex, 0x71A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC89500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UNIFORMREGISTRY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UNIFORMREGISTRY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1EC882A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    static ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UNIFORMREGISTRY_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UNIFORMREGISTRY_GET_COUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EC88320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    static ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UNIFORMREGISTRY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UNIFORMREGISTRY_CLEAR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RebuildFromRoot = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RebuildFromRoot { static constexpr ::std::uintptr_t rva = 0x1EC883C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildFromRoot"; using Fn = Fn_RebuildFromRoot; };
    static ::System::Void RebuildFromRoot(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UNIFORMREGISTRY_REBUILDFROMROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UNIFORMREGISTRY_REBUILDFROMROOT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetEntry = ::System::Boolean (*)(::System::Int32, ::System::String**, ::RPG::CustomRP::UniformType*, const ::MethodInfo*);
    struct Hook_TryGetEntry { static constexpr ::std::uintptr_t rva = 0x1EC88B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEntry"; using Fn = Fn_TryGetEntry; };
    static ::System::Boolean TryGetEntry(::System::Int32 a1, ::System::String** a2, ::RPG::CustomRP::UniformType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UNIFORMREGISTRY_TRYGETENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::String**, ::RPG::CustomRP::UniformType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UNIFORMREGISTRY_TRYGETENTRY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInitialValue = ::System::Void (*)(::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Int32*, ::System::Boolean*, ::System::String**, const ::MethodInfo*);
    struct Hook_GetInitialValue { static constexpr ::std::uintptr_t rva = 0x1EC88C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitialValue"; using Fn = Fn_GetInitialValue; };
    static ::System::Void GetInitialValue(::System::Int32 a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, ::System::Int32* a6, ::System::Boolean* a7, ::System::String** a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UNIFORMREGISTRY_GETINITIALVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Int32*, ::System::Boolean*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UNIFORMREGISTRY_GETINITIALVALUE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ApplyValue = ::System::Void (*)(::System::Int32, ::RPG::CustomRP::UniformType, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_ApplyValue { static constexpr ::std::uintptr_t rva = 0x1EC89010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyValue"; using Fn = Fn_ApplyValue; };
    static ::System::Void ApplyValue(::System::Int32 a1, ::RPG::CustomRP::UniformType a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Int32 a7, ::System::Boolean a8, ::System::String* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UNIFORMREGISTRY_APPLYVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::RPG::CustomRP::UniformType, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UNIFORMREGISTRY_APPLYVALUE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniformRegistry) == 0x10, "UniformRegistry size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
