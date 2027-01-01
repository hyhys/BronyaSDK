#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEJNBBLNNDM_CTOR_OFFSET UNITYSDK_OFFSET(0x20B31D20)
#define LEJNBBLNNDM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B31D30)
#define LEJNBBLNNDM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B32900)
#define LEJNBBLNNDM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B31CB0)
#define LEJNBBLNNDM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B31D10)
#define LEJNBBLNNDM_CLONE_OFFSET UNITYSDK_OFFSET(0x20B31E20)
#define LEJNBBLNNDM_IOIFPHAMFDF_OFFSET UNITYSDK_OFFSET(0x20B31F50)
#define LEJNBBLNNDM_FHGAPGHAPFH_OFFSET UNITYSDK_OFFSET(0x20B31F60)
#define LEJNBBLNNDM_LPJGBMNIAIL_OFFSET UNITYSDK_OFFSET(0x20B31F70)
#define LEJNBBLNNDM_PLNBIBDNIJK_OFFSET UNITYSDK_OFFSET(0x20B31F80)
#define LEJNBBLNNDM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B31F90)
#define LEJNBBLNNDM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B321E0)
#define LEJNBBLNNDM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B32410)
#define LEJNBBLNNDM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B32480)
#define LEJNBBLNNDM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B324E0)
#define LEJNBBLNNDM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B325C0)
#define LEJNBBLNNDM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B32650)
#define LEJNBBLNNDM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B32750)

namespace offsets {
struct LEJNBBLNNDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33414u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GAPGOEGADAD = 0x18u;
    static constexpr ::std::size_t kField_HDAIPLJBGAB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x19210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B31D20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B31D30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B32900u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B31CB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B31D10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B31E20u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IOIFPHAMFDF = 0x20B31F50u;
    static constexpr ::std::uintptr_t kRva_FHGAPGHAPFH = 0x20B31F60u;
    static constexpr ::std::uintptr_t kRva_LPJGBMNIAIL = 0x20B31F70u;
    static constexpr ::std::uintptr_t kRva_PLNBIBDNIJK = 0x20B31F80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B31F90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B321E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B32410u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B32480u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B324E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B325C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B32650u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B32750u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEJNBBLNNDM_TypeDefinitionIndex = 33414u;
#pragma pack(push, 1)
class LEJNBBLNNDM : public ::Il2CppObject {
public:
    using u_u_c = ::LEJNBBLNNDM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::EPKGFJDJMHM* GAPGOEGADAD; // 0x18
    ::OBEBKODGODB* HDAIPLJBGAB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LEJNBBLNNDM_TypeDefinitionIndex, 0x19210u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B31D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LEJNBBLNNDM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B31D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LEJNBBLNNDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEJNBBLNNDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B32900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B31CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B31D10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LEJNBBLNNDM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B31E20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LEJNBBLNNDM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEJNBBLNNDM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LEJNBBLNNDM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LEJNBBLNNDM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IOIFPHAMFDF = ::OBEBKODGODB* (*)(void*, const ::MethodInfo*);
    struct Hook_IOIFPHAMFDF { static constexpr ::std::uintptr_t rva = 0x20B31F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOIFPHAMFDF"; using Fn = Fn_IOIFPHAMFDF; };
    ::OBEBKODGODB* IOIFPHAMFDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_IOIFPHAMFDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBEBKODGODB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_IOIFPHAMFDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHGAPGHAPFH = ::System::Void (*)(void*, ::OBEBKODGODB*, const ::MethodInfo*);
    struct Hook_FHGAPGHAPFH { static constexpr ::std::uintptr_t rva = 0x20B31F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGAPGHAPFH"; using Fn = Fn_FHGAPGHAPFH; };
    ::System::Void FHGAPGHAPFH(::OBEBKODGODB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_FHGAPGHAPFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBEBKODGODB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_FHGAPGHAPFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPJGBMNIAIL = ::EPKGFJDJMHM* (*)(void*, const ::MethodInfo*);
    struct Hook_LPJGBMNIAIL { static constexpr ::std::uintptr_t rva = 0x20B31F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJGBMNIAIL"; using Fn = Fn_LPJGBMNIAIL; };
    ::EPKGFJDJMHM* LPJGBMNIAIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_LPJGBMNIAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPKGFJDJMHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_LPJGBMNIAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLNBIBDNIJK = ::System::Void (*)(void*, ::EPKGFJDJMHM*, const ::MethodInfo*);
    struct Hook_PLNBIBDNIJK { static constexpr ::std::uintptr_t rva = 0x20B31F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNBIBDNIJK"; using Fn = Fn_PLNBIBDNIJK; };
    ::System::Void PLNBIBDNIJK(::EPKGFJDJMHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_PLNBIBDNIJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPKGFJDJMHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_PLNBIBDNIJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B31F90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LEJNBBLNNDM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B321E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LEJNBBLNNDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LEJNBBLNNDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LEJNBBLNNDM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B32410u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B32480u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B324E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B325C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LEJNBBLNNDM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B32650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LEJNBBLNNDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEJNBBLNNDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LEJNBBLNNDM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B32750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJNBBLNNDM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJNBBLNNDM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEJNBBLNNDM) == 0x28, "LEJNBBLNNDM size mismatch");
static_assert(offsetof(LEJNBBLNNDM, DHHIJOGAOFI) == 0x10, "LEJNBBLNNDM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LEJNBBLNNDM, GAPGOEGADAD) == 0x18, "LEJNBBLNNDM.GAPGOEGADAD offset mismatch");
static_assert(offsetof(LEJNBBLNNDM, HDAIPLJBGAB) == 0x20, "LEJNBBLNNDM.HDAIPLJBGAB offset mismatch");
UNITYSDK_DIAG_POP
