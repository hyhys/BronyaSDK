#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHEEDBPGHHO_CTOR_OFFSET UNITYSDK_OFFSET(0x20851B00)
#define IHEEDBPGHHO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20851B10)
#define IHEEDBPGHHO_CCTOR_OFFSET UNITYSDK_OFFSET(0x208521A0)
#define IHEEDBPGHHO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20851AC0)
#define IHEEDBPGHHO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20851AF0)
#define IHEEDBPGHHO_CLONE_OFFSET UNITYSDK_OFFSET(0x20851B50)
#define IHEEDBPGHHO_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0x20851BA0)
#define IHEEDBPGHHO_OIKMPONNKIC_OFFSET UNITYSDK_OFFSET(0x20851BB0)
#define IHEEDBPGHHO_CCCMLFMHHGI_OFFSET UNITYSDK_OFFSET(0x20851BC0)
#define IHEEDBPGHHO_MLDJFAEOJBM_OFFSET UNITYSDK_OFFSET(0x20851BD0)
#define IHEEDBPGHHO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20851BE0)
#define IHEEDBPGHHO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20851CC0)
#define IHEEDBPGHHO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20851DA0)
#define IHEEDBPGHHO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20851DD0)
#define IHEEDBPGHHO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20851E30)
#define IHEEDBPGHHO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20851F40)
#define IHEEDBPGHHO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20851FE0)
#define IHEEDBPGHHO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20852020)

namespace offsets {
struct IHEEDBPGHHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32425u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HJOAMKICMLG = 0x18u;
    static constexpr ::std::size_t kField_BHIOIACINGE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x32B70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20851B00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20851B10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208521A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20851AC0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20851AF0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20851B50u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GCCAABJLGIG = 0x20851BA0u;
    static constexpr ::std::uintptr_t kRva_OIKMPONNKIC = 0x20851BB0u;
    static constexpr ::std::uintptr_t kRva_CCCMLFMHHGI = 0x20851BC0u;
    static constexpr ::std::uintptr_t kRva_MLDJFAEOJBM = 0x20851BD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20851BE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20851CC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20851DA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20851DD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20851E30u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20851F40u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20851FE0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20852020u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHEEDBPGHHO_TypeDefinitionIndex = 32425u;
#pragma pack(push, 1)
class IHEEDBPGHHO : public ::Il2CppObject {
public:
    using u_u_c = ::IHEEDBPGHHO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HJOAMKICMLG; // 0x18
    ::System::Boolean BHIOIACINGE; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IHEEDBPGHHO_TypeDefinitionIndex, 0x32B70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20851B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IHEEDBPGHHO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20851B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IHEEDBPGHHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHEEDBPGHHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208521A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20851AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20851AF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IHEEDBPGHHO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20851B50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IHEEDBPGHHO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IHEEDBPGHHO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IHEEDBPGHHO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IHEEDBPGHHO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GCCAABJLGIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCCAABJLGIG { static constexpr ::std::uintptr_t rva = 0x20851BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCAABJLGIG"; using Fn = Fn_GCCAABJLGIG; };
    ::System::Boolean GCCAABJLGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_GCCAABJLGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_GCCAABJLGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIKMPONNKIC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OIKMPONNKIC { static constexpr ::std::uintptr_t rva = 0x20851BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIKMPONNKIC"; using Fn = Fn_OIKMPONNKIC; };
    ::System::Void OIKMPONNKIC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_OIKMPONNKIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_OIKMPONNKIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCCMLFMHHGI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CCCMLFMHHGI { static constexpr ::std::uintptr_t rva = 0x20851BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCMLFMHHGI"; using Fn = Fn_CCCMLFMHHGI; };
    ::System::UInt32 CCCMLFMHHGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_CCCMLFMHHGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_CCCMLFMHHGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLDJFAEOJBM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MLDJFAEOJBM { static constexpr ::std::uintptr_t rva = 0x20851BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLDJFAEOJBM"; using Fn = Fn_MLDJFAEOJBM; };
    ::System::Void MLDJFAEOJBM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_MLDJFAEOJBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_MLDJFAEOJBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20851BE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IHEEDBPGHHO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20851CC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IHEEDBPGHHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IHEEDBPGHHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IHEEDBPGHHO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20851DA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20851DD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20851E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20851F40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IHEEDBPGHHO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20851FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IHEEDBPGHHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHEEDBPGHHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IHEEDBPGHHO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20852020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHEEDBPGHHO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHEEDBPGHHO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHEEDBPGHHO) == 0x20, "IHEEDBPGHHO size mismatch");
static_assert(offsetof(IHEEDBPGHHO, DHHIJOGAOFI) == 0x10, "IHEEDBPGHHO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IHEEDBPGHHO, HJOAMKICMLG) == 0x18, "IHEEDBPGHHO.HJOAMKICMLG offset mismatch");
static_assert(offsetof(IHEEDBPGHHO, BHIOIACINGE) == 0x1C, "IHEEDBPGHHO.BHIOIACINGE offset mismatch");
UNITYSDK_DIAG_POP
