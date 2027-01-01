#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMGGOEHMIJO_CTOR_OFFSET UNITYSDK_OFFSET(0x2079FB40)
#define HMGGOEHMIJO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2079FB50)
#define HMGGOEHMIJO_CCTOR_OFFSET UNITYSDK_OFFSET(0x207A0200)
#define HMGGOEHMIJO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2079FB00)
#define HMGGOEHMIJO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2079FB30)
#define HMGGOEHMIJO_CLONE_OFFSET UNITYSDK_OFFSET(0x2079FB80)
#define HMGGOEHMIJO_IBJMOIDHGGH_OFFSET UNITYSDK_OFFSET(0x2079FBD0)
#define HMGGOEHMIJO_ABPDOOEPHEN_OFFSET UNITYSDK_OFFSET(0x2079FBE0)
#define HMGGOEHMIJO_CMACNDCLPBF_OFFSET UNITYSDK_OFFSET(0x2079FBF0)
#define HMGGOEHMIJO_LBFFHCPJDDG_OFFSET UNITYSDK_OFFSET(0x2079FC00)
#define HMGGOEHMIJO_EQUALS_OFFSET UNITYSDK_OFFSET(0x2079FC10)
#define HMGGOEHMIJO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2079FCF0)
#define HMGGOEHMIJO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2079FDC0)
#define HMGGOEHMIJO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2079FDF0)
#define HMGGOEHMIJO_WRITETO_OFFSET UNITYSDK_OFFSET(0x2079FE50)
#define HMGGOEHMIJO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2079FF30)
#define HMGGOEHMIJO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207A0040)
#define HMGGOEHMIJO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207A0080)

namespace offsets {
struct HMGGOEHMIJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35391u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NPLEPKBGGFO = 0x18u;
    static constexpr ::std::size_t kField_AHFOBLNJJJP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x23DD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2079FB40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2079FB50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207A0200u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2079FB00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2079FB30u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2079FB80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IBJMOIDHGGH = 0x2079FBD0u;
    static constexpr ::std::uintptr_t kRva_ABPDOOEPHEN = 0x2079FBE0u;
    static constexpr ::std::uintptr_t kRva_CMACNDCLPBF = 0x2079FBF0u;
    static constexpr ::std::uintptr_t kRva_LBFFHCPJDDG = 0x2079FC00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2079FC10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2079FCF0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2079FDC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2079FDF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2079FE50u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2079FF30u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207A0040u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207A0080u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMGGOEHMIJO_TypeDefinitionIndex = 35391u;
#pragma pack(push, 1)
class HMGGOEHMIJO : public ::Il2CppObject {
public:
    using u_u_c = ::HMGGOEHMIJO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NPLEPKBGGFO; // 0x18
    ::System::UInt32 AHFOBLNJJJP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HMGGOEHMIJO_TypeDefinitionIndex, 0x23DD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2079FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HMGGOEHMIJO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2079FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HMGGOEHMIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMGGOEHMIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207A0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2079FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2079FB30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HMGGOEHMIJO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2079FB80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HMGGOEHMIJO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HMGGOEHMIJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HMGGOEHMIJO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HMGGOEHMIJO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IBJMOIDHGGH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IBJMOIDHGGH { static constexpr ::std::uintptr_t rva = 0x2079FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBJMOIDHGGH"; using Fn = Fn_IBJMOIDHGGH; };
    ::System::UInt32 IBJMOIDHGGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_IBJMOIDHGGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_IBJMOIDHGGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABPDOOEPHEN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ABPDOOEPHEN { static constexpr ::std::uintptr_t rva = 0x2079FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPDOOEPHEN"; using Fn = Fn_ABPDOOEPHEN; };
    ::System::Void ABPDOOEPHEN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_ABPDOOEPHEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_ABPDOOEPHEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMACNDCLPBF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMACNDCLPBF { static constexpr ::std::uintptr_t rva = 0x2079FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMACNDCLPBF"; using Fn = Fn_CMACNDCLPBF; };
    ::System::UInt32 CMACNDCLPBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_CMACNDCLPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_CMACNDCLPBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBFFHCPJDDG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LBFFHCPJDDG { static constexpr ::std::uintptr_t rva = 0x2079FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBFFHCPJDDG"; using Fn = Fn_LBFFHCPJDDG; };
    ::System::Void LBFFHCPJDDG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_LBFFHCPJDDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_LBFFHCPJDDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2079FC10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HMGGOEHMIJO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2079FCF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HMGGOEHMIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HMGGOEHMIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HMGGOEHMIJO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2079FDC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2079FDF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2079FE50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2079FF30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HMGGOEHMIJO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207A0040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HMGGOEHMIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMGGOEHMIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HMGGOEHMIJO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207A0080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGGOEHMIJO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGGOEHMIJO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMGGOEHMIJO) == 0x20, "HMGGOEHMIJO size mismatch");
static_assert(offsetof(HMGGOEHMIJO, DHHIJOGAOFI) == 0x10, "HMGGOEHMIJO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HMGGOEHMIJO, NPLEPKBGGFO) == 0x18, "HMGGOEHMIJO.NPLEPKBGGFO offset mismatch");
static_assert(offsetof(HMGGOEHMIJO, AHFOBLNJJJP) == 0x1C, "HMGGOEHMIJO.AHFOBLNJJJP offset mismatch");
UNITYSDK_DIAG_POP
