#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMGODFDFPEI_CTOR_OFFSET UNITYSDK_OFFSET(0x203989F0)
#define DMGODFDFPEI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20398A00)
#define DMGODFDFPEI_CCTOR_OFFSET UNITYSDK_OFFSET(0x203990B0)
#define DMGODFDFPEI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203989B0)
#define DMGODFDFPEI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203989E0)
#define DMGODFDFPEI_CLONE_OFFSET UNITYSDK_OFFSET(0x20398A30)
#define DMGODFDFPEI_KMFAKHAKJLL_OFFSET UNITYSDK_OFFSET(0x20398A80)
#define DMGODFDFPEI_CEKHBMFJDIH_OFFSET UNITYSDK_OFFSET(0x20398A90)
#define DMGODFDFPEI_FAHNIHCFNOG_OFFSET UNITYSDK_OFFSET(0x20398AA0)
#define DMGODFDFPEI_DNGEOHDDIHA_OFFSET UNITYSDK_OFFSET(0x20398AB0)
#define DMGODFDFPEI_EQUALS_OFFSET UNITYSDK_OFFSET(0x20398AC0)
#define DMGODFDFPEI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20398BA0)
#define DMGODFDFPEI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20398C70)
#define DMGODFDFPEI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20398CA0)
#define DMGODFDFPEI_WRITETO_OFFSET UNITYSDK_OFFSET(0x20398D00)
#define DMGODFDFPEI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20398DE0)
#define DMGODFDFPEI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20398EF0)
#define DMGODFDFPEI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20398F30)

namespace offsets {
struct DMGODFDFPEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28554u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DDKDAHKMBFL = 0x18u;
    static constexpr ::std::size_t kField_GBHALKHPMCE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x22160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203989F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20398A00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203990B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203989B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203989E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20398A30u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KMFAKHAKJLL = 0x20398A80u;
    static constexpr ::std::uintptr_t kRva_CEKHBMFJDIH = 0x20398A90u;
    static constexpr ::std::uintptr_t kRva_FAHNIHCFNOG = 0x20398AA0u;
    static constexpr ::std::uintptr_t kRva_DNGEOHDDIHA = 0x20398AB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20398AC0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20398BA0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20398C70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20398CA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20398D00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20398DE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20398EF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20398F30u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMGODFDFPEI_TypeDefinitionIndex = 28554u;
#pragma pack(push, 1)
class DMGODFDFPEI : public ::Il2CppObject {
public:
    using u_u_c = ::DMGODFDFPEI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 DDKDAHKMBFL; // 0x18
    ::System::UInt32 GBHALKHPMCE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DMGODFDFPEI_TypeDefinitionIndex, 0x22160u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203989F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DMGODFDFPEI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20398A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DMGODFDFPEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMGODFDFPEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203990B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203989B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203989E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DMGODFDFPEI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20398A30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DMGODFDFPEI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMGODFDFPEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DMGODFDFPEI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DMGODFDFPEI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KMFAKHAKJLL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KMFAKHAKJLL { static constexpr ::std::uintptr_t rva = 0x20398A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMFAKHAKJLL"; using Fn = Fn_KMFAKHAKJLL; };
    ::System::UInt32 KMFAKHAKJLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_KMFAKHAKJLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_KMFAKHAKJLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEKHBMFJDIH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CEKHBMFJDIH { static constexpr ::std::uintptr_t rva = 0x20398A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKHBMFJDIH"; using Fn = Fn_CEKHBMFJDIH; };
    ::System::Void CEKHBMFJDIH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_CEKHBMFJDIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_CEKHBMFJDIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAHNIHCFNOG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FAHNIHCFNOG { static constexpr ::std::uintptr_t rva = 0x20398AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAHNIHCFNOG"; using Fn = Fn_FAHNIHCFNOG; };
    ::System::UInt32 FAHNIHCFNOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_FAHNIHCFNOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_FAHNIHCFNOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNGEOHDDIHA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DNGEOHDDIHA { static constexpr ::std::uintptr_t rva = 0x20398AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNGEOHDDIHA"; using Fn = Fn_DNGEOHDDIHA; };
    ::System::Void DNGEOHDDIHA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_DNGEOHDDIHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_DNGEOHDDIHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20398AC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DMGODFDFPEI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20398BA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DMGODFDFPEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DMGODFDFPEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DMGODFDFPEI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20398C70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20398CA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20398D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20398DE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DMGODFDFPEI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20398EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DMGODFDFPEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMGODFDFPEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DMGODFDFPEI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20398F30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGODFDFPEI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGODFDFPEI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMGODFDFPEI) == 0x20, "DMGODFDFPEI size mismatch");
static_assert(offsetof(DMGODFDFPEI, DHHIJOGAOFI) == 0x10, "DMGODFDFPEI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DMGODFDFPEI, DDKDAHKMBFL) == 0x18, "DMGODFDFPEI.DDKDAHKMBFL offset mismatch");
static_assert(offsetof(DMGODFDFPEI, GBHALKHPMCE) == 0x1C, "DMGODFDFPEI.GBHALKHPMCE offset mismatch");
UNITYSDK_DIAG_POP
