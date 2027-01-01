#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_EXTENSION_GET_FIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x1D7F8570)

namespace Google::Protobuf {
namespace offsets {
struct Extension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5388u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FieldNumber_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_FieldNumber = 0x1D7F8570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Extension_TypeDefinitionIndex = 5388u;
#pragma pack(push, 1)
class Extension : public ::Il2CppObject {
public:
    ::System::Int32 m_FieldNumber_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_FieldNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldNumber { static constexpr ::std::uintptr_t rva = 0x1D7F8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldNumber"; using Fn = Fn_get_FieldNumber; };
    ::System::Int32 get_FieldNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSION_GET_FIELDNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSION_GET_FIELDNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Extension) == 0x18, "Extension size mismatch");
static_assert(offsetof(Extension, m_FieldNumber_k_u_BackingField) == 0x10, "Extension.m_FieldNumber_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
