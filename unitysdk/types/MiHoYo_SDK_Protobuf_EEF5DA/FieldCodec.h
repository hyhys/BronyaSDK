#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_FIELDCODEC_FORSTRING_OFFSET UNITYSDK_OFFSET(0x1DB88750)
#define MIHOYO_SDK_PROTOBUF_FIELDCODEC_FORINT32_OFFSET UNITYSDK_OFFSET(0x1DB889B0)

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct FieldCodec_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37400u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ForString = 0x1DB88750u;
    static constexpr ::std::uintptr_t kRva_ForInt32 = 0x1DB889B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldCodec_TypeDefinitionIndex = 37400u;
#pragma pack(push, 1)
class FieldCodec : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::Protobuf::FieldCodec__u_u_c;
    using u_u_c_u_DisplayClass16_0_1 = ::MiHoYo::SDK::Protobuf::FieldCodec__u_u_c_u_DisplayClass16_0_1;
    using u_u_c_u_16_1 = ::MiHoYo::SDK::Protobuf::FieldCodec__u_u_c_u_16_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ForString = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ForString { static constexpr ::std::uintptr_t rva = 0x1DB88750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForString"; using Fn = Fn_ForString; };
    static ::Il2CppObject* ForString(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_FIELDCODEC_FORSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_FIELDCODEC_FORSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ForInt32 = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ForInt32 { static constexpr ::std::uintptr_t rva = 0x1DB889B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForInt32"; using Fn = Fn_ForInt32; };
    static ::Il2CppObject* ForInt32(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_FIELDCODEC_FORINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_FIELDCODEC_FORINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldCodec) == 0x10, "FieldCodec size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
