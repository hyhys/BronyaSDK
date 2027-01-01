#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define M_PRIVATEIMPLEMENTATIONDETAILS_T2243_COMPUTESTRINGHASH_OFFSET UNITYSDK_OFFSET(0x2103B240)

namespace offsets {
struct m_PrivateImplementationDetails__T2243_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2243u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ComputeStringHash = 0x2103B240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t m_PrivateImplementationDetails__T2243_TypeDefinitionIndex = 2243u;
#pragma pack(push, 1)
class m_PrivateImplementationDetails__T2243 : public ::Il2CppObject {
public:
    using u_u_StaticArrayInitTypeSize_6 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_6_T2244;
    using u_u_StaticArrayInitTypeSize_20 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_20_T2245;
    using u_u_StaticArrayInitTypeSize_28 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_28;
    using u_u_StaticArrayInitTypeSize_32 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_32_T2247;
    using u_u_StaticArrayInitTypeSize_40 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_40_T2248;
    using u_u_StaticArrayInitTypeSize_64 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_64_T2249;
    using u_u_StaticArrayInitTypeSize_68 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_68;
    using u_u_StaticArrayInitTypeSize_416 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_416;
    using u_u_StaticArrayInitTypeSize_664 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_664;
    using u_u_StaticArrayInitTypeSize_960 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_960;
    using u_u_StaticArrayInitTypeSize_1212 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_1212;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ComputeStringHash = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ComputeStringHash { static constexpr ::std::uintptr_t rva = 0x2103B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeStringHash"; using Fn = Fn_ComputeStringHash; };
    static ::System::UInt32 ComputeStringHash(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || M_PRIVATEIMPLEMENTATIONDETAILS_T2243_COMPUTESTRINGHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + M_PRIVATEIMPLEMENTATIONDETAILS_T2243_COMPUTESTRINGHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(m_PrivateImplementationDetails__T2243) == 0x10, "m_PrivateImplementationDetails__T2243 size mismatch");
UNITYSDK_DIAG_POP
