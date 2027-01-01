#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOMNNODJGPH_CTOR_OFFSET UNITYSDK_OFFSET(0x2006AA60)
#define OOMNNODJGPH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2006AA70)
#define OOMNNODJGPH_CCTOR_OFFSET UNITYSDK_OFFSET(0x2006B160)
#define OOMNNODJGPH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2006A9F0)
#define OOMNNODJGPH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2006AA50)
#define OOMNNODJGPH_CLONE_OFFSET UNITYSDK_OFFSET(0x2006AAB0)
#define OOMNNODJGPH_EPFPLLOFFFB_OFFSET UNITYSDK_OFFSET(0x2006AB30)
#define OOMNNODJGPH_BEGPKDAIOPO_OFFSET UNITYSDK_OFFSET(0x2006AB40)
#define OOMNNODJGPH_KHEHBNAJAIL_OFFSET UNITYSDK_OFFSET(0x2006AB50)
#define OOMNNODJGPH_PPHPGNICPID_OFFSET UNITYSDK_OFFSET(0x2006AB60)
#define OOMNNODJGPH_EQUALS_OFFSET UNITYSDK_OFFSET(0x2006AB70)
#define OOMNNODJGPH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2006AC80)
#define OOMNNODJGPH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2006AD60)
#define OOMNNODJGPH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2006AD90)
#define OOMNNODJGPH_WRITETO_OFFSET UNITYSDK_OFFSET(0x2006ADF0)
#define OOMNNODJGPH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2006AF00)
#define OOMNNODJGPH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2006AFA0)
#define OOMNNODJGPH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2006AFE0)

namespace offsets {
struct OOMNNODJGPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31594u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_ECCMJBDHOBD = 0x18u;
    static constexpr ::std::size_t kField_OBGJHGMKIHF = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xC610u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2006AA60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2006AA70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2006B160u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2006A9F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2006AA50u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2006AAB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EPFPLLOFFFB = 0x2006AB30u;
    static constexpr ::std::uintptr_t kRva_BEGPKDAIOPO = 0x2006AB40u;
    static constexpr ::std::uintptr_t kRva_KHEHBNAJAIL = 0x2006AB50u;
    static constexpr ::std::uintptr_t kRva_PPHPGNICPID = 0x2006AB60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2006AB70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2006AC80u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2006AD60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2006AD90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2006ADF0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2006AF00u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2006AFA0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2006AFE0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOMNNODJGPH_TypeDefinitionIndex = 31594u;
#pragma pack(push, 1)
class OOMNNODJGPH : public ::Il2CppObject {
public:
    using u_u_c = ::OOMNNODJGPH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 ECCMJBDHOBD; // 0x18
    ::System::Boolean OBGJHGMKIHF; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OOMNNODJGPH_TypeDefinitionIndex, 0xC610u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2006AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OOMNNODJGPH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2006AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OOMNNODJGPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOMNNODJGPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2006B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2006A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2006AA50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OOMNNODJGPH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2006AAB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OOMNNODJGPH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOMNNODJGPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OOMNNODJGPH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OOMNNODJGPH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EPFPLLOFFFB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EPFPLLOFFFB { static constexpr ::std::uintptr_t rva = 0x2006AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPFPLLOFFFB"; using Fn = Fn_EPFPLLOFFFB; };
    ::System::UInt32 EPFPLLOFFFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_EPFPLLOFFFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_EPFPLLOFFFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEGPKDAIOPO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BEGPKDAIOPO { static constexpr ::std::uintptr_t rva = 0x2006AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEGPKDAIOPO"; using Fn = Fn_BEGPKDAIOPO; };
    ::System::Void BEGPKDAIOPO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_BEGPKDAIOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_BEGPKDAIOPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHEHBNAJAIL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHEHBNAJAIL { static constexpr ::std::uintptr_t rva = 0x2006AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHEHBNAJAIL"; using Fn = Fn_KHEHBNAJAIL; };
    ::System::Boolean KHEHBNAJAIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_KHEHBNAJAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_KHEHBNAJAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPHPGNICPID = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PPHPGNICPID { static constexpr ::std::uintptr_t rva = 0x2006AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPHPGNICPID"; using Fn = Fn_PPHPGNICPID; };
    ::System::Void PPHPGNICPID(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_PPHPGNICPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_PPHPGNICPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2006AB70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OOMNNODJGPH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2006AC80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OOMNNODJGPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OOMNNODJGPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OOMNNODJGPH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2006AD60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2006AD90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2006ADF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2006AF00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OOMNNODJGPH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2006AFA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OOMNNODJGPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOMNNODJGPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OOMNNODJGPH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2006AFE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMNNODJGPH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMNNODJGPH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOMNNODJGPH) == 0x20, "OOMNNODJGPH size mismatch");
static_assert(offsetof(OOMNNODJGPH, DHHIJOGAOFI) == 0x10, "OOMNNODJGPH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OOMNNODJGPH, ECCMJBDHOBD) == 0x18, "OOMNNODJGPH.ECCMJBDHOBD offset mismatch");
static_assert(offsetof(OOMNNODJGPH, OBGJHGMKIHF) == 0x1C, "OOMNNODJGPH.OBGJHGMKIHF offset mismatch");
UNITYSDK_DIAG_POP
