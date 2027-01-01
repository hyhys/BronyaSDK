#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D852660)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8526A0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_TOJSON_B_27_0_OFFSET UNITYSDK_OFFSET(0x1D8526B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CCTOR_B_45_0_OFFSET UNITYSDK_OFFSET(0x1D8527B0)

namespace Google::Protobuf::WellKnownTypes {
namespace offsets {
struct FieldMask__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5442u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1BA60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x1BA68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D852660u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8526A0u;
    static constexpr ::std::uintptr_t kRva_m_ToJson_b_u_27_0 = 0x1D8526B0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_45_0 = 0x1D8527B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldMask__u_u_c_TypeDefinitionIndex = 5442u;
#pragma pack(push, 1)
class FieldMask__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Google::Protobuf::WellKnownTypes::FieldMask__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Google::Protobuf::WellKnownTypes::FieldMask__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FieldMask__u_u_c_TypeDefinitionIndex, 0x1BA60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FieldMask__u_u_c_TypeDefinitionIndex, 0x1BA68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D852660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8526A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToJson_b_u_27_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ToJson_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x1D8526B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToJson>b__27_0"; using Fn = Fn_m_ToJson_b_u_27_0; };
    ::System::Boolean m_ToJson_b_u_27_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_TOJSON_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_TOJSON_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_45_0 = ::Google::Protobuf::WellKnownTypes::FieldMask* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0x1D8527B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__45_0"; using Fn = Fn_u_u_cctor_b_u_45_0; };
    ::Google::Protobuf::WellKnownTypes::FieldMask* u_u_cctor_b_u_45_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CCTOR_B_45_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::WellKnownTypes::FieldMask* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CCTOR_B_45_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldMask__u_u_c) == 0x10, "FieldMask__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::WellKnownTypes
