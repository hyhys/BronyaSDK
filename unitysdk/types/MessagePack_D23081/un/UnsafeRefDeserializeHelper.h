#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_UNSAFEREFDESERIALIZEHELPER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1DB13990)

namespace MessagePack::Internal {
namespace offsets {
struct UnsafeRefDeserializeHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7330u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x1DB13990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeRefDeserializeHelper_TypeDefinitionIndex = 7330u;
#pragma pack(push, 1)
class UnsafeRefDeserializeHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Deserialize = ::System::Int32 (*)(::System::Byte*, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x1DB13990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    static ::System::Int32 Deserialize(::System::Byte* a1, ::System::Int32 a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_UNSAFEREFDESERIALIZEHELPER_DESERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_UNSAFEREFDESERIALIZEHELPER_DESERIALIZE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeRefDeserializeHelper) == 0x10, "UnsafeRefDeserializeHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
