#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_PROVIDERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2C2A10)
#define SYSTEM_RUNTIME_REMOTING_PROVIDERDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E2C1D20)

namespace System::Runtime::Remoting {
namespace offsets {
struct ProviderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1215u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Id = 0x10u;
    static constexpr ::std::size_t kField_Ref = 0x18u;
    static constexpr ::std::size_t kField_CustomProperties = 0x20u;
    static constexpr ::std::size_t kField_CustomData = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2C2A10u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x1E2C1D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProviderData_TypeDefinitionIndex = 1215u;
#pragma pack(push, 1)
class ProviderData : public ::Il2CppObject {
public:
    ::System::String* Id; // 0x10
    ::System::String* Ref; // 0x18
    ::System::Collections::Hashtable* CustomProperties; // 0x20
    ::System::Collections::IList* CustomData; // 0x28
    ::System::String* Type; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2C2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROVIDERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROVIDERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::System::Runtime::Remoting::ProviderData*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x1E2C1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::System::Runtime::Remoting::ProviderData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROVIDERDATA_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::ProviderData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROVIDERDATA_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProviderData) == 0x38, "ProviderData size mismatch");
static_assert(offsetof(ProviderData, Id) == 0x10, "ProviderData.Id offset mismatch");
static_assert(offsetof(ProviderData, Ref) == 0x18, "ProviderData.Ref offset mismatch");
static_assert(offsetof(ProviderData, CustomProperties) == 0x20, "ProviderData.CustomProperties offset mismatch");
static_assert(offsetof(ProviderData, CustomData) == 0x28, "ProviderData.CustomData offset mismatch");
static_assert(offsetof(ProviderData, Type) == 0x30, "ProviderData.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
