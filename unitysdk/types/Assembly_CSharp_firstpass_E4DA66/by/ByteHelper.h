#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET UNITYSDK_OFFSET(0xB8FCDB0)
#define MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET_2 UNITYSDK_OFFSET(0xB8FCDE0)
#define MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET_3 UNITYSDK_OFFSET(0xB8FCEE0)
#define MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET_4 UNITYSDK_OFFSET(0xB8FCFE0)
#define MIHOYO_SDK_BYTEHELPER_TOSTR_OFFSET UNITYSDK_OFFSET(0xB8FD0E0)
#define MIHOYO_SDK_BYTEHELPER_TOSTR_OFFSET_2 UNITYSDK_OFFSET(0xB8FD200)
#define MIHOYO_SDK_BYTEHELPER_UTF8TOSTR_OFFSET UNITYSDK_OFFSET(0xB8FD330)
#define MIHOYO_SDK_BYTEHELPER_UTF8TOSTR_OFFSET_2 UNITYSDK_OFFSET(0xB8FD3D0)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xB8FD480)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_2 UNITYSDK_OFFSET(0xB8FD4E0)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_3 UNITYSDK_OFFSET(0xB8FD540)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_4 UNITYSDK_OFFSET(0xB8FD570)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_5 UNITYSDK_OFFSET(0xB8FD5B0)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_6 UNITYSDK_OFFSET(0xB8FD5F0)
#define MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_7 UNITYSDK_OFFSET(0xB8FD660)

namespace MiHoYo::SDK {
namespace offsets {
struct ByteHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToHex = 0xB8FCDB0u;
    static constexpr ::std::uintptr_t kRva_ToHex_2 = 0xB8FCDE0u;
    static constexpr ::std::uintptr_t kRva_ToHex_3 = 0xB8FCEE0u;
    static constexpr ::std::uintptr_t kRva_ToHex_4 = 0xB8FCFE0u;
    static constexpr ::std::uintptr_t kRva_ToStr = 0xB8FD0E0u;
    static constexpr ::std::uintptr_t kRva_ToStr_2 = 0xB8FD200u;
    static constexpr ::std::uintptr_t kRva_Utf8ToStr = 0xB8FD330u;
    static constexpr ::std::uintptr_t kRva_Utf8ToStr_2 = 0xB8FD3D0u;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0xB8FD480u;
    static constexpr ::std::uintptr_t kRva_WriteTo_2 = 0xB8FD4E0u;
    static constexpr ::std::uintptr_t kRva_WriteTo_3 = 0xB8FD540u;
    static constexpr ::std::uintptr_t kRva_WriteTo_4 = 0xB8FD570u;
    static constexpr ::std::uintptr_t kRva_WriteTo_5 = 0xB8FD5B0u;
    static constexpr ::std::uintptr_t kRva_WriteTo_6 = 0xB8FD5F0u;
    static constexpr ::std::uintptr_t kRva_WriteTo_7 = 0xB8FD660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByteHelper_TypeDefinitionIndex = 47982u;
#pragma pack(push, 1)
class ByteHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToHex = ::System::String* (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_ToHex { static constexpr ::std::uintptr_t rva = 0xB8FCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHex"; using Fn = Fn_ToHex; };
    static ::System::String* ToHex(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToHex_2 = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ToHex_2 { static constexpr ::std::uintptr_t rva = 0xB8FCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHex"; using Fn = Fn_ToHex_2; };
    static ::System::String* ToHex_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToHex_3 = ::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToHex_3 { static constexpr ::std::uintptr_t rva = 0xB8FCEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHex"; using Fn = Fn_ToHex_3; };
    static ::System::String* ToHex_3(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToHex_4 = ::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToHex_4 { static constexpr ::std::uintptr_t rva = 0xB8FCFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHex"; using Fn = Fn_ToHex_4; };
    static ::System::String* ToHex_4(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_TOHEX_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToStr = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ToStr { static constexpr ::std::uintptr_t rva = 0xB8FD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStr"; using Fn = Fn_ToStr; };
    static ::System::String* ToStr(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_TOSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_TOSTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToStr_2 = ::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToStr_2 { static constexpr ::std::uintptr_t rva = 0xB8FD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStr"; using Fn = Fn_ToStr_2; };
    static ::System::String* ToStr_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_TOSTR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_TOSTR_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Utf8ToStr = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Utf8ToStr { static constexpr ::std::uintptr_t rva = 0xB8FD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Utf8ToStr"; using Fn = Fn_Utf8ToStr; };
    static ::System::String* Utf8ToStr(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_UTF8TOSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_UTF8TOSTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Utf8ToStr_2 = ::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Utf8ToStr_2 { static constexpr ::std::uintptr_t rva = 0xB8FD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Utf8ToStr"; using Fn = Fn_Utf8ToStr_2; };
    static ::System::String* Utf8ToStr_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_UTF8TOSTR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_UTF8TOSTR_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteTo = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0xB8FD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    static ::System::Void WriteTo(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteTo_2 = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteTo_2 { static constexpr ::std::uintptr_t rva = 0xB8FD4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo_2; };
    static ::System::Void WriteTo_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteTo_3 = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Byte, const ::MethodInfo*);
    struct Hook_WriteTo_3 { static constexpr ::std::uintptr_t rva = 0xB8FD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo_3; };
    static ::System::Void WriteTo_3(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Byte a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteTo_4 = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int16, const ::MethodInfo*);
    struct Hook_WriteTo_4 { static constexpr ::std::uintptr_t rva = 0xB8FD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo_4; };
    static ::System::Void WriteTo_4(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteTo_5 = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt16, const ::MethodInfo*);
    struct Hook_WriteTo_5 { static constexpr ::std::uintptr_t rva = 0xB8FD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo_5; };
    static ::System::Void WriteTo_5(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::UInt16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_5);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteTo_6 = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_WriteTo_6 { static constexpr ::std::uintptr_t rva = 0xB8FD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo_6; };
    static ::System::Void WriteTo_6(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_6);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteTo_7 = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteTo_7 { static constexpr ::std::uintptr_t rva = 0xB8FD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo_7; };
    static ::System::Void WriteTo_7(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BYTEHELPER_WRITETO_OFFSET_7);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByteHelper) == 0x10, "ByteHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
