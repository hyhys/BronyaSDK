#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D841110)
#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1D841150)
#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_CTOR_B_3_0_OFFSET UNITYSDK_OFFSET(0x1D841160)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct SingleFieldAccessor__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5592u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x1AB50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1AB58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D841110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D841150u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_3_0 = 0x1D841160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleFieldAccessor__u_u_c_TypeDefinitionIndex = 5592u;
#pragma pack(push, 1)
class SingleFieldAccessor__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SingleFieldAccessor__u_u_c_TypeDefinitionIndex, 0x1AB50u));
    }
    [[nodiscard]] static ::Google::Protobuf::Reflection::SingleFieldAccessor__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Google::Protobuf::Reflection::SingleFieldAccessor__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SingleFieldAccessor__u_u_c_TypeDefinitionIndex, 0x1AB58u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D841110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D841150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_3_0 = ::System::Boolean (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1D841160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__3_0"; using Fn = Fn_u_u_ctor_b_u_3_0; };
    ::System::Boolean u_u_ctor_b_u_3_0(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_CTOR_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_U_U_C_CTOR_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleFieldAccessor__u_u_c) == 0x10, "SingleFieldAccessor__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
