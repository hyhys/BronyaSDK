#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define M_PRIVATEIMPLEMENTATIONDETAILS_T88537_THROWINVALIDOPERATIONEXCEPTION_OFFSET UNITYSDK_OFFSET(0xBA69D60)

namespace offsets {
struct m_PrivateImplementationDetails__T88537_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88537u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidOperationException = 0xBA69D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t m_PrivateImplementationDetails__T88537_TypeDefinitionIndex = 88537u;
#pragma pack(push, 1)
class m_PrivateImplementationDetails__T88537 : public ::Il2CppObject {
public:
    using u_u_StaticArrayInitTypeSize_5 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_5;
    using u_u_StaticArrayInitTypeSize_6 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_6_T88539;
    using u_u_StaticArrayInitTypeSize_12 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_12_T88540;
    using u_u_StaticArrayInitTypeSize_16 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_16_T88541;
    using u_u_StaticArrayInitTypeSize_18 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_18;
    using u_u_StaticArrayInitTypeSize_20 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_20_T88543;
    using u_u_StaticArrayInitTypeSize_24 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_24_T88544;
    using u_u_StaticArrayInitTypeSize_28 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_28_T88545;
    using u_u_StaticArrayInitTypeSize_32 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_32_T88546;
    using u_u_StaticArrayInitTypeSize_36 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_36_T88547;
    using u_u_StaticArrayInitTypeSize_40 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_40_T88548;
    using u_u_StaticArrayInitTypeSize_44 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_44_T88549;
    using u_u_StaticArrayInitTypeSize_48 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_48_T88550;
    using u_u_StaticArrayInitTypeSize_72 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_72_T88551;
    using u_u_StaticArrayInitTypeSize_80 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_80;
    using u_u_StaticArrayInitTypeSize_96 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_96_T88553;
    using u_u_StaticArrayInitTypeSize_100 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_100;
    using u_u_StaticArrayInitTypeSize_108 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_108_T88555;
    using u_u_StaticArrayInitTypeSize_144 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_144_T88556;
    using u_u_StaticArrayInitTypeSize_188 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_188;
    using u_u_StaticArrayInitTypeSize_192 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_192;
    using u_u_StaticArrayInitTypeSize_220 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_220;
    using u_u_StaticArrayInitTypeSize_228 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_228;
    using u_u_StaticArrayInitTypeSize_256 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_256_T88561;
    using u_u_StaticArrayInitTypeSize_564 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_564;
    using u_u_StaticArrayInitTypeSize_876 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_876;
    using u_u_StaticArrayInitTypeSize_2048 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_2048_T88564;
    using u_u_StaticArrayInitTypeSize_4104 = ::m_PrivateImplementationDetails___u_u_StaticArrayInitTypeSize_4104;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ThrowInvalidOperationException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowInvalidOperationException { static constexpr ::std::uintptr_t rva = 0xBA69D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidOperationException"; using Fn = Fn_ThrowInvalidOperationException; };
    static ::System::Void ThrowInvalidOperationException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || M_PRIVATEIMPLEMENTATIONDETAILS_T88537_THROWINVALIDOPERATIONEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + M_PRIVATEIMPLEMENTATIONDETAILS_T88537_THROWINVALIDOPERATIONEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(m_PrivateImplementationDetails__T88537) == 0x10, "m_PrivateImplementationDetails__T88537 size mismatch");
UNITYSDK_DIAG_POP
