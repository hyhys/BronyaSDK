#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGLLFCMEFKG_CTOR_OFFSET UNITYSDK_OFFSET(0x200CA3B0)
#define PGLLFCMEFKG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200CA3C0)
#define PGLLFCMEFKG_CCTOR_OFFSET UNITYSDK_OFFSET(0x200CAB90)
#define PGLLFCMEFKG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200CA370)
#define PGLLFCMEFKG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200CA3A0)
#define PGLLFCMEFKG_CLONE_OFFSET UNITYSDK_OFFSET(0x200CA400)
#define PGLLFCMEFKG_EMAAFBHHJBI_OFFSET UNITYSDK_OFFSET(0x200CA450)
#define PGLLFCMEFKG_BJNBLLGKIEB_OFFSET UNITYSDK_OFFSET(0x200CA460)
#define PGLLFCMEFKG_KBNANHODEOL_OFFSET UNITYSDK_OFFSET(0x200CA470)
#define PGLLFCMEFKG_BKIPJBKCIHF_OFFSET UNITYSDK_OFFSET(0x200CA480)
#define PGLLFCMEFKG_FDCBGKOLFLM_OFFSET UNITYSDK_OFFSET(0x200CA490)
#define PGLLFCMEFKG_GLOKDJBCJAF_OFFSET UNITYSDK_OFFSET(0x200CA4A0)
#define PGLLFCMEFKG_EQUALS_OFFSET UNITYSDK_OFFSET(0x200CA4B0)
#define PGLLFCMEFKG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200CA5A0)
#define PGLLFCMEFKG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200CA680)
#define PGLLFCMEFKG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200CA6B0)
#define PGLLFCMEFKG_WRITETO_OFFSET UNITYSDK_OFFSET(0x200CA710)
#define PGLLFCMEFKG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200CA880)
#define PGLLFCMEFKG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200CA9A0)
#define PGLLFCMEFKG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200CA9F0)

namespace offsets {
struct PGLLFCMEFKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35593u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_ABIIBKBGNHC = 0x18u;
    static constexpr ::std::size_t kField_HIJHFDEFGPP = 0x1Cu;
    static constexpr ::std::size_t kField_AOCFCLGNENH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1B710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200CA3B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200CA3C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200CAB90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200CA370u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200CA3A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200CA400u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EMAAFBHHJBI = 0x200CA450u;
    static constexpr ::std::uintptr_t kRva_BJNBLLGKIEB = 0x200CA460u;
    static constexpr ::std::uintptr_t kRva_KBNANHODEOL = 0x200CA470u;
    static constexpr ::std::uintptr_t kRva_BKIPJBKCIHF = 0x200CA480u;
    static constexpr ::std::uintptr_t kRva_FDCBGKOLFLM = 0x200CA490u;
    static constexpr ::std::uintptr_t kRva_GLOKDJBCJAF = 0x200CA4A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200CA4B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200CA5A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200CA680u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200CA6B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200CA710u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200CA880u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200CA9A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200CA9F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGLLFCMEFKG_TypeDefinitionIndex = 35593u;
#pragma pack(push, 1)
class PGLLFCMEFKG : public ::Il2CppObject {
public:
    using u_u_c = ::PGLLFCMEFKG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean ABIIBKBGNHC; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 HIJHFDEFGPP; // 0x1C
    ::System::UInt32 AOCFCLGNENH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PGLLFCMEFKG_TypeDefinitionIndex, 0x1B710u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200CA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PGLLFCMEFKG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200CA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PGLLFCMEFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGLLFCMEFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200CAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200CA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200CA3A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PGLLFCMEFKG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200CA400u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PGLLFCMEFKG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGLLFCMEFKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PGLLFCMEFKG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PGLLFCMEFKG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EMAAFBHHJBI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EMAAFBHHJBI { static constexpr ::std::uintptr_t rva = 0x200CA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMAAFBHHJBI"; using Fn = Fn_EMAAFBHHJBI; };
    ::System::UInt32 EMAAFBHHJBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_EMAAFBHHJBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_EMAAFBHHJBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJNBLLGKIEB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BJNBLLGKIEB { static constexpr ::std::uintptr_t rva = 0x200CA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNBLLGKIEB"; using Fn = Fn_BJNBLLGKIEB; };
    ::System::Void BJNBLLGKIEB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_BJNBLLGKIEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_BJNBLLGKIEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBNANHODEOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KBNANHODEOL { static constexpr ::std::uintptr_t rva = 0x200CA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBNANHODEOL"; using Fn = Fn_KBNANHODEOL; };
    ::System::Boolean KBNANHODEOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_KBNANHODEOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_KBNANHODEOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKIPJBKCIHF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BKIPJBKCIHF { static constexpr ::std::uintptr_t rva = 0x200CA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKIPJBKCIHF"; using Fn = Fn_BKIPJBKCIHF; };
    ::System::Void BKIPJBKCIHF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_BKIPJBKCIHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_BKIPJBKCIHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDCBGKOLFLM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FDCBGKOLFLM { static constexpr ::std::uintptr_t rva = 0x200CA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDCBGKOLFLM"; using Fn = Fn_FDCBGKOLFLM; };
    ::System::UInt32 FDCBGKOLFLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_FDCBGKOLFLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_FDCBGKOLFLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLOKDJBCJAF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GLOKDJBCJAF { static constexpr ::std::uintptr_t rva = 0x200CA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLOKDJBCJAF"; using Fn = Fn_GLOKDJBCJAF; };
    ::System::Void GLOKDJBCJAF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_GLOKDJBCJAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_GLOKDJBCJAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200CA4B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PGLLFCMEFKG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200CA5A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PGLLFCMEFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PGLLFCMEFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PGLLFCMEFKG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200CA680u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200CA6B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200CA710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200CA880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PGLLFCMEFKG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200CA9A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PGLLFCMEFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGLLFCMEFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PGLLFCMEFKG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200CA9F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLLFCMEFKG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLLFCMEFKG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGLLFCMEFKG) == 0x28, "PGLLFCMEFKG size mismatch");
static_assert(offsetof(PGLLFCMEFKG, DHHIJOGAOFI) == 0x10, "PGLLFCMEFKG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PGLLFCMEFKG, ABIIBKBGNHC) == 0x18, "PGLLFCMEFKG.ABIIBKBGNHC offset mismatch");
static_assert(offsetof(PGLLFCMEFKG, HIJHFDEFGPP) == 0x1C, "PGLLFCMEFKG.HIJHFDEFGPP offset mismatch");
static_assert(offsetof(PGLLFCMEFKG, AOCFCLGNENH) == 0x20, "PGLLFCMEFKG.AOCFCLGNENH offset mismatch");
UNITYSDK_DIAG_POP
