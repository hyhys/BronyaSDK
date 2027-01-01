#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MELHONKGEIM_CTOR_OFFSET UNITYSDK_OFFSET(0x20C3B260)
#define MELHONKGEIM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C3B270)
#define MELHONKGEIM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C3BB20)
#define MELHONKGEIM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C3B220)
#define MELHONKGEIM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C3B250)
#define MELHONKGEIM_CLONE_OFFSET UNITYSDK_OFFSET(0x20C3B2C0)
#define MELHONKGEIM_BLILPNPEACH_OFFSET UNITYSDK_OFFSET(0x20C3B320)
#define MELHONKGEIM_KIJDPPMHBME_OFFSET UNITYSDK_OFFSET(0x20C3B330)
#define MELHONKGEIM_HHMADFFNEIG_OFFSET UNITYSDK_OFFSET(0x20C3B340)
#define MELHONKGEIM_HHAJEFIANLP_OFFSET UNITYSDK_OFFSET(0x20C3B350)
#define MELHONKGEIM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C3B360)
#define MELHONKGEIM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C3B4E0)
#define MELHONKGEIM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C3B660)
#define MELHONKGEIM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C3B710)
#define MELHONKGEIM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C3B770)
#define MELHONKGEIM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C3B850)
#define MELHONKGEIM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C3B920)
#define MELHONKGEIM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C3B990)

namespace offsets {
struct MELHONKGEIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36039u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NJKEFHFILIF = 0x18u;
    static constexpr ::std::size_t kField_FOBLPJCIGJE = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x30270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C3B260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C3B270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C3BB20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C3B220u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C3B250u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C3B2C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BLILPNPEACH = 0x20C3B320u;
    static constexpr ::std::uintptr_t kRva_KIJDPPMHBME = 0x20C3B330u;
    static constexpr ::std::uintptr_t kRva_HHMADFFNEIG = 0x20C3B340u;
    static constexpr ::std::uintptr_t kRva_HHAJEFIANLP = 0x20C3B350u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C3B360u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C3B4E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C3B660u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C3B710u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C3B770u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C3B850u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C3B920u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C3B990u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MELHONKGEIM_TypeDefinitionIndex = 36039u;
#pragma pack(push, 1)
class MELHONKGEIM : public ::Il2CppObject {
public:
    using u_u_c = ::MELHONKGEIM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::NPEHFAHLDNM* NJKEFHFILIF; // 0x18
    ::System::UInt32 FOBLPJCIGJE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MELHONKGEIM_TypeDefinitionIndex, 0x30270u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C3B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MELHONKGEIM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C3B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MELHONKGEIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MELHONKGEIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C3BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C3B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C3B250u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MELHONKGEIM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C3B2C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MELHONKGEIM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MELHONKGEIM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MELHONKGEIM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MELHONKGEIM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BLILPNPEACH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BLILPNPEACH { static constexpr ::std::uintptr_t rva = 0x20C3B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILPNPEACH"; using Fn = Fn_BLILPNPEACH; };
    ::System::UInt32 BLILPNPEACH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_BLILPNPEACH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_BLILPNPEACH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KIJDPPMHBME = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KIJDPPMHBME { static constexpr ::std::uintptr_t rva = 0x20C3B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIJDPPMHBME"; using Fn = Fn_KIJDPPMHBME; };
    ::System::Void KIJDPPMHBME(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_KIJDPPMHBME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_KIJDPPMHBME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHMADFFNEIG = ::NPEHFAHLDNM* (*)(void*, const ::MethodInfo*);
    struct Hook_HHMADFFNEIG { static constexpr ::std::uintptr_t rva = 0x20C3B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMADFFNEIG"; using Fn = Fn_HHMADFFNEIG; };
    ::NPEHFAHLDNM* HHMADFFNEIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_HHMADFFNEIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPEHFAHLDNM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_HHMADFFNEIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHAJEFIANLP = ::System::Void (*)(void*, ::NPEHFAHLDNM*, const ::MethodInfo*);
    struct Hook_HHAJEFIANLP { static constexpr ::std::uintptr_t rva = 0x20C3B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHAJEFIANLP"; using Fn = Fn_HHAJEFIANLP; };
    ::System::Void HHAJEFIANLP(::NPEHFAHLDNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_HHAJEFIANLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPEHFAHLDNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_HHAJEFIANLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C3B360u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MELHONKGEIM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C3B4E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MELHONKGEIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MELHONKGEIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MELHONKGEIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C3B660u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C3B710u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C3B770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C3B850u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MELHONKGEIM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C3B920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MELHONKGEIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MELHONKGEIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MELHONKGEIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C3B990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELHONKGEIM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELHONKGEIM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MELHONKGEIM) == 0x28, "MELHONKGEIM size mismatch");
static_assert(offsetof(MELHONKGEIM, DHHIJOGAOFI) == 0x10, "MELHONKGEIM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MELHONKGEIM, NJKEFHFILIF) == 0x18, "MELHONKGEIM.NJKEFHFILIF offset mismatch");
static_assert(offsetof(MELHONKGEIM, FOBLPJCIGJE) == 0x20, "MELHONKGEIM.FOBLPJCIGJE offset mismatch");
UNITYSDK_DIAG_POP
