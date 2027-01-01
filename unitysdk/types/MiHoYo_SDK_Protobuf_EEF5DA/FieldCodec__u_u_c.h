#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB88C60)
#define MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB88CA0)
#define MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_FORSTRING_B_0_0_OFFSET UNITYSDK_OFFSET(0x1DB88CB0)
#define MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_FORSTRING_B_0_1_OFFSET UNITYSDK_OFFSET(0x1DB88CD0)
#define MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_FORINT32_B_3_0_OFFSET UNITYSDK_OFFSET(0x1DB88CF0)
#define MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_FORINT32_B_3_1_OFFSET UNITYSDK_OFFSET(0x1DB88D10)

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct FieldCodec__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37401u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x3E390u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x3E398u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x3E3A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3E3A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x3E3B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB88C60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB88CA0u;
    static constexpr ::std::uintptr_t kRva_m_ForString_b_u_0_0 = 0x1DB88CB0u;
    static constexpr ::std::uintptr_t kRva_m_ForString_b_u_0_1 = 0x1DB88CD0u;
    static constexpr ::std::uintptr_t kRva_m_ForInt32_b_u_3_0 = 0x1DB88CF0u;
    static constexpr ::std::uintptr_t kRva_m_ForInt32_b_u_3_1 = 0x1DB88D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldCodec__u_u_c_TypeDefinitionIndex = 37401u;
#pragma pack(push, 1)
class FieldCodec__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FieldCodec__u_u_c_TypeDefinitionIndex, 0x3E390u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FieldCodec__u_u_c_TypeDefinitionIndex, 0x3E398u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FieldCodec__u_u_c_TypeDefinitionIndex, 0x3E3A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Protobuf::FieldCodec__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Protobuf::FieldCodec__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FieldCodec__u_u_c_TypeDefinitionIndex, 0x3E3A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FieldCodec__u_u_c_TypeDefinitionIndex, 0x3E3B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB88C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB88CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForString_b_u_0_0 = ::System::String* (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_m_ForString_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x1DB88CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForString>b__0_0"; using Fn = Fn_m_ForString_b_u_0_0; };
    ::System::String* m_ForString_b_u_0_0(::MiHoYo::SDK::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_FORSTRING_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_FORSTRING_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ForString_b_u_0_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ForString_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0x1DB88CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForString>b__0_1"; using Fn = Fn_m_ForString_b_u_0_1; };
    ::System::Void m_ForString_b_u_0_1(::MiHoYo::SDK::Protobuf::CodedOutputStream* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_FORSTRING_B_0_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_FORSTRING_B_0_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ForInt32_b_u_3_0 = ::System::Int32 (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_m_ForInt32_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1DB88CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForInt32>b__3_0"; using Fn = Fn_m_ForInt32_b_u_3_0; };
    ::System::Int32 m_ForInt32_b_u_3_0(::MiHoYo::SDK::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_FORINT32_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_FORINT32_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ForInt32_b_u_3_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ForInt32_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0x1DB88D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForInt32>b__3_1"; using Fn = Fn_m_ForInt32_b_u_3_1; };
    ::System::Void m_ForInt32_b_u_3_1(::MiHoYo::SDK::Protobuf::CodedOutputStream* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_FORINT32_B_3_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_FIELDCODEC_U_U_C_FORINT32_B_3_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldCodec__u_u_c) == 0x10, "FieldCodec__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
