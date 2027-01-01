#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_WIREFORMAT_GETTAGWIRETYPE_OFFSET UNITYSDK_OFFSET(0x1DBC2B30)
#define MIHOYO_SDK_PROTOBUF_WIREFORMAT_GETTAGFIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x1DBC2B40)

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct WireFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37420u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetTagWireType = 0x1DBC2B30u;
    static constexpr ::std::uintptr_t kRva_GetTagFieldNumber = 0x1DBC2B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WireFormat_TypeDefinitionIndex = 37420u;
#pragma pack(push, 1)
class WireFormat : public ::Il2CppObject {
public:
    using WireType = ::MiHoYo::SDK::Protobuf::WireFormat__WireType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetTagWireType = ::MiHoYo::SDK::Protobuf::WireFormat__WireType (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTagWireType { static constexpr ::std::uintptr_t rva = 0x1DBC2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTagWireType"; using Fn = Fn_GetTagWireType; };
    static ::MiHoYo::SDK::Protobuf::WireFormat__WireType GetTagWireType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WIREFORMAT_GETTAGWIRETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::WireFormat__WireType (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WIREFORMAT_GETTAGWIRETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTagFieldNumber = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTagFieldNumber { static constexpr ::std::uintptr_t rva = 0x1DBC2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTagFieldNumber"; using Fn = Fn_GetTagFieldNumber; };
    static ::System::Int32 GetTagFieldNumber(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WIREFORMAT_GETTAGFIELDNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WIREFORMAT_GETTAGFIELDNUMBER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WireFormat) == 0x10, "WireFormat size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
