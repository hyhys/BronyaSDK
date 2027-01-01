#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define M_PRIVATEIMPLEMENTATIONDETAILS_T2323_COMPUTESTRINGHASH_OFFSET UNITYSDK_OFFSET(0x1DFE7FA0)

namespace offsets {
struct m_PrivateImplementationDetails__T2323_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2323u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ComputeStringHash = 0x1DFE7FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t m_PrivateImplementationDetails__T2323_TypeDefinitionIndex = 2323u;
#pragma pack(push, 1)
class m_PrivateImplementationDetails__T2323 : public ::Il2CppObject {
public:
    using u_u_StaticArrayInitTypeSize_3 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_3_T2324;
    using u_u_StaticArrayInitTypeSize_9 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_9_T2325;
    using u_u_StaticArrayInitTypeSize_10 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_10_T2326;
    using u_u_StaticArrayInitTypeSize_14 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_14_T2327;
    using u_u_StaticArrayInitTypeSize_20 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_20_T2328;
    using u_u_StaticArrayInitTypeSize_32 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_32_T2329;
    using u_u_StaticArrayInitTypeSize_48 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_48_T2330;
    using u_u_StaticArrayInitTypeSize_64 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_64_T2331;
    using u_u_StaticArrayInitTypeSize_256 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_256_T2332;
    using u_u_StaticArrayInitTypeSize_3132 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_3132_T2333;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ComputeStringHash = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ComputeStringHash { static constexpr ::std::uintptr_t rva = 0x1DFE7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeStringHash"; using Fn = Fn_ComputeStringHash; };
    static ::System::UInt32 ComputeStringHash(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || M_PRIVATEIMPLEMENTATIONDETAILS_T2323_COMPUTESTRINGHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + M_PRIVATEIMPLEMENTATIONDETAILS_T2323_COMPUTESTRINGHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(m_PrivateImplementationDetails__T2323) == 0x10, "m_PrivateImplementationDetails__T2323 size mismatch");
UNITYSDK_DIAG_POP
