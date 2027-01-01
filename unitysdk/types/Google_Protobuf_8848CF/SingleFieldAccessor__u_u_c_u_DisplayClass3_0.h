#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8410A0)
#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_U_DISPLAYCLASS3_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0x1D8411B0)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct SingleFieldAccessor__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5593u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defaultValue = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8410A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0x1D8411B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleFieldAccessor__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 5593u;
#pragma pack(push, 1)
class SingleFieldAccessor__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* defaultValue; // 0x10
    ::Google::Protobuf::Reflection::SingleFieldAccessor* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8410A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::System::Void (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1D8411B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::System::Void u_u_ctor_b_u_1(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_U_DISPLAYCLASS3_0_CTOR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_U_DISPLAYCLASS3_0_CTOR_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleFieldAccessor__u_u_c_u_DisplayClass3_0) == 0x20, "SingleFieldAccessor__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(SingleFieldAccessor__u_u_c_u_DisplayClass3_0, defaultValue) == 0x10, "SingleFieldAccessor__u_u_c_u_DisplayClass3_0.defaultValue offset mismatch");
static_assert(offsetof(SingleFieldAccessor__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x18, "SingleFieldAccessor__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
