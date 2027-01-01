#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKRC4Encryptor__EncoderMode.h"

#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xB9579A0)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0xB970820)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_KEY_OFFSET UNITYSDK_OFFSET(0xB970830)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0xB970840)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_ENCODING_OFFSET UNITYSDK_OFFSET(0xB970850)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_ENCODERMODE_OFFSET UNITYSDK_OFFSET(0xB970860)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_ENCODERMODE_OFFSET UNITYSDK_OFFSET(0xB970870)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_RC4_OFFSET UNITYSDK_OFFSET(0xB970880)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET UNITYSDK_OFFSET(0xB957A50)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET_2 UNITYSDK_OFFSET(0xB970970)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET UNITYSDK_OFFSET(0xB9712F0)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET_2 UNITYSDK_OFFSET(0xB971300)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET_3 UNITYSDK_OFFSET(0xB9715E0)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET_3 UNITYSDK_OFFSET(0xB9715F0)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_HEXTOBYTE_OFFSET UNITYSDK_OFFSET(0xB971420)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_BYTETOHEX_OFFSET UNITYSDK_OFFSET(0xB970F00)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET_4 UNITYSDK_OFFSET(0xB970C70)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET_4 UNITYSDK_OFFSET(0xB971410)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GETKEY_OFFSET UNITYSDK_OFFSET(0xB971600)
#define MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SUBCONVERTTOBASE64_OFFSET UNITYSDK_OFFSET(0xB9717D0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKRC4Encryptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48338u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Key_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__encoding_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__encoderMode_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9579A0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xB970820u;
    static constexpr ::std::uintptr_t kRva_set_Key = 0xB970830u;
    static constexpr ::std::uintptr_t kRva_get_encoding = 0xB970840u;
    static constexpr ::std::uintptr_t kRva_set_encoding = 0xB970850u;
    static constexpr ::std::uintptr_t kRva_get_encoderMode = 0xB970860u;
    static constexpr ::std::uintptr_t kRva_set_encoderMode = 0xB970870u;
    static constexpr ::std::uintptr_t kRva_get_RC4 = 0xB970880u;
    static constexpr ::std::uintptr_t kRva_Encrypt = 0xB957A50u;
    static constexpr ::std::uintptr_t kRva_Encrypt_2 = 0xB970970u;
    static constexpr ::std::uintptr_t kRva_Decrypt = 0xB9712F0u;
    static constexpr ::std::uintptr_t kRva_Decrypt_2 = 0xB971300u;
    static constexpr ::std::uintptr_t kRva_Encrypt_3 = 0xB9715E0u;
    static constexpr ::std::uintptr_t kRva_Decrypt_3 = 0xB9715F0u;
    static constexpr ::std::uintptr_t kRva_HexToByte = 0xB971420u;
    static constexpr ::std::uintptr_t kRva_ByteToHex = 0xB970F00u;
    static constexpr ::std::uintptr_t kRva_Encrypt_4 = 0xB970C70u;
    static constexpr ::std::uintptr_t kRva_Decrypt_4 = 0xB971410u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0xB971600u;
    static constexpr ::std::uintptr_t kRva_SubConvertToBase64 = 0xB9717D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKRC4Encryptor_TypeDefinitionIndex = 48338u;
