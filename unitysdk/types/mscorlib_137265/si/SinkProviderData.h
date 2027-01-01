#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_CHANNELS_SINKPROVIDERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E29BAF0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_SINKPROVIDERDATA_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x1E29BB90)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_SINKPROVIDERDATA_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E29BBA0)

namespace System::Runtime::Remoting::Channels {
namespace offsets {
struct SinkProviderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1276u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_properties = 0x10u;
    static constexpr ::std::size_t kField_sinkName = 0x18u;
    static constexpr ::std::size_t kField_children = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E29BAF0u;
    static constexpr ::std::uintptr_t kRva_get_Children = 0x1E29BB90u;
    static constexpr ::std::uintptr_t kRva_get_Properties = 0x1E29BBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SinkProviderData_TypeDefinitionIndex = 1276u;
#pragma pack(push, 1)
class SinkProviderData : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* properties; // 0x10
    ::System::String* sinkName; // 0x18
    ::System::Collections::ArrayList* children; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E29BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_SINKPROVIDERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_SINKPROVIDERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Children = ::System::Collections::IList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Children { static constexpr ::std::uintptr_t rva = 0x1E29BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Children"; using Fn = Fn_get_Children; };
    ::System::Collections::IList* get_Children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_SINKPROVIDERDATA_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_SINKPROVIDERDATA_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Properties = ::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Properties { static constexpr ::std::uintptr_t rva = 0x1E29BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Properties"; using Fn = Fn_get_Properties; };
    ::System::Collections::IDictionary* get_Properties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_SINKPROVIDERDATA_GET_PROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_SINKPROVIDERDATA_GET_PROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SinkProviderData) == 0x28, "SinkProviderData size mismatch");
static_assert(offsetof(SinkProviderData, properties) == 0x10, "SinkProviderData.properties offset mismatch");
static_assert(offsetof(SinkProviderData, sinkName) == 0x18, "SinkProviderData.sinkName offset mismatch");
static_assert(offsetof(SinkProviderData, children) == 0x20, "SinkProviderData.children offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Channels
