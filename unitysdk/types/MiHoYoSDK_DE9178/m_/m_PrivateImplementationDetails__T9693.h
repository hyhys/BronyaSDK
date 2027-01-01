#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define M_PRIVATEIMPLEMENTATIONDETAILS_T9693_COMPUTESTRINGHASH_OFFSET UNITYSDK_OFFSET(0x1DBC2B50)

namespace offsets {
struct m_PrivateImplementationDetails__T9693_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9693u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ComputeStringHash = 0x1DBC2B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t m_PrivateImplementationDetails__T9693_TypeDefinitionIndex = 9693u;
#pragma pack(push, 1)
class m_PrivateImplementationDetails__T9693 : public ::Il2CppObject {
public:
    using u_u_StaticArrayInitTypeSize_48 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_48_T9694;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ComputeStringHash = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ComputeStringHash { static constexpr ::std::uintptr_t rva = 0x1DBC2B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeStringHash"; using Fn = Fn_ComputeStringHash; };
    static ::System::UInt32 ComputeStringHash(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || M_PRIVATEIMPLEMENTATIONDETAILS_T9693_COMPUTESTRINGHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + M_PRIVATEIMPLEMENTATIONDETAILS_T9693_COMPUTESTRINGHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(m_PrivateImplementationDetails__T9693) == 0x10, "m_PrivateImplementationDetails__T9693 size mismatch");
UNITYSDK_DIAG_POP
