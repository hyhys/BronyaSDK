#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EVENTS_ARGUMENTCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x21590B80)
#define UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_UNITYOBJECTARGUMENT_OFFSET UNITYSDK_OFFSET(0x21590990)
#define UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_UNITYOBJECTARGUMENTASSEMBLYTYPENAME_OFFSET UNITYSDK_OFFSET(0x215909A0)
#define UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_INTARGUMENT_OFFSET UNITYSDK_OFFSET(0x215909B0)
#define UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_FLOATARGUMENT_OFFSET UNITYSDK_OFFSET(0x215909C0)
#define UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_STRINGARGUMENT_OFFSET UNITYSDK_OFFSET(0x215909D0)
#define UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_BOOLARGUMENT_OFFSET UNITYSDK_OFFSET(0x215909E0)
#define UNITYENGINE_EVENTS_ARGUMENTCACHE_TIDYASSEMBLYTYPENAME_OFFSET UNITYSDK_OFFSET(0x215909F0)
#define UNITYENGINE_EVENTS_ARGUMENTCACHE_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x21590B60)
#define UNITYENGINE_EVENTS_ARGUMENTCACHE_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x21590B70)

namespace UnityEngine::Events {
namespace offsets {
struct ArgumentCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4478u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ObjectArgument = 0x10u;
    static constexpr ::std::size_t kField_m_ObjectArgumentAssemblyTypeName = 0x18u;
    static constexpr ::std::size_t kField_m_IntArgument = 0x20u;
    static constexpr ::std::size_t kField_m_FloatArgument = 0x24u;
    static constexpr ::std::size_t kField_m_StringArgument = 0x28u;
    static constexpr ::std::size_t kField_m_BoolArgument = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21590B80u;
    static constexpr ::std::uintptr_t kRva_get_unityObjectArgument = 0x21590990u;
    static constexpr ::std::uintptr_t kRva_get_unityObjectArgumentAssemblyTypeName = 0x215909A0u;
    static constexpr ::std::uintptr_t kRva_get_intArgument = 0x215909B0u;
    static constexpr ::std::uintptr_t kRva_get_floatArgument = 0x215909C0u;
    static constexpr ::std::uintptr_t kRva_get_stringArgument = 0x215909D0u;
    static constexpr ::std::uintptr_t kRva_get_boolArgument = 0x215909E0u;
    static constexpr ::std::uintptr_t kRva_TidyAssemblyTypeName = 0x215909F0u;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0x21590B60u;
    static constexpr int kSlot_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0x21590B70u;
    static constexpr int kSlot_OnAfterDeserialize = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArgumentCache_TypeDefinitionIndex = 4478u;
#pragma pack(push, 1)
class ArgumentCache : public ::Il2CppObject {
public:
    ::UnityEngine::Object* m_ObjectArgument; // 0x10
    ::System::String* m_ObjectArgumentAssemblyTypeName; // 0x18
    ::System::Int32 m_IntArgument; // 0x20
    ::System::Single m_FloatArgument; // 0x24
    ::System::String* m_StringArgument; // 0x28
    ::System::Boolean m_BoolArgument; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21590B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_ARGUMENTCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_ARGUMENTCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_unityObjectArgument = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_unityObjectArgument { static constexpr ::std::uintptr_t rva = 0x21590990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_unityObjectArgument"; using Fn = Fn_get_unityObjectArgument; };
    ::UnityEngine::Object* get_unityObjectArgument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_UNITYOBJECTARGUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_UNITYOBJECTARGUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_unityObjectArgumentAssemblyTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_unityObjectArgumentAssemblyTypeName { static constexpr ::std::uintptr_t rva = 0x215909A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_unityObjectArgumentAssemblyTypeName"; using Fn = Fn_get_unityObjectArgumentAssemblyTypeName; };
    ::System::String* get_unityObjectArgumentAssemblyTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_UNITYOBJECTARGUMENTASSEMBLYTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_UNITYOBJECTARGUMENTASSEMBLYTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_intArgument = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_intArgument { static constexpr ::std::uintptr_t rva = 0x215909B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_intArgument"; using Fn = Fn_get_intArgument; };
    ::System::Int32 get_intArgument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_INTARGUMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_INTARGUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_floatArgument = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_floatArgument { static constexpr ::std::uintptr_t rva = 0x215909C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_floatArgument"; using Fn = Fn_get_floatArgument; };
    ::System::Single get_floatArgument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_FLOATARGUMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_FLOATARGUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_stringArgument = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_stringArgument { static constexpr ::std::uintptr_t rva = 0x215909D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stringArgument"; using Fn = Fn_get_stringArgument; };
    ::System::String* get_stringArgument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_STRINGARGUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_STRINGARGUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_boolArgument = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_boolArgument { static constexpr ::std::uintptr_t rva = 0x215909E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boolArgument"; using Fn = Fn_get_boolArgument; };
    ::System::Boolean get_boolArgument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_BOOLARGUMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_ARGUMENTCACHE_GET_BOOLARGUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TidyAssemblyTypeName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TidyAssemblyTypeName { static constexpr ::std::uintptr_t rva = 0x215909F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TidyAssemblyTypeName"; using Fn = Fn_TidyAssemblyTypeName; };
    ::System::Void TidyAssemblyTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_ARGUMENTCACHE_TIDYASSEMBLYTYPENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_ARGUMENTCACHE_TIDYASSEMBLYTYPENAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x21590B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_ARGUMENTCACHE_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_ARGUMENTCACHE_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x21590B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_ARGUMENTCACHE_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_ARGUMENTCACHE_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArgumentCache) == 0x38, "ArgumentCache size mismatch");
static_assert(offsetof(ArgumentCache, m_ObjectArgument) == 0x10, "ArgumentCache.m_ObjectArgument offset mismatch");
static_assert(offsetof(ArgumentCache, m_ObjectArgumentAssemblyTypeName) == 0x18, "ArgumentCache.m_ObjectArgumentAssemblyTypeName offset mismatch");
static_assert(offsetof(ArgumentCache, m_IntArgument) == 0x20, "ArgumentCache.m_IntArgument offset mismatch");
static_assert(offsetof(ArgumentCache, m_FloatArgument) == 0x24, "ArgumentCache.m_FloatArgument offset mismatch");
static_assert(offsetof(ArgumentCache, m_StringArgument) == 0x28, "ArgumentCache.m_StringArgument offset mismatch");
static_assert(offsetof(ArgumentCache, m_BoolArgument) == 0x30, "ArgumentCache.m_BoolArgument offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Events
