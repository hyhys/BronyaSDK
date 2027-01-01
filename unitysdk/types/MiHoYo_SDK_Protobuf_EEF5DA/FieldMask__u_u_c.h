#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBBD0A0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBBD0E0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_TOJSON_B_24_0_OFFSET UNITYSDK_OFFSET(0x1DBBD0F0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CCTOR_B_27_0_OFFSET UNITYSDK_OFFSET(0x1DBBD1F0)

namespace MiHoYo::SDK::Protobuf::WellKnownTypes {
namespace offsets {
struct FieldMask__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37430u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x9F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x9F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBBD0A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBBD0E0u;
    static constexpr ::std::uintptr_t kRva_m_ToJson_b_u_24_0 = 0x1DBBD0F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_27_0 = 0x1DBBD1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldMask__u_u_c_TypeDefinitionIndex = 37430u;
#pragma pack(push, 1)
class FieldMask__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FieldMask__u_u_c_TypeDefinitionIndex, 0x9F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Protobuf::WellKnownTypes::FieldMask__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Protobuf::WellKnownTypes::FieldMask__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FieldMask__u_u_c_TypeDefinitionIndex, 0x9F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBBD0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBBD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToJson_b_u_24_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ToJson_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0x1DBBD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToJson>b__24_0"; using Fn = Fn_m_ToJson_b_u_24_0; };
    ::System::Boolean m_ToJson_b_u_24_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_TOJSON_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_TOJSON_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_27_0 = ::MiHoYo::SDK::Protobuf::WellKnownTypes::FieldMask* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x1DBBD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__27_0"; using Fn = Fn_u_u_cctor_b_u_27_0; };
    ::MiHoYo::SDK::Protobuf::WellKnownTypes::FieldMask* u_u_cctor_b_u_27_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CCTOR_B_27_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::WellKnownTypes::FieldMask* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_U_U_C_CCTOR_B_27_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldMask__u_u_c) == 0x10, "FieldMask__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::WellKnownTypes
