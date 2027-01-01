#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_BITCONVERTERLE_GETUINTBYTES_OFFSET UNITYSDK_OFFSET(0x1E0352F0)
#define MONO_SECURITY_BITCONVERTERLE_GETULONGBYTES_OFFSET UNITYSDK_OFFSET(0x1E0353A0)
#define MONO_SECURITY_BITCONVERTERLE_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1E0347D0)
#define MONO_SECURITY_BITCONVERTERLE_GETBYTES_OFFSET_2 UNITYSDK_OFFSET(0x1E0354D0)
#define MONO_SECURITY_BITCONVERTERLE_GETBYTES_OFFSET_3 UNITYSDK_OFFSET(0x1E0354F0)
#define MONO_SECURITY_BITCONVERTERLE_UINTFROMBYTES_OFFSET UNITYSDK_OFFSET(0x1E035510)
#define MONO_SECURITY_BITCONVERTERLE_ULONGFROMBYTES_OFFSET UNITYSDK_OFFSET(0x1E0355E0)
#define MONO_SECURITY_BITCONVERTERLE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x1E035760)
#define MONO_SECURITY_BITCONVERTERLE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x1E035790)

namespace Mono::Security {
namespace offsets {
struct BitConverterLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetUIntBytes = 0x1E0352F0u;
    static constexpr ::std::uintptr_t kRva_GetULongBytes = 0x1E0353A0u;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1E0347D0u;
    static constexpr ::std::uintptr_t kRva_GetBytes_2 = 0x1E0354D0u;
    static constexpr ::std::uintptr_t kRva_GetBytes_3 = 0x1E0354F0u;
    static constexpr ::std::uintptr_t kRva_UIntFromBytes = 0x1E035510u;
    static constexpr ::std::uintptr_t kRva_ULongFromBytes = 0x1E0355E0u;
    static constexpr ::std::uintptr_t kRva_ToSingle = 0x1E035760u;
    static constexpr ::std::uintptr_t kRva_ToDouble = 0x1E035790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BitConverterLE_TypeDefinitionIndex = 47u;
#pragma pack(push, 1)
class BitConverterLE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetUIntBytes = ::Il2CppArray<::System::Byte>* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_GetUIntBytes { static constexpr ::std::uintptr_t rva = 0x1E0352F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIntBytes"; using Fn = Fn_GetUIntBytes; };
    static ::Il2CppArray<::System::Byte>* GetUIntBytes(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_GETUINTBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_GETUINTBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetULongBytes = ::Il2CppArray<::System::Byte>* (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_GetULongBytes { static constexpr ::std::uintptr_t rva = 0x1E0353A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetULongBytes"; using Fn = Fn_GetULongBytes; };
    static ::Il2CppArray<::System::Byte>* GetULongBytes(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_GETULONGBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_GETULONGBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1E0347D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    static ::Il2CppArray<::System::Byte>* GetBytes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_GETBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes_2 = ::Il2CppArray<::System::Byte>* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_GetBytes_2 { static constexpr ::std::uintptr_t rva = 0x1E0354D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_2; };
    static ::Il2CppArray<::System::Byte>* GetBytes_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_GETBYTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_GETBYTES_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytes_3 = ::Il2CppArray<::System::Byte>* (*)(::System::Double, const ::MethodInfo*);
    struct Hook_GetBytes_3 { static constexpr ::std::uintptr_t rva = 0x1E0354F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_3; };
    static ::Il2CppArray<::System::Byte>* GetBytes_3(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_GETBYTES_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_GETBYTES_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UIntFromBytes = ::System::Void (*)(::System::Byte*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UIntFromBytes { static constexpr ::std::uintptr_t rva = 0x1E035510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UIntFromBytes"; using Fn = Fn_UIntFromBytes; };
    static ::System::Void UIntFromBytes(::System::Byte* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_UINTFROMBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_UINTFROMBYTES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ULongFromBytes = ::System::Void (*)(::System::Byte*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ULongFromBytes { static constexpr ::std::uintptr_t rva = 0x1E0355E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ULongFromBytes"; using Fn = Fn_ULongFromBytes; };
    static ::System::Void ULongFromBytes(::System::Byte* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_ULONGFROMBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_ULONGFROMBYTES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToSingle = ::System::Single (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToSingle { static constexpr ::std::uintptr_t rva = 0x1E035760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle; };
    static ::System::Single ToSingle(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_TOSINGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToDouble = ::System::Double (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToDouble { static constexpr ::std::uintptr_t rva = 0x1E035790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble; };
    static ::System::Double ToDouble(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_BITCONVERTERLE_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_BITCONVERTERLE_TODOUBLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BitConverterLE) == 0x10, "BitConverterLE size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security
