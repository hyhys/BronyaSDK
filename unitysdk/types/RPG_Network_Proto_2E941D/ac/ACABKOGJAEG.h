#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACABKOGJAEG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE81F90)
#define ACABKOGJAEG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE81FA0)
#define ACABKOGJAEG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE82650)
#define ACABKOGJAEG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FE81F50)
#define ACABKOGJAEG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FE81F80)
#define ACABKOGJAEG_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE81FD0)
#define ACABKOGJAEG_NEOKJMPFBCN_OFFSET UNITYSDK_OFFSET(0x1FE82020)
#define ACABKOGJAEG_DKBCHJFIJAK_OFFSET UNITYSDK_OFFSET(0x1FE82030)
#define ACABKOGJAEG_EEBLEFFIHBP_OFFSET UNITYSDK_OFFSET(0x1FE82040)
#define ACABKOGJAEG_BMDGCNADLKC_OFFSET UNITYSDK_OFFSET(0x1FE82050)
#define ACABKOGJAEG_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE82060)
#define ACABKOGJAEG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FE82140)
#define ACABKOGJAEG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE82210)
#define ACABKOGJAEG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE82240)
#define ACABKOGJAEG_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE822A0)
#define ACABKOGJAEG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE82380)
#define ACABKOGJAEG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE82490)
#define ACABKOGJAEG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FE824D0)

namespace offsets {
struct ACABKOGJAEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27251u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_ADEPENCCEMI = 0x18u;
    static constexpr ::std::size_t kField_PLKGEBACJMA = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x22690u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE81F90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE81FA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE82650u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FE81F50u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FE81F80u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FE81FD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NEOKJMPFBCN = 0x1FE82020u;
    static constexpr ::std::uintptr_t kRva_DKBCHJFIJAK = 0x1FE82030u;
    static constexpr ::std::uintptr_t kRva_EEBLEFFIHBP = 0x1FE82040u;
    static constexpr ::std::uintptr_t kRva_BMDGCNADLKC = 0x1FE82050u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FE82060u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FE82140u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FE82210u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE82240u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FE822A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FE82380u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FE82490u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FE824D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACABKOGJAEG_TypeDefinitionIndex = 27251u;
#pragma pack(push, 1)
class ACABKOGJAEG : public ::Il2CppObject {
public:
    using u_u_c = ::ACABKOGJAEG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 ADEPENCCEMI; // 0x18
    ::System::UInt32 PLKGEBACJMA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ACABKOGJAEG_TypeDefinitionIndex, 0x22690u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE81F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ACABKOGJAEG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE81FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ACABKOGJAEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACABKOGJAEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE82650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FE81F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FE81F80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ACABKOGJAEG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FE81FD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ACABKOGJAEG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACABKOGJAEG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ACABKOGJAEG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ACABKOGJAEG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NEOKJMPFBCN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NEOKJMPFBCN { static constexpr ::std::uintptr_t rva = 0x1FE82020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEOKJMPFBCN"; using Fn = Fn_NEOKJMPFBCN; };
    ::System::UInt32 NEOKJMPFBCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_NEOKJMPFBCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_NEOKJMPFBCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKBCHJFIJAK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DKBCHJFIJAK { static constexpr ::std::uintptr_t rva = 0x1FE82030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBCHJFIJAK"; using Fn = Fn_DKBCHJFIJAK; };
    ::System::Void DKBCHJFIJAK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_DKBCHJFIJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_DKBCHJFIJAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEBLEFFIHBP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EEBLEFFIHBP { static constexpr ::std::uintptr_t rva = 0x1FE82040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEBLEFFIHBP"; using Fn = Fn_EEBLEFFIHBP; };
    ::System::UInt32 EEBLEFFIHBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_EEBLEFFIHBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_EEBLEFFIHBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMDGCNADLKC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BMDGCNADLKC { static constexpr ::std::uintptr_t rva = 0x1FE82050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMDGCNADLKC"; using Fn = Fn_BMDGCNADLKC; };
    ::System::Void BMDGCNADLKC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_BMDGCNADLKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_BMDGCNADLKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FE82060u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ACABKOGJAEG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FE82140u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ACABKOGJAEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ACABKOGJAEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ACABKOGJAEG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FE82210u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE82240u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FE822A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FE82380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ACABKOGJAEG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FE82490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ACABKOGJAEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACABKOGJAEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ACABKOGJAEG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FE824D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACABKOGJAEG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACABKOGJAEG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACABKOGJAEG) == 0x20, "ACABKOGJAEG size mismatch");
static_assert(offsetof(ACABKOGJAEG, DHHIJOGAOFI) == 0x10, "ACABKOGJAEG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ACABKOGJAEG, ADEPENCCEMI) == 0x18, "ACABKOGJAEG.ADEPENCCEMI offset mismatch");
static_assert(offsetof(ACABKOGJAEG, PLKGEBACJMA) == 0x1C, "ACABKOGJAEG.PLKGEBACJMA offset mismatch");
UNITYSDK_DIAG_POP
