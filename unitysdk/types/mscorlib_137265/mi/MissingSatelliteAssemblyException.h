#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/sy/SystemException.h"

#define SYSTEM_RESOURCES_MISSINGSATELLITEASSEMBLYEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E27DD10)
#define SYSTEM_RESOURCES_MISSINGSATELLITEASSEMBLYEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E27DB20)
#define SYSTEM_RESOURCES_MISSINGSATELLITEASSEMBLYEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E27DDB0)

namespace System::Resources {
namespace offsets {
struct MissingSatelliteAssemblyException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 522u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cultureName = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E27DD10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E27DB20u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E27DDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissingSatelliteAssemblyException_TypeDefinitionIndex = 522u;
#pragma pack(push, 1)
class MissingSatelliteAssemblyException : public ::System::SystemException {
public:
    ::System::String* _cultureName; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E27DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MISSINGSATELLITEASSEMBLYEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MISSINGSATELLITEASSEMBLYEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E27DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MISSINGSATELLITEASSEMBLYEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MISSINGSATELLITEASSEMBLYEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E27DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MISSINGSATELLITEASSEMBLYEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MISSINGSATELLITEASSEMBLYEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissingSatelliteAssemblyException) == 0x90, "MissingSatelliteAssemblyException size mismatch");
static_assert(offsetof(MissingSatelliteAssemblyException, _cultureName) == 0x88, "MissingSatelliteAssemblyException._cultureName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
