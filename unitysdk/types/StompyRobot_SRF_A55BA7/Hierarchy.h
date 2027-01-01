#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_HIERARCHY_CTOR_OFFSET UNITYSDK_OFFSET(0x20F1CC20)
#define SRF_HIERARCHY_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F1CC30)
#define SRF_HIERARCHY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x20F1C850)
#define SRF_HIERARCHY_GET_OFFSET UNITYSDK_OFFSET(0x20F1C880)
#define SRF_HIERARCHY_RUNTIMEINITIALIZE_OFFSET UNITYSDK_OFFSET(0x20F1CB90)

namespace SRF {
namespace offsets {
struct Hierarchy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37060u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Cache = 0x38460u;
    static constexpr ::std::uint32_t kStatic_Seperator = 0x38468u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F1CC20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F1CC30u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x20F1C850u;
    static constexpr ::std::uintptr_t kRva_Get = 0x20F1C880u;
    static constexpr ::std::uintptr_t kRva_RuntimeInitialize = 0x20F1CB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Hierarchy_TypeDefinitionIndex = 37060u;
#pragma pack(push, 1)
class Hierarchy : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::UnityEngine::Transform*>** StaticGet_Cache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::UnityEngine::Transform*>**>(::Il2CppClass::GetStaticFieldFromIndex(Hierarchy_TypeDefinitionIndex, 0x38460u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_Seperator() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(Hierarchy_TypeDefinitionIndex, 0x38468u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F1CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HIERARCHY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HIERARCHY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F1CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HIERARCHY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HIERARCHY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Item = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x20F1C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::UnityEngine::Transform* get_Item(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HIERARCHY_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HIERARCHY_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Get = ::UnityEngine::Transform* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x20F1C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::UnityEngine::Transform* Get(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HIERARCHY_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HIERARCHY_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RuntimeInitialize = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RuntimeInitialize { static constexpr ::std::uintptr_t rva = 0x20F1CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RuntimeInitialize"; using Fn = Fn_RuntimeInitialize; };
    static ::System::Void RuntimeInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HIERARCHY_RUNTIMEINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HIERARCHY_RUNTIMEINITIALIZE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Hierarchy) == 0x10, "Hierarchy size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
