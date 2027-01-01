#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFGHGCIMKGA_CTOR_OFFSET UNITYSDK_OFFSET(0x20628AD0)
#define GFGHGCIMKGA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20628B20)
#define GFGHGCIMKGA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20629330)
#define GFGHGCIMKGA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20628A90)
#define GFGHGCIMKGA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20628AC0)
#define GFGHGCIMKGA_CLONE_OFFSET UNITYSDK_OFFSET(0x20628BB0)
#define GFGHGCIMKGA_CILLMCNJNPH_OFFSET UNITYSDK_OFFSET(0x20628BE0)
#define GFGHGCIMKGA_PBALFNKMMOD_OFFSET UNITYSDK_OFFSET(0x20628BF0)
#define GFGHGCIMKGA_FHKADBNOEKC_OFFSET UNITYSDK_OFFSET(0x20628C00)
#define GFGHGCIMKGA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20628C10)
#define GFGHGCIMKGA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20628D10)
#define GFGHGCIMKGA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20628E00)
#define GFGHGCIMKGA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20628F00)
#define GFGHGCIMKGA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20628F60)
#define GFGHGCIMKGA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20629040)
#define GFGHGCIMKGA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20629120)
#define GFGHGCIMKGA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20629170)

namespace offsets {
struct GFGHGCIMKGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34339u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHJKOKEOBCA = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_BLLKFIIICJJ = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x69150u;
    static constexpr ::std::uint32_t kStatic_GBBDIELKEFO = 0x69158u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20628AD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20628B20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20629330u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20628A90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20628AC0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20628BB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CILLMCNJNPH = 0x20628BE0u;
    static constexpr ::std::uintptr_t kRva_PBALFNKMMOD = 0x20628BF0u;
    static constexpr ::std::uintptr_t kRva_FHKADBNOEKC = 0x20628C00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20628C10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20628D10u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20628E00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20628F00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20628F60u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20629040u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20629120u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20629170u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFGHGCIMKGA_TypeDefinitionIndex = 34339u;
#pragma pack(push, 1)
class GFGHGCIMKGA : public ::Il2CppObject {
public:
    using u_u_c = ::GFGHGCIMKGA__u_u_c;
    ::Il2CppObject* NHJKOKEOBCA; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 BLLKFIIICJJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GFGHGCIMKGA_TypeDefinitionIndex, 0x69150u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_GBBDIELKEFO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GFGHGCIMKGA_TypeDefinitionIndex, 0x69158u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20628AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GFGHGCIMKGA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20628B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GFGHGCIMKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFGHGCIMKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20629330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20628A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20628AC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GFGHGCIMKGA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20628BB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GFGHGCIMKGA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFGHGCIMKGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GFGHGCIMKGA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GFGHGCIMKGA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CILLMCNJNPH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CILLMCNJNPH { static constexpr ::std::uintptr_t rva = 0x20628BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CILLMCNJNPH"; using Fn = Fn_CILLMCNJNPH; };
    ::System::UInt32 CILLMCNJNPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_CILLMCNJNPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_CILLMCNJNPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBALFNKMMOD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBALFNKMMOD { static constexpr ::std::uintptr_t rva = 0x20628BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBALFNKMMOD"; using Fn = Fn_PBALFNKMMOD; };
    ::System::Void PBALFNKMMOD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_PBALFNKMMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_PBALFNKMMOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHKADBNOEKC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FHKADBNOEKC { static constexpr ::std::uintptr_t rva = 0x20628C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHKADBNOEKC"; using Fn = Fn_FHKADBNOEKC; };
    ::Il2CppObject* FHKADBNOEKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_FHKADBNOEKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_FHKADBNOEKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20628C10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GFGHGCIMKGA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20628D10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GFGHGCIMKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFGHGCIMKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GFGHGCIMKGA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20628E00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20628F00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20628F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20629040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GFGHGCIMKGA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20629120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GFGHGCIMKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFGHGCIMKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GFGHGCIMKGA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20629170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGHGCIMKGA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGHGCIMKGA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFGHGCIMKGA) == 0x28, "GFGHGCIMKGA size mismatch");
static_assert(offsetof(GFGHGCIMKGA, NHJKOKEOBCA) == 0x10, "GFGHGCIMKGA.NHJKOKEOBCA offset mismatch");
static_assert(offsetof(GFGHGCIMKGA, DHHIJOGAOFI) == 0x18, "GFGHGCIMKGA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GFGHGCIMKGA, BLLKFIIICJJ) == 0x20, "GFGHGCIMKGA.BLLKFIIICJJ offset mismatch");
UNITYSDK_DIAG_POP
