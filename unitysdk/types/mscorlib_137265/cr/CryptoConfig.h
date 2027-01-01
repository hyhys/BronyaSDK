#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_ENCODEOID_OFFSET UNITYSDK_OFFSET(0x1E31D800)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_ENCODELONGNUMBER_OFFSET UNITYSDK_OFFSET(0x1E31DCC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_GET_ALLOWONLYFIPSALGORITHMS_OFFSET UNITYSDK_OFFSET(0x1E31DE30)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_CREATEFROMNAME_OFFSET UNITYSDK_OFFSET(0x1E31DE40)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_CREATEFROMNAME_OFFSET_2 UNITYSDK_OFFSET(0x1E31DE50)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_MAPNAMETOOID_OFFSET UNITYSDK_OFFSET(0x1E31FC70)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_MAPNAMETOOID_OFFSET_2 UNITYSDK_OFFSET(0x1E31FC80)

namespace System::Security::Cryptography {
namespace offsets {
struct CryptoConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1074u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EncodeOID = 0x1E31D800u;
    static constexpr ::std::uintptr_t kRva_EncodeLongNumber = 0x1E31DCC0u;
    static constexpr ::std::uintptr_t kRva_get_AllowOnlyFipsAlgorithms = 0x1E31DE30u;
    static constexpr ::std::uintptr_t kRva_CreateFromName = 0x1E31DE40u;
    static constexpr ::std::uintptr_t kRva_CreateFromName_2 = 0x1E31DE50u;
    static constexpr ::std::uintptr_t kRva_MapNameToOID = 0x1E31FC70u;
    static constexpr ::std::uintptr_t kRva_MapNameToOID_2 = 0x1E31FC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CryptoConfig_TypeDefinitionIndex = 1074u;
#pragma pack(push, 1)
class CryptoConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EncodeOID = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EncodeOID { static constexpr ::std::uintptr_t rva = 0x1E31D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeOID"; using Fn = Fn_EncodeOID; };
    static ::Il2CppArray<::System::Byte>* EncodeOID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_ENCODEOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_ENCODEOID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EncodeLongNumber = ::Il2CppArray<::System::Byte>* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_EncodeLongNumber { static constexpr ::std::uintptr_t rva = 0x1E31DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeLongNumber"; using Fn = Fn_EncodeLongNumber; };
    static ::Il2CppArray<::System::Byte>* EncodeLongNumber(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_ENCODELONGNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_ENCODELONGNUMBER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AllowOnlyFipsAlgorithms = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_AllowOnlyFipsAlgorithms { static constexpr ::std::uintptr_t rva = 0x1E31DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowOnlyFipsAlgorithms"; using Fn = Fn_get_AllowOnlyFipsAlgorithms; };
    static ::System::Boolean get_AllowOnlyFipsAlgorithms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_GET_ALLOWONLYFIPSALGORITHMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_GET_ALLOWONLYFIPSALGORITHMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateFromName = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateFromName { static constexpr ::std::uintptr_t rva = 0x1E31DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromName"; using Fn = Fn_CreateFromName; };
    static ::Il2CppObject* CreateFromName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_CREATEFROMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_CREATEFROMNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromName_2 = ::Il2CppObject* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateFromName_2 { static constexpr ::std::uintptr_t rva = 0x1E31DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromName"; using Fn = Fn_CreateFromName_2; };
    static ::Il2CppObject* CreateFromName_2(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_CREATEFROMNAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_CREATEFROMNAME_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MapNameToOID = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MapNameToOID { static constexpr ::std::uintptr_t rva = 0x1E31FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapNameToOID"; using Fn = Fn_MapNameToOID; };
    static ::System::String* MapNameToOID(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_MAPNAMETOOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_MAPNAMETOOID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MapNameToOID_2 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MapNameToOID_2 { static constexpr ::std::uintptr_t rva = 0x1E31FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapNameToOID"; using Fn = Fn_MapNameToOID_2; };
    static ::System::String* MapNameToOID_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_MAPNAMETOOID_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOCONFIG_MAPNAMETOOID_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CryptoConfig) == 0x10, "CryptoConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
