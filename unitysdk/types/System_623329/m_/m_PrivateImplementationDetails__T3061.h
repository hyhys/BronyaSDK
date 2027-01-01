#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define M_PRIVATEIMPLEMENTATIONDETAILS_T3061_COMPUTESTRINGHASH_OFFSET UNITYSDK_OFFSET(0x21164B00)

namespace offsets {
struct m_PrivateImplementationDetails__T3061_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3061u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ComputeStringHash = 0x21164B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t m_PrivateImplementationDetails__T3061_TypeDefinitionIndex = 3061u;
#pragma pack(push, 1)
class m_PrivateImplementationDetails__T3061 : public ::Il2CppObject {
public:
    using u_u_StaticArrayInitTypeSize_3 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_3_T3062;
    using u_u_StaticArrayInitTypeSize_6 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_6_T3063;
    using u_u_StaticArrayInitTypeSize_9 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_9_T3064;
    using u_u_StaticArrayInitTypeSize_10 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_10_T3065;
    using u_u_StaticArrayInitTypeSize_12 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_12_T3066;
    using u_u_StaticArrayInitTypeSize_14 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_14_T3067;
    using u_u_StaticArrayInitTypeSize_32 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_32_T3068;
    using u_u_StaticArrayInitTypeSize_44 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_44_T3069;
    using u_u_StaticArrayInitTypeSize_128 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_128_T3070;
    using u_u_StaticArrayInitTypeSize_256 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_256_T3071;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ComputeStringHash = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ComputeStringHash { static constexpr ::std::uintptr_t rva = 0x21164B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeStringHash"; using Fn = Fn_ComputeStringHash; };
    static ::System::UInt32 ComputeStringHash(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || M_PRIVATEIMPLEMENTATIONDETAILS_T3061_COMPUTESTRINGHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + M_PRIVATEIMPLEMENTATIONDETAILS_T3061_COMPUTESTRINGHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(m_PrivateImplementationDetails__T3061) == 0x10, "m_PrivateImplementationDetails__T3061 size mismatch");
UNITYSDK_DIAG_POP
