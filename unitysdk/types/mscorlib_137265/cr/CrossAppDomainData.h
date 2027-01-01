#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E29AC00)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINDATA_GET_DOMAINID_OFFSET UNITYSDK_OFFSET(0x1E29B140)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINDATA_GET_PROCESSID_OFFSET UNITYSDK_OFFSET(0x1E29B150)

namespace System::Runtime::Remoting::Channels {
namespace offsets {
struct CrossAppDomainData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1263u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__processGuid = 0x10u;
    static constexpr ::std::size_t kField_m_ContextID = 0x18u;
    static constexpr ::std::size_t kField_m_DomainID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E29AC00u;
    static constexpr ::std::uintptr_t kRva_get_DomainID = 0x1E29B140u;
    static constexpr ::std::uintptr_t kRva_get_ProcessID = 0x1E29B150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrossAppDomainData_TypeDefinitionIndex = 1263u;
#pragma pack(push, 1)
class CrossAppDomainData : public ::Il2CppObject {
public:
    ::System::String* _processGuid; // 0x10
    ::Il2CppObject* m_ContextID; // 0x18
    ::System::Int32 m_DomainID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E29AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DomainID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DomainID { static constexpr ::std::uintptr_t rva = 0x1E29B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DomainID"; using Fn = Fn_get_DomainID; };
    ::System::Int32 get_DomainID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINDATA_GET_DOMAINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINDATA_GET_DOMAINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProcessID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProcessID { static constexpr ::std::uintptr_t rva = 0x1E29B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProcessID"; using Fn = Fn_get_ProcessID; };
    ::System::String* get_ProcessID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINDATA_GET_PROCESSID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINDATA_GET_PROCESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrossAppDomainData) == 0x28, "CrossAppDomainData size mismatch");
static_assert(offsetof(CrossAppDomainData, _processGuid) == 0x10, "CrossAppDomainData._processGuid offset mismatch");
static_assert(offsetof(CrossAppDomainData, m_ContextID) == 0x18, "CrossAppDomainData.m_ContextID offset mismatch");
static_assert(offsetof(CrossAppDomainData, m_DomainID) == 0x20, "CrossAppDomainData.m_DomainID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Channels
