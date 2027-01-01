#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPFNJLAONFF_CTOR_OFFSET UNITYSDK_OFFSET(0x20BD08D0)
#define LPFNJLAONFF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20BD08E0)
#define LPFNJLAONFF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BD0F70)
#define LPFNJLAONFF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BD0890)
#define LPFNJLAONFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BD08C0)
#define LPFNJLAONFF_CLONE_OFFSET UNITYSDK_OFFSET(0x20BD0920)
#define LPFNJLAONFF_LHKONDIHGHA_OFFSET UNITYSDK_OFFSET(0x20BD0970)
#define LPFNJLAONFF_IKBMOHDLJGD_OFFSET UNITYSDK_OFFSET(0x20BD0980)
#define LPFNJLAONFF_JKCPFFEIMPL_OFFSET UNITYSDK_OFFSET(0x20BD0990)
#define LPFNJLAONFF_KDOOLLFFFLB_OFFSET UNITYSDK_OFFSET(0x20BD09A0)
#define LPFNJLAONFF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BD09B0)
#define LPFNJLAONFF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20BD0A90)
#define LPFNJLAONFF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BD0B70)
#define LPFNJLAONFF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20BD0BA0)
#define LPFNJLAONFF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20BD0C00)
#define LPFNJLAONFF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20BD0D10)
#define LPFNJLAONFF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20BD0DB0)
#define LPFNJLAONFF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20BD0DF0)

namespace offsets {
struct LPFNJLAONFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32868u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HJLFLLMAOID = 0x18u;
    static constexpr ::std::size_t kField_PKEKKILJBJF = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x28F80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20BD08D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20BD08E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20BD0F70u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20BD0890u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20BD08C0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20BD0920u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LHKONDIHGHA = 0x20BD0970u;
    static constexpr ::std::uintptr_t kRva_IKBMOHDLJGD = 0x20BD0980u;
    static constexpr ::std::uintptr_t kRva_JKCPFFEIMPL = 0x20BD0990u;
    static constexpr ::std::uintptr_t kRva_KDOOLLFFFLB = 0x20BD09A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20BD09B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20BD0A90u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20BD0B70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20BD0BA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20BD0C00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20BD0D10u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20BD0DB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20BD0DF0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPFNJLAONFF_TypeDefinitionIndex = 32868u;
#pragma pack(push, 1)
class LPFNJLAONFF : public ::Il2CppObject {
public:
    using u_u_c = ::LPFNJLAONFF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean HJLFLLMAOID; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 PKEKKILJBJF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LPFNJLAONFF_TypeDefinitionIndex, 0x28F80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20BD08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LPFNJLAONFF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20BD08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LPFNJLAONFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPFNJLAONFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20BD0F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20BD0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20BD08C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LPFNJLAONFF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20BD0920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LPFNJLAONFF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPFNJLAONFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LPFNJLAONFF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LPFNJLAONFF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LHKONDIHGHA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LHKONDIHGHA { static constexpr ::std::uintptr_t rva = 0x20BD0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHKONDIHGHA"; using Fn = Fn_LHKONDIHGHA; };
    ::System::UInt32 LHKONDIHGHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_LHKONDIHGHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_LHKONDIHGHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKBMOHDLJGD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IKBMOHDLJGD { static constexpr ::std::uintptr_t rva = 0x20BD0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKBMOHDLJGD"; using Fn = Fn_IKBMOHDLJGD; };
    ::System::Void IKBMOHDLJGD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_IKBMOHDLJGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_IKBMOHDLJGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKCPFFEIMPL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPFFEIMPL { static constexpr ::std::uintptr_t rva = 0x20BD0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPFFEIMPL"; using Fn = Fn_JKCPFFEIMPL; };
    ::System::Boolean JKCPFFEIMPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_JKCPFFEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_JKCPFFEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDOOLLFFFLB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KDOOLLFFFLB { static constexpr ::std::uintptr_t rva = 0x20BD09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDOOLLFFFLB"; using Fn = Fn_KDOOLLFFFLB; };
    ::System::Void KDOOLLFFFLB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_KDOOLLFFFLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_KDOOLLFFFLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20BD09B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LPFNJLAONFF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20BD0A90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LPFNJLAONFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPFNJLAONFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LPFNJLAONFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20BD0B70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20BD0BA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20BD0C00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20BD0D10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LPFNJLAONFF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20BD0DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LPFNJLAONFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPFNJLAONFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LPFNJLAONFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20BD0DF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFNJLAONFF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFNJLAONFF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPFNJLAONFF) == 0x20, "LPFNJLAONFF size mismatch");
static_assert(offsetof(LPFNJLAONFF, DHHIJOGAOFI) == 0x10, "LPFNJLAONFF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LPFNJLAONFF, HJLFLLMAOID) == 0x18, "LPFNJLAONFF.HJLFLLMAOID offset mismatch");
static_assert(offsetof(LPFNJLAONFF, PKEKKILJBJF) == 0x1C, "LPFNJLAONFF.PKEKKILJBJF offset mismatch");
UNITYSDK_DIAG_POP
