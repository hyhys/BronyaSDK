#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fh/FHLEKKNDBBE.h"

#define AMPMJPCFLND_CTOR_OFFSET UNITYSDK_OFFSET(0x207E1810)
#define AMPMJPCFLND_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207E1820)
#define AMPMJPCFLND_CCTOR_OFFSET UNITYSDK_OFFSET(0x207E1F10)
#define AMPMJPCFLND_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207E17D0)
#define AMPMJPCFLND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207E1800)
#define AMPMJPCFLND_CLONE_OFFSET UNITYSDK_OFFSET(0x207E1860)
#define AMPMJPCFLND_EMGHGCGDEOL_OFFSET UNITYSDK_OFFSET(0x207E18B0)
#define AMPMJPCFLND_BIFJKDIHKOK_OFFSET UNITYSDK_OFFSET(0x207E18C0)
#define AMPMJPCFLND_CLFBFDMPMLF_OFFSET UNITYSDK_OFFSET(0x207E18D0)
#define AMPMJPCFLND_AJNAELPAAFB_OFFSET UNITYSDK_OFFSET(0x207E18E0)
#define AMPMJPCFLND_EQUALS_OFFSET UNITYSDK_OFFSET(0x207E18F0)
#define AMPMJPCFLND_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207E19D0)
#define AMPMJPCFLND_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207E1AB0)
#define AMPMJPCFLND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207E1AE0)
#define AMPMJPCFLND_WRITETO_OFFSET UNITYSDK_OFFSET(0x207E1B40)
#define AMPMJPCFLND_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207E1C70)
#define AMPMJPCFLND_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207E1D50)
#define AMPMJPCFLND_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207E1D90)

namespace offsets {
struct AMPMJPCFLND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31850u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GEAOOKLGNKJ = 0x18u;
    static constexpr ::std::size_t kField_JLFGIAJFPHP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x31790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207E1810u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207E1820u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207E1F10u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207E17D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207E1800u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207E1860u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EMGHGCGDEOL = 0x207E18B0u;
    static constexpr ::std::uintptr_t kRva_BIFJKDIHKOK = 0x207E18C0u;
    static constexpr ::std::uintptr_t kRva_CLFBFDMPMLF = 0x207E18D0u;
    static constexpr ::std::uintptr_t kRva_AJNAELPAAFB = 0x207E18E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207E18F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207E19D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207E1AB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207E1AE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207E1B40u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207E1C70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207E1D50u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207E1D90u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMPMJPCFLND_TypeDefinitionIndex = 31850u;
#pragma pack(push, 1)
class AMPMJPCFLND : public ::Il2CppObject {
public:
    using u_u_c = ::AMPMJPCFLND__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::FHLEKKNDBBE GEAOOKLGNKJ; // 0x18
    ::System::Boolean JLFGIAJFPHP; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AMPMJPCFLND_TypeDefinitionIndex, 0x31790u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207E1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AMPMJPCFLND*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207E1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AMPMJPCFLND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMPMJPCFLND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207E1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207E17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207E1800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AMPMJPCFLND* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207E1860u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AMPMJPCFLND* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMPMJPCFLND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AMPMJPCFLND* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AMPMJPCFLND*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EMGHGCGDEOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EMGHGCGDEOL { static constexpr ::std::uintptr_t rva = 0x207E18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMGHGCGDEOL"; using Fn = Fn_EMGHGCGDEOL; };
    ::System::Boolean EMGHGCGDEOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_EMGHGCGDEOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_EMGHGCGDEOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIFJKDIHKOK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BIFJKDIHKOK { static constexpr ::std::uintptr_t rva = 0x207E18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIFJKDIHKOK"; using Fn = Fn_BIFJKDIHKOK; };
    ::System::Void BIFJKDIHKOK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_BIFJKDIHKOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_BIFJKDIHKOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLFBFDMPMLF = ::FHLEKKNDBBE (*)(void*, const ::MethodInfo*);
    struct Hook_CLFBFDMPMLF { static constexpr ::std::uintptr_t rva = 0x207E18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFBFDMPMLF"; using Fn = Fn_CLFBFDMPMLF; };
    ::FHLEKKNDBBE CLFBFDMPMLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_CLFBFDMPMLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FHLEKKNDBBE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_CLFBFDMPMLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJNAELPAAFB = ::System::Void (*)(void*, ::FHLEKKNDBBE, const ::MethodInfo*);
    struct Hook_AJNAELPAAFB { static constexpr ::std::uintptr_t rva = 0x207E18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJNAELPAAFB"; using Fn = Fn_AJNAELPAAFB; };
    ::System::Void AJNAELPAAFB(::FHLEKKNDBBE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_AJNAELPAAFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHLEKKNDBBE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_AJNAELPAAFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207E18F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AMPMJPCFLND*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207E19D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AMPMJPCFLND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AMPMJPCFLND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AMPMJPCFLND* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207E1AB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207E1AE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207E1B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207E1C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AMPMJPCFLND*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207E1D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AMPMJPCFLND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMPMJPCFLND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AMPMJPCFLND* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207E1D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPMJPCFLND_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPMJPCFLND_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMPMJPCFLND) == 0x20, "AMPMJPCFLND size mismatch");
static_assert(offsetof(AMPMJPCFLND, DHHIJOGAOFI) == 0x10, "AMPMJPCFLND.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AMPMJPCFLND, GEAOOKLGNKJ) == 0x18, "AMPMJPCFLND.GEAOOKLGNKJ offset mismatch");
static_assert(offsetof(AMPMJPCFLND, JLFGIAJFPHP) == 0x1C, "AMPMJPCFLND.JLFGIAJFPHP offset mismatch");
UNITYSDK_DIAG_POP
