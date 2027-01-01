#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB91DF0)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB91E30)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_U_U_C_GETNAMEMAPPING_B_2_0_OFFSET UNITYSDK_OFFSET(0x1DB91E40)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_U_U_C_GETNAMEMAPPING_B_2_1_OFFSET UNITYSDK_OFFSET(0x1DB91ED0)

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct JsonFormatter__OriginalEnumValueHelper__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37414u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x3E750u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3E758u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x3E760u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB91DF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB91E30u;
    static constexpr ::std::uintptr_t kRva_m_GetNameMapping_b_u_2_0 = 0x1DB91E40u;
    static constexpr ::std::uintptr_t kRva_m_GetNameMapping_b_u_2_1 = 0x1DB91ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonFormatter__OriginalEnumValueHelper__u_u_c_TypeDefinitionIndex = 37414u;
#pragma pack(push, 1)
class JsonFormatter__OriginalEnumValueHelper__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JsonFormatter__OriginalEnumValueHelper__u_u_c_TypeDefinitionIndex, 0x3E750u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Protobuf::JsonFormatter__OriginalEnumValueHelper__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Protobuf::JsonFormatter__OriginalEnumValueHelper__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JsonFormatter__OriginalEnumValueHelper__u_u_c_TypeDefinitionIndex, 0x3E758u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JsonFormatter__OriginalEnumValueHelper__u_u_c_TypeDefinitionIndex, 0x3E760u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB91DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB91E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNameMapping_b_u_2_0 = ::Il2CppObject* (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_m_GetNameMapping_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x1DB91E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNameMapping>b__2_0"; using Fn = Fn_m_GetNameMapping_b_u_2_0; };
    ::Il2CppObject* m_GetNameMapping_b_u_2_0(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_U_U_C_GETNAMEMAPPING_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_U_U_C_GETNAMEMAPPING_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNameMapping_b_u_2_1 = ::System::String* (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_m_GetNameMapping_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0x1DB91ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNameMapping>b__2_1"; using Fn = Fn_m_GetNameMapping_b_u_2_1; };
    ::System::String* m_GetNameMapping_b_u_2_1(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_U_U_C_GETNAMEMAPPING_B_2_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ORIGINALENUMVALUEHELPER_U_U_C_GETNAMEMAPPING_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonFormatter__OriginalEnumValueHelper__u_u_c) == 0x10, "JsonFormatter__OriginalEnumValueHelper__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
