#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_UNIFORMCODEC_TRYGETTYPE_OFFSET UNITYSDK_OFFSET(0x1EC880D0)
#define RPG_CUSTOMRP_UNIFORMCODEC_GETPAYLOADSIZE_OFFSET UNITYSDK_OFFSET(0x1EC88280)

namespace RPG::CustomRP {
namespace offsets {
struct UniformCodec_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39344u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TryGetType = 0x1EC880D0u;
    static constexpr ::std::uintptr_t kRva_GetPayloadSize = 0x1EC88280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniformCodec_TypeDefinitionIndex = 39344u;
#pragma pack(push, 1)
class UniformCodec : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TryGetType = ::System::Boolean (*)(::System::Type*, ::RPG::CustomRP::UniformType*, const ::MethodInfo*);
    struct Hook_TryGetType { static constexpr ::std::uintptr_t rva = 0x1EC880D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetType"; using Fn = Fn_TryGetType; };
    static ::System::Boolean TryGetType(::System::Type* a1, ::RPG::CustomRP::UniformType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UNIFORMCODEC_TRYGETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::RPG::CustomRP::UniformType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UNIFORMCODEC_TRYGETTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPayloadSize = ::System::Int32 (*)(::RPG::CustomRP::UniformType, const ::MethodInfo*);
    struct Hook_GetPayloadSize { static constexpr ::std::uintptr_t rva = 0x1EC88280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPayloadSize"; using Fn = Fn_GetPayloadSize; };
    static ::System::Int32 GetPayloadSize(::RPG::CustomRP::UniformType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UNIFORMCODEC_GETPAYLOADSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::CustomRP::UniformType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UNIFORMCODEC_GETPAYLOADSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniformCodec) == 0x10, "UniformCodec size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
