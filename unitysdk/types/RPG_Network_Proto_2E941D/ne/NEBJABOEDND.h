#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEBJABOEDND_CTOR_OFFSET UNITYSDK_OFFSET(0x20D17280)
#define NEBJABOEDND_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20D17290)
#define NEBJABOEDND_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D17940)
#define NEBJABOEDND_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20D17240)
#define NEBJABOEDND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20D17270)
#define NEBJABOEDND_CLONE_OFFSET UNITYSDK_OFFSET(0x20D172C0)
#define NEBJABOEDND_CBOFFPEFEPP_OFFSET UNITYSDK_OFFSET(0x20D17310)
#define NEBJABOEDND_DLBMEBEGNGL_OFFSET UNITYSDK_OFFSET(0x20D17320)
#define NEBJABOEDND_JHHECJIODKO_OFFSET UNITYSDK_OFFSET(0x20D17330)
#define NEBJABOEDND_BKPMKACPAKB_OFFSET UNITYSDK_OFFSET(0x20D17340)
#define NEBJABOEDND_EQUALS_OFFSET UNITYSDK_OFFSET(0x20D17350)
#define NEBJABOEDND_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20D17430)
#define NEBJABOEDND_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20D17500)
#define NEBJABOEDND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20D17530)
#define NEBJABOEDND_WRITETO_OFFSET UNITYSDK_OFFSET(0x20D17590)
#define NEBJABOEDND_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20D17670)
#define NEBJABOEDND_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20D17780)
#define NEBJABOEDND_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20D177C0)

namespace offsets {
struct NEBJABOEDND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28800u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NBFPOGFBMFE = 0x18u;
    static constexpr ::std::size_t kField_CLBJDBPOOEK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x48C40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D17280u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20D17290u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D17940u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20D17240u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20D17270u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20D172C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CBOFFPEFEPP = 0x20D17310u;
    static constexpr ::std::uintptr_t kRva_DLBMEBEGNGL = 0x20D17320u;
    static constexpr ::std::uintptr_t kRva_JHHECJIODKO = 0x20D17330u;
    static constexpr ::std::uintptr_t kRva_BKPMKACPAKB = 0x20D17340u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20D17350u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20D17430u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20D17500u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20D17530u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20D17590u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20D17670u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20D17780u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20D177C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEBJABOEDND_TypeDefinitionIndex = 28800u;
#pragma pack(push, 1)
class NEBJABOEDND : public ::Il2CppObject {
public:
    using u_u_c = ::NEBJABOEDND__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NBFPOGFBMFE; // 0x18
    ::System::UInt32 CLBJDBPOOEK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NEBJABOEDND_TypeDefinitionIndex, 0x48C40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D17280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NEBJABOEDND*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20D17290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NEBJABOEDND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEBJABOEDND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D17940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20D17240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20D17270u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NEBJABOEDND* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20D172C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NEBJABOEDND* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEBJABOEDND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NEBJABOEDND* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NEBJABOEDND*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CBOFFPEFEPP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CBOFFPEFEPP { static constexpr ::std::uintptr_t rva = 0x20D17310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBOFFPEFEPP"; using Fn = Fn_CBOFFPEFEPP; };
    ::System::UInt32 CBOFFPEFEPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_CBOFFPEFEPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_CBOFFPEFEPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLBMEBEGNGL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DLBMEBEGNGL { static constexpr ::std::uintptr_t rva = 0x20D17320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBMEBEGNGL"; using Fn = Fn_DLBMEBEGNGL; };
    ::System::Void DLBMEBEGNGL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_DLBMEBEGNGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_DLBMEBEGNGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHHECJIODKO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JHHECJIODKO { static constexpr ::std::uintptr_t rva = 0x20D17330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHHECJIODKO"; using Fn = Fn_JHHECJIODKO; };
    ::System::UInt32 JHHECJIODKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_JHHECJIODKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_JHHECJIODKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKPMKACPAKB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BKPMKACPAKB { static constexpr ::std::uintptr_t rva = 0x20D17340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKPMKACPAKB"; using Fn = Fn_BKPMKACPAKB; };
    ::System::Void BKPMKACPAKB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_BKPMKACPAKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_BKPMKACPAKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20D17350u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NEBJABOEDND*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20D17430u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NEBJABOEDND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NEBJABOEDND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NEBJABOEDND* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20D17500u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20D17530u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20D17590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20D17670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NEBJABOEDND*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20D17780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NEBJABOEDND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEBJABOEDND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NEBJABOEDND* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20D177C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBJABOEDND_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBJABOEDND_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEBJABOEDND) == 0x20, "NEBJABOEDND size mismatch");
static_assert(offsetof(NEBJABOEDND, DHHIJOGAOFI) == 0x10, "NEBJABOEDND.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NEBJABOEDND, NBFPOGFBMFE) == 0x18, "NEBJABOEDND.NBFPOGFBMFE offset mismatch");
static_assert(offsetof(NEBJABOEDND, CLBJDBPOOEK) == 0x1C, "NEBJABOEDND.CLBJDBPOOEK offset mismatch");
UNITYSDK_DIAG_POP
