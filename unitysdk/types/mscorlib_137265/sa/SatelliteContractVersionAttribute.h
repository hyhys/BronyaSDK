#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RESOURCES_SATELLITECONTRACTVERSIONATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28BF70)
#define SYSTEM_RESOURCES_SATELLITECONTRACTVERSIONATTRIBUTE_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x1E28BFE0)

namespace System::Resources {
namespace offsets {
struct SatelliteContractVersionAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 535u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__version = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28BF70u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x1E28BFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SatelliteContractVersionAttribute_TypeDefinitionIndex = 535u;
#pragma pack(push, 1)
class SatelliteContractVersionAttribute : public ::System::Attribute {
public:
    ::System::String* _version; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_SATELLITECONTRACTVERSIONATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_SATELLITECONTRACTVERSIONATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x1E28BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::String* get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_SATELLITECONTRACTVERSIONATTRIBUTE_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_SATELLITECONTRACTVERSIONATTRIBUTE_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SatelliteContractVersionAttribute) == 0x18, "SatelliteContractVersionAttribute size mismatch");
static_assert(offsetof(SatelliteContractVersionAttribute, _version) == 0x10, "SatelliteContractVersionAttribute._version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
