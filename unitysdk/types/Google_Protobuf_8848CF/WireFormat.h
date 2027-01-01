#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_WIREFORMAT_GETTAGWIRETYPE_OFFSET UNITYSDK_OFFSET(0x1D849B00)
#define GOOGLE_PROTOBUF_WIREFORMAT_GETTAGFIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x1D849AF0)
#define GOOGLE_PROTOBUF_WIREFORMAT_MAKETAG_OFFSET UNITYSDK_OFFSET(0x1D849B10)

namespace Google::Protobuf {
namespace offsets {
struct WireFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5432u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetTagWireType = 0x1D849B00u;
    static constexpr ::std::uintptr_t kRva_GetTagFieldNumber = 0x1D849AF0u;
    static constexpr ::std::uintptr_t kRva_MakeTag = 0x1D849B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WireFormat_TypeDefinitionIndex = 5432u;
#pragma pack(push, 1)
class WireFormat : public ::Il2CppObject {
public:
    using WireType = ::Google::Protobuf::WireFormat__WireType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetTagWireType = ::Google::Protobuf::WireFormat__WireType (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTagWireType { static constexpr ::std::uintptr_t rva = 0x1D849B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTagWireType"; using Fn = Fn_GetTagWireType; };
    static ::Google::Protobuf::WireFormat__WireType GetTagWireType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WIREFORMAT_GETTAGWIRETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::WireFormat__WireType (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WIREFORMAT_GETTAGWIRETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTagFieldNumber = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTagFieldNumber { static constexpr ::std::uintptr_t rva = 0x1D849AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTagFieldNumber"; using Fn = Fn_GetTagFieldNumber; };
    static ::System::Int32 GetTagFieldNumber(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WIREFORMAT_GETTAGFIELDNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WIREFORMAT_GETTAGFIELDNUMBER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakeTag = ::System::UInt32 (*)(::System::Int32, ::Google::Protobuf::WireFormat__WireType, const ::MethodInfo*);
    struct Hook_MakeTag { static constexpr ::std::uintptr_t rva = 0x1D849B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeTag"; using Fn = Fn_MakeTag; };
    static ::System::UInt32 MakeTag(::System::Int32 a1, ::Google::Protobuf::WireFormat__WireType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WIREFORMAT_MAKETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int32, ::Google::Protobuf::WireFormat__WireType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WIREFORMAT_MAKETAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WireFormat) == 0x10, "WireFormat size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
