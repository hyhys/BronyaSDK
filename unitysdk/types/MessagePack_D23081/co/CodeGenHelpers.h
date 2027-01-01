#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_CODEGENHELPERS_GETENCODEDSTRINGBYTES_OFFSET UNITYSDK_OFFSET(0x1DB2F970)
#define MESSAGEPACK_INTERNAL_CODEGENHELPERS_GETARRAYFROMNULLABLESEQUENCE_OFFSET UNITYSDK_OFFSET(0x1DB2FF60)

namespace MessagePack::Internal {
namespace offsets {
struct CodeGenHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7312u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetEncodedStringBytes = 0x1DB2F970u;
    static constexpr ::std::uintptr_t kRva_GetArrayFromNullableSequence = 0x1DB2FF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodeGenHelpers_TypeDefinitionIndex = 7312u;
#pragma pack(push, 1)
class CodeGenHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetEncodedStringBytes = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetEncodedStringBytes { static constexpr ::std::uintptr_t rva = 0x1DB2F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncodedStringBytes"; using Fn = Fn_GetEncodedStringBytes; };
    static ::Il2CppArray<::System::Byte>* GetEncodedStringBytes(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_CODEGENHELPERS_GETENCODEDSTRINGBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_CODEGENHELPERS_GETENCODEDSTRINGBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetArrayFromNullableSequence = ::Il2CppArray<::System::Byte>* (*)(::Il2CppObject**, const ::MethodInfo*);
    struct Hook_GetArrayFromNullableSequence { static constexpr ::std::uintptr_t rva = 0x1DB2FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArrayFromNullableSequence"; using Fn = Fn_GetArrayFromNullableSequence; };
    static ::Il2CppArray<::System::Byte>* GetArrayFromNullableSequence(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_CODEGENHELPERS_GETARRAYFROMNULLABLESEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_CODEGENHELPERS_GETARRAYFROMNULLABLESEQUENCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodeGenHelpers) == 0x10, "CodeGenHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