#pragma pack(push, 1)
class MiHoYoSDKRC4Encryptor : public ::Il2CppObject {
public:
    using EncoderMode = ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode;
    ::System::String* m_Key_k_u_BackingField; // 0x10
    ::System::Text::Encoding* _encoding_k_u_BackingField; // 0x18
    ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode _encoderMode_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9579A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xB970820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::String* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Key = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Key { static constexpr ::std::uintptr_t rva = 0xB970830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Key"; using Fn = Fn_set_Key; };
    ::System::Void set_Key(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_KEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_KEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_encoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_encoding { static constexpr ::std::uintptr_t rva = 0xB970840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_encoding"; using Fn = Fn_get_encoding; };
    ::System::Text::Encoding* get_encoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_ENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_ENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_encoding = ::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_set_encoding { static constexpr ::std::uintptr_t rva = 0xB970850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_encoding"; using Fn = Fn_set_encoding; };
    ::System::Void set_encoding(::System::Text::Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_ENCODING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_ENCODING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_encoderMode = ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_encoderMode { static constexpr ::std::uintptr_t rva = 0xB970860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_encoderMode"; using Fn = Fn_get_encoderMode; };
    ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode get_encoderMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_ENCODERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_ENCODERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_encoderMode = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode, const ::MethodInfo*);
    struct Hook_set_encoderMode { static constexpr ::std::uintptr_t rva = 0xB970870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_encoderMode"; using Fn = Fn_set_encoderMode; };
    ::System::Void set_encoderMode(::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_ENCODERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SET_ENCODERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RC4 = ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor* (*)(const ::MethodInfo*);
    struct Hook_get_RC4 { static constexpr ::std::uintptr_t rva = 0xB970880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RC4"; using Fn = Fn_get_RC4; };
    static ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor* get_RC4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_RC4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKRC4Encryptor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GET_RC4_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Encrypt = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Encrypt { static constexpr ::std::uintptr_t rva = 0xB957A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encrypt"; using Fn = Fn_Encrypt; };
    ::System::String* Encrypt(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encrypt_2 = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode, const ::MethodInfo*);
    struct Hook_Encrypt_2 { static constexpr ::std::uintptr_t rva = 0xB970970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encrypt"; using Fn = Fn_Encrypt_2; };
    ::System::String* Encrypt_2(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Decrypt = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Decrypt { static constexpr ::std::uintptr_t rva = 0xB9712F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt"; using Fn = Fn_Decrypt; };
    ::System::String* Decrypt(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Decrypt_2 = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode, const ::MethodInfo*);
    struct Hook_Decrypt_2 { static constexpr ::std::uintptr_t rva = 0xB971300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt"; using Fn = Fn_Decrypt_2; };
    ::System::String* Decrypt_2(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor__EncoderMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Encrypt_3 = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Encrypt_3 { static constexpr ::std::uintptr_t rva = 0xB9715E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encrypt"; using Fn = Fn_Encrypt_3; };
    ::System::String* Encrypt_3(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Decrypt_3 = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Decrypt_3 { static constexpr ::std::uintptr_t rva = 0xB9715F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt"; using Fn = Fn_Decrypt_3; };
    ::System::String* Decrypt_3(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HexToByte = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HexToByte { static constexpr ::std::uintptr_t rva = 0xB971420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexToByte"; using Fn = Fn_HexToByte; };
    ::Il2CppArray<::System::Byte>* HexToByte(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_HEXTOBYTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_HEXTOBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ByteToHex = ::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ByteToHex { static constexpr ::std::uintptr_t rva = 0xB970F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ByteToHex"; using Fn = Fn_ByteToHex; };
    ::System::String* ByteToHex(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_BYTETOHEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_BYTETOHEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encrypt_4 = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_Encrypt_4 { static constexpr ::std::uintptr_t rva = 0xB970C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encrypt"; using Fn = Fn_Encrypt_4; };
    ::Il2CppArray<::System::Byte>* Encrypt_4(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_ENCRYPT_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Decrypt_4 = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_Decrypt_4 { static constexpr ::std::uintptr_t rva = 0xB971410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt"; using Fn = Fn_Decrypt_4; };
    ::Il2CppArray<::System::Byte>* Decrypt_4(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_DECRYPT_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetKey = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0xB971600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::Il2CppArray<::System::Byte>* GetKey(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GETKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_GETKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SubConvertToBase64 = ::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SubConvertToBase64 { static constexpr ::std::uintptr_t rva = 0xB9717D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubConvertToBase64"; using Fn = Fn_SubConvertToBase64; };
    ::System::String* SubConvertToBase64(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SUBCONVERTTOBASE64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKRC4ENCRYPTOR_SUBCONVERTTOBASE64_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKRC4Encryptor) == 0x28, "MiHoYoSDKRC4Encryptor size mismatch");
static_assert(offsetof(MiHoYoSDKRC4Encryptor, m_Key_k_u_BackingField) == 0x10, "MiHoYoSDKRC4Encryptor.m_Key_k_u_BackingField offset mismatch");
static_assert(offsetof(MiHoYoSDKRC4Encryptor, _encoding_k_u_BackingField) == 0x18, "MiHoYoSDKRC4Encryptor._encoding_k_u_BackingField offset mismatch");
static_assert(offsetof(MiHoYoSDKRC4Encryptor, _encoderMode_k_u_BackingField) == 0x20, "MiHoYoSDKRC4Encryptor._encoderMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
