#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sa/SafeStringMarshal.h"

#define MONO_RUNTIMEMARSHAL_PTRTOUTF8STRING_OFFSET UNITYSDK_OFFSET(0x1E0324F0)
#define MONO_RUNTIMEMARSHAL_MARSHALSTRING_OFFSET UNITYSDK_OFFSET(0x1E032580)
#define MONO_RUNTIMEMARSHAL_DECODEBLOBSIZE_OFFSET UNITYSDK_OFFSET(0x1E0325A0)
#define MONO_RUNTIMEMARSHAL_DECODEBLOBARRAY_OFFSET UNITYSDK_OFFSET(0x1E032610)
#define MONO_RUNTIMEMARSHAL_ASCIHEXDIGITVALUE_OFFSET UNITYSDK_OFFSET(0x1E0326A0)
#define MONO_RUNTIMEMARSHAL_FREEASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x1E0326D0)

namespace Mono {
namespace offsets {
struct RuntimeMarshal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PtrToUtf8String = 0x1E0324F0u;
    static constexpr ::std::uintptr_t kRva_MarshalString = 0x1E032580u;
    static constexpr ::std::uintptr_t kRva_DecodeBlobSize = 0x1E0325A0u;
    static constexpr ::std::uintptr_t kRva_DecodeBlobArray = 0x1E032610u;
    static constexpr ::std::uintptr_t kRva_AsciHexDigitValue = 0x1E0326A0u;
    static constexpr ::std::uintptr_t kRva_FreeAssemblyName = 0x1E0326D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeMarshal_TypeDefinitionIndex = 11u;
#pragma pack(push, 1)
class RuntimeMarshal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PtrToUtf8String = ::System::String* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_PtrToUtf8String { static constexpr ::std::uintptr_t rva = 0x1E0324F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PtrToUtf8String"; using Fn = Fn_PtrToUtf8String; };
    static ::System::String* PtrToUtf8String(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEMARSHAL_PTRTOUTF8STRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEMARSHAL_PTRTOUTF8STRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MarshalString = ::Mono::SafeStringMarshal (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MarshalString { static constexpr ::std::uintptr_t rva = 0x1E032580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarshalString"; using Fn = Fn_MarshalString; };
    static ::Mono::SafeStringMarshal MarshalString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEMARSHAL_MARSHALSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::SafeStringMarshal (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEMARSHAL_MARSHALSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecodeBlobSize = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_DecodeBlobSize { static constexpr ::std::uintptr_t rva = 0x1E0325A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeBlobSize"; using Fn = Fn_DecodeBlobSize; };
    static ::System::Int32 DecodeBlobSize(::System::IntPtr a1, ::System::IntPtr* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEMARSHAL_DECODEBLOBSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEMARSHAL_DECODEBLOBSIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DecodeBlobArray = ::Il2CppArray<::System::Byte>* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_DecodeBlobArray { static constexpr ::std::uintptr_t rva = 0x1E032610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeBlobArray"; using Fn = Fn_DecodeBlobArray; };
    static ::Il2CppArray<::System::Byte>* DecodeBlobArray(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEMARSHAL_DECODEBLOBARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEMARSHAL_DECODEBLOBARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsciHexDigitValue = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_AsciHexDigitValue { static constexpr ::std::uintptr_t rva = 0x1E0326A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsciHexDigitValue"; using Fn = Fn_AsciHexDigitValue; };
    static ::System::Int32 AsciHexDigitValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEMARSHAL_ASCIHEXDIGITVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEMARSHAL_ASCIHEXDIGITVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FreeAssemblyName = ::System::Void (*)(::Mono::MonoAssemblyName*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FreeAssemblyName { static constexpr ::std::uintptr_t rva = 0x1E0326D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeAssemblyName"; using Fn = Fn_FreeAssemblyName; };
    static ::System::Void FreeAssemblyName(::Mono::MonoAssemblyName* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEMARSHAL_FREEASSEMBLYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Mono::MonoAssemblyName*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEMARSHAL_FREEASSEMBLYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeMarshal) == 0x10, "RuntimeMarshal size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
