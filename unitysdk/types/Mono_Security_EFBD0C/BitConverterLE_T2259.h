#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_BITCONVERTERLE_T2259_GETUINTBYTES_OFFSET UNITYSDK_OFFSET(0x1DFF1F30)
#define MONO_SECURITY_BITCONVERTERLE_T2259_GETULONGBYTES_OFFSET UNITYSDK_OFFSET(0x1DFF1FE0)
#define MONO_SECURITY_BITCONVERTERLE_T2259_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1DFF0780)
#define MONO_SECURITY_BITCONVERTERLE_T2259_GETBYTES_OFFSET_2 UNITYSDK_OFFSET(0x1DFF2110)
#define MONO_SECURITY_BITCONVERTERLE_T2259_USHORTFROMBYTES_OFFSET UNITYSDK_OFFSET(0x1DFF2130)
#define MONO_SECURITY_BITCONVERTERLE_T2259_UINTFROMBYTES_OFFSET UNITYSDK_OFFSET(0x1DFF21A0)
#define MONO_SECURITY_BITCONVERTERLE_T2259_TOINT32_OFFSET UNITYSDK_OFFSET(0x1DFF1BB0)
#define MONO_SECURITY_BITCONVERTERLE_T2259_TOUINT16_OFFSET UNITYSDK_OFFSET(0x1DFF2270)
#define MONO_SECURITY_BITCONVERTERLE_T2259_TOUINT32_OFFSET UNITYSDK_OFFSET(0x1DFF1B80)

namespace Mono::Security {
namespace offsets {
struct BitConverterLE_T2259_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2259u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetUIntBytes = 0x1DFF1F30u;
    static constexpr ::std::uintptr_t kRva_GetULongBytes = 0x1DFF1FE0u;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1DFF0780u;
    static constexpr ::std::uintptr_t kRva_GetBytes_2 = 0x1DFF2110u;
    static constexpr ::std::uintptr_t kRva_UShortFromBytes = 0x1DFF2130u;
    static constexpr ::std::uintptr_t kRva_UIntFromBytes = 0x1DFF21A0u;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x1DFF1BB0u;
    static constexpr ::std::uintptr_t kRva_ToUInt16 = 0x1DFF2270u;
    static constexpr ::std::uintptr_t kRva_ToUInt32 = 0x1DFF1B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BitConverterLE_T2259_TypeDefinitionIndex = 2259u;
#pragma pack(push, 1)
class BitConverterLE_T2259 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetUIntBytes = ::Il2CppArray<::System::Byte>* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_GetUIntBytes { static constexpr ::std::uintptr_t rva = 0x1DFF1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIntBytes"; using Fn = Fn_GetUIntBytes; };
    static ::Il2CppArray<::System::Byte>* GetUIntBytes(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_T2259_GETUINTBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_T2259_GETUINTBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetULongBytes = ::Il2CppArray<::System::Byte>* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_GetULongBytes { static constexpr ::std::uintptr_t rva = 0x1DFF1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetULongBytes"; using Fn = Fn_GetULongBytes; };
    static ::Il2CppArray<::System::Byte>* GetULongBytes(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_T2259_GETULONGBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_T2259_GETULONGBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1DFF0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    static ::Il2CppArray<::System::Byte>* GetBytes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_T2259_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_T2259_GETBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes_2 = ::Il2CppArray<::System::Byte>* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_GetBytes_2 { static constexpr ::std::uintptr_t rva = 0x1DFF2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_2; };
    static ::Il2CppArray<::System::Byte>* GetBytes_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_T2259_GETBYTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_T2259_GETBYTES_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UShortFromBytes = ::System::Void (*)(::System::Byte*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UShortFromBytes { static constexpr ::std::uintptr_t rva = 0x1DFF2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UShortFromBytes"; using Fn = Fn_UShortFromBytes; };
    static ::System::Void UShortFromBytes(::System::Byte* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_T2259_USHORTFROMBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_T2259_USHORTFROMBYTES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UIntFromBytes = ::System::Void (*)(::System::Byte*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UIntFromBytes { static constexpr ::std::uintptr_t rva = 0x1DFF21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UIntFromBytes"; using Fn = Fn_UIntFromBytes; };
    static ::System::Void UIntFromBytes(::System::Byte* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_T2259_UINTFROMBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_T2259_UINTFROMBYTES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x1DFF1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    static ::System::Int32 ToInt32(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_T2259_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_T2259_TOINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUInt16 = ::System::UInt16 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x1DFF2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt16"; using Fn = Fn_ToUInt16; };
    static ::System::UInt16 ToUInt16(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_T2259_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_T2259_TOUINT16_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUInt32 = ::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x1DFF1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt32"; using Fn = Fn_ToUInt32; };
    static ::System::UInt32 ToUInt32(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_T2259_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_T2259_TOUINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BitConverterLE_T2259) == 0x10, "BitConverterLE_T2259 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security
