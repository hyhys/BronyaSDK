#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1D805710)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1D805900)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_3 UNITYSDK_OFFSET(0x1D805B00)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x1D805CF0)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTEARRAYFROMPOOL_OFFSET UNITYSDK_OFFSET(0x1D8060A0)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_WRITETO_OFFSET UNITYSDK_OFFSET(0x1D806480)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTESTRING_OFFSET UNITYSDK_OFFSET(0x1D806760)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1D806810)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_4 UNITYSDK_OFFSET(0x1D805720)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_5 UNITYSDK_OFFSET(0x1D805920)
#define GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_6 UNITYSDK_OFFSET(0x1D805B10)

namespace Google::Protobuf {
namespace offsets {
struct MessageExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5423u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1D805710u;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1D805900u;
    static constexpr ::std::uintptr_t kRva_MergeFrom_3 = 0x1D805B00u;
    static constexpr ::std::uintptr_t kRva_ToByteArray = 0x1D805CF0u;
    static constexpr ::std::uintptr_t kRva_ToByteArrayFromPool = 0x1D8060A0u;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1D806480u;
    static constexpr ::std::uintptr_t kRva_ToByteString = 0x1D806760u;
    static constexpr ::std::uintptr_t kRva_IsInitialized = 0x1D806810u;
    static constexpr ::std::uintptr_t kRva_MergeFrom_4 = 0x1D805720u;
    static constexpr ::std::uintptr_t kRva_MergeFrom_5 = 0x1D805920u;
    static constexpr ::std::uintptr_t kRva_MergeFrom_6 = 0x1D805B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageExtensions_TypeDefinitionIndex = 5423u;
#pragma pack(push, 1)
class MessageExtensions : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::Google::Protobuf::MessageExtensions__u_u_c_u_DisplayClass10_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MergeFrom = ::System::Void (*)(::Google::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1D805710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    static ::System::Void MergeFrom(::Google::Protobuf::IMessage* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Google::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(::Google::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1D805900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    static ::System::Void MergeFrom_2(::Google::Protobuf::IMessage* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Google::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MergeFrom_3 = ::System::Void (*)(::Google::Protobuf::IMessage*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_MergeFrom_3 { static constexpr ::std::uintptr_t rva = 0x1D805B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_3; };
    static ::System::Void MergeFrom_3(::Google::Protobuf::IMessage* a1, ::Google::Protobuf::ByteString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Google::Protobuf::IMessage*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToByteArray = ::Il2CppArray<::System::Byte>* (*)(::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_ToByteArray { static constexpr ::std::uintptr_t rva = 0x1D805CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToByteArray"; using Fn = Fn_ToByteArray; };
    static ::Il2CppArray<::System::Byte>* ToByteArray(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToByteArrayFromPool = ::Il2CppArray<::System::Byte>* (*)(::Google::Protobuf::IMessage*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ToByteArrayFromPool { static constexpr ::std::uintptr_t rva = 0x1D8060A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToByteArrayFromPool"; using Fn = Fn_ToByteArrayFromPool; };
    static ::Il2CppArray<::System::Byte>* ToByteArrayFromPool(::Google::Protobuf::IMessage* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTEARRAYFROMPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Google::Protobuf::IMessage*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTEARRAYFROMPOOL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteTo = ::System::Void (*)(::Google::Protobuf::IMessage*, ::System::IO::Stream*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1D806480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    static ::System::Void WriteTo(::Google::Protobuf::IMessage* a1, ::System::IO::Stream* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Google::Protobuf::IMessage*, ::System::IO::Stream*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_WRITETO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToByteString = ::Google::Protobuf::ByteString* (*)(::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_ToByteString { static constexpr ::std::uintptr_t rva = 0x1D806760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToByteString"; using Fn = Fn_ToByteString; };
    static ::Google::Protobuf::ByteString* ToByteString(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_TOBYTESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInitialized = ::System::Boolean (*)(::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_IsInitialized { static constexpr ::std::uintptr_t rva = 0x1D806810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInitialized"; using Fn = Fn_IsInitialized; };
    static ::System::Boolean IsInitialized(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_ISINITIALIZED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MergeFrom_4 = ::System::Void (*)(::Google::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*, const ::MethodInfo*);
    struct Hook_MergeFrom_4 { static constexpr ::std::uintptr_t rva = 0x1D805720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_4; };
    static ::System::Void MergeFrom_4(::Google::Protobuf::IMessage* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Boolean a3, ::Google::Protobuf::ExtensionRegistry* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Google::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MergeFrom_5 = ::System::Void (*)(::Google::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*, const ::MethodInfo*);
    struct Hook_MergeFrom_5 { static constexpr ::std::uintptr_t rva = 0x1D805920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_5; };
    static ::System::Void MergeFrom_5(::Google::Protobuf::IMessage* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::Google::Protobuf::ExtensionRegistry* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Google::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_5);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MergeFrom_6 = ::System::Void (*)(::Google::Protobuf::IMessage*, ::Google::Protobuf::ByteString*, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*, const ::MethodInfo*);
    struct Hook_MergeFrom_6 { static constexpr ::std::uintptr_t rva = 0x1D805B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_6; };
    static ::System::Void MergeFrom_6(::Google::Protobuf::IMessage* a1, ::Google::Protobuf::ByteString* a2, ::System::Boolean a3, ::Google::Protobuf::ExtensionRegistry* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Google::Protobuf::IMessage*, ::Google::Protobuf::ByteString*, ::System::Boolean, ::Google::Protobuf::ExtensionRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_6);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageExtensions) == 0x10, "MessageExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
