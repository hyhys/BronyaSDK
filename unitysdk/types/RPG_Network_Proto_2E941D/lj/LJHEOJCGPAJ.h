#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJHEOJCGPAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20B82C10)
#define LJHEOJCGPAJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B82C20)
#define LJHEOJCGPAJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B83330)
#define LJHEOJCGPAJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B82BD0)
#define LJHEOJCGPAJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B82C00)
#define LJHEOJCGPAJ_CLONE_OFFSET UNITYSDK_OFFSET(0x20B82C60)
#define LJHEOJCGPAJ_MKMPLJICAHL_OFFSET UNITYSDK_OFFSET(0x20B82CB0)
#define LJHEOJCGPAJ_HNJDJPKNLBA_OFFSET UNITYSDK_OFFSET(0x20B82CC0)
#define LJHEOJCGPAJ_BKHDBPHNNLH_OFFSET UNITYSDK_OFFSET(0x20B82CD0)
#define LJHEOJCGPAJ_GIDJOFIIKAE_OFFSET UNITYSDK_OFFSET(0x20B82CE0)
#define LJHEOJCGPAJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B82CF0)
#define LJHEOJCGPAJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B82DE0)
#define LJHEOJCGPAJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B82EC0)
#define LJHEOJCGPAJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B82F00)
#define LJHEOJCGPAJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B82F60)
#define LJHEOJCGPAJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B83070)
#define LJHEOJCGPAJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B83170)
#define LJHEOJCGPAJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B831B0)

namespace offsets {
struct LJHEOJCGPAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33202u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EMIEPBJAICO = 0x18u;
    static constexpr ::std::size_t kField_KDKIMLOMINO = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x21150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B82C10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B82C20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B83330u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B82BD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B82C00u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B82C60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MKMPLJICAHL = 0x20B82CB0u;
    static constexpr ::std::uintptr_t kRva_HNJDJPKNLBA = 0x20B82CC0u;
    static constexpr ::std::uintptr_t kRva_BKHDBPHNNLH = 0x20B82CD0u;
    static constexpr ::std::uintptr_t kRva_GIDJOFIIKAE = 0x20B82CE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B82CF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B82DE0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B82EC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B82F00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B82F60u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B83070u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B83170u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B831B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJHEOJCGPAJ_TypeDefinitionIndex = 33202u;
#pragma pack(push, 1)
class LJHEOJCGPAJ : public ::Il2CppObject {
public:
    using u_u_c = ::LJHEOJCGPAJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt64 EMIEPBJAICO; // 0x18
    ::System::Boolean KDKIMLOMINO; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LJHEOJCGPAJ_TypeDefinitionIndex, 0x21150u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B82C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LJHEOJCGPAJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B82C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LJHEOJCGPAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJHEOJCGPAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B83330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B82BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B82C00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LJHEOJCGPAJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B82C60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LJHEOJCGPAJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJHEOJCGPAJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LJHEOJCGPAJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LJHEOJCGPAJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MKMPLJICAHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MKMPLJICAHL { static constexpr ::std::uintptr_t rva = 0x20B82CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKMPLJICAHL"; using Fn = Fn_MKMPLJICAHL; };
    ::System::Boolean MKMPLJICAHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_MKMPLJICAHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_MKMPLJICAHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNJDJPKNLBA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNJDJPKNLBA { static constexpr ::std::uintptr_t rva = 0x20B82CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJDJPKNLBA"; using Fn = Fn_HNJDJPKNLBA; };
    ::System::Void HNJDJPKNLBA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_HNJDJPKNLBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_HNJDJPKNLBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKHDBPHNNLH = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_BKHDBPHNNLH { static constexpr ::std::uintptr_t rva = 0x20B82CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKHDBPHNNLH"; using Fn = Fn_BKHDBPHNNLH; };
    ::System::UInt64 BKHDBPHNNLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_BKHDBPHNNLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_BKHDBPHNNLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIDJOFIIKAE = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GIDJOFIIKAE { static constexpr ::std::uintptr_t rva = 0x20B82CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIDJOFIIKAE"; using Fn = Fn_GIDJOFIIKAE; };
    ::System::Void GIDJOFIIKAE(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_GIDJOFIIKAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_GIDJOFIIKAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B82CF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LJHEOJCGPAJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B82DE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LJHEOJCGPAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LJHEOJCGPAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LJHEOJCGPAJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B82EC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B82F00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B82F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B83070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LJHEOJCGPAJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B83170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LJHEOJCGPAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJHEOJCGPAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LJHEOJCGPAJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B831B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHEOJCGPAJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHEOJCGPAJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJHEOJCGPAJ) == 0x28, "LJHEOJCGPAJ size mismatch");
static_assert(offsetof(LJHEOJCGPAJ, DHHIJOGAOFI) == 0x10, "LJHEOJCGPAJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LJHEOJCGPAJ, EMIEPBJAICO) == 0x18, "LJHEOJCGPAJ.EMIEPBJAICO offset mismatch");
static_assert(offsetof(LJHEOJCGPAJ, KDKIMLOMINO) == 0x20, "LJHEOJCGPAJ.KDKIMLOMINO offset mismatch");
UNITYSDK_DIAG_POP
