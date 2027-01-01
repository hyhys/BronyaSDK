#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_BYTEARRAY_COPY_OFFSET UNITYSDK_OFFSET(0x1D7F1D00)
#define GOOGLE_PROTOBUF_BYTEARRAY_REVERSE_OFFSET UNITYSDK_OFFSET(0x1D7F1D90)

namespace Google::Protobuf {
namespace offsets {
struct ByteArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5383u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Copy = 0x1D7F1D00u;
    static constexpr ::std::uintptr_t kRva_Reverse = 0x1D7F1D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByteArray_TypeDefinitionIndex = 5383u;
#pragma pack(push, 1)
class ByteArray : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Copy = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x1D7F1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    static ::System::Void Copy(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTEARRAY_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTEARRAY_COPY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Reverse = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0x1D7F1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    static ::System::Void Reverse(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_BYTEARRAY_REVERSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_BYTEARRAY_REVERSE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByteArray) == 0x10, "ByteArray size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
