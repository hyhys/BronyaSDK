#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPIBAIPJCMD_CTOR_OFFSET UNITYSDK_OFFSET(0x205C9E20)
#define FPIBAIPJCMD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205C9E30)
#define FPIBAIPJCMD_CCTOR_OFFSET UNITYSDK_OFFSET(0x205CA600)
#define FPIBAIPJCMD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205C9DE0)
#define FPIBAIPJCMD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205C9E10)
#define FPIBAIPJCMD_CLONE_OFFSET UNITYSDK_OFFSET(0x205C9E70)
#define FPIBAIPJCMD_DAPDMLHGCFJ_OFFSET UNITYSDK_OFFSET(0x205C9EC0)
#define FPIBAIPJCMD_BMKMGLKIKMK_OFFSET UNITYSDK_OFFSET(0x205C9ED0)
#define FPIBAIPJCMD_DDCLKHNJHHN_OFFSET UNITYSDK_OFFSET(0x205C9EE0)
#define FPIBAIPJCMD_AMLIFIFMLMK_OFFSET UNITYSDK_OFFSET(0x205C9EF0)
#define FPIBAIPJCMD_NOHEIINLGMA_OFFSET UNITYSDK_OFFSET(0x205C9F00)
#define FPIBAIPJCMD_MFDGNAJMGLB_OFFSET UNITYSDK_OFFSET(0x205C9F10)
#define FPIBAIPJCMD_EQUALS_OFFSET UNITYSDK_OFFSET(0x205C9F20)
#define FPIBAIPJCMD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205CA010)
#define FPIBAIPJCMD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205CA0F0)
#define FPIBAIPJCMD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205CA120)
#define FPIBAIPJCMD_WRITETO_OFFSET UNITYSDK_OFFSET(0x205CA180)
#define FPIBAIPJCMD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205CA2F0)
#define FPIBAIPJCMD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205CA410)
#define FPIBAIPJCMD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205CA460)

namespace offsets {
struct FPIBAIPJCMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31423u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PLACLHGPBNH = 0x18u;
    static constexpr ::std::size_t kField_ABPDPMHFFNN = 0x1Cu;
    static constexpr ::std::size_t kField_OLLHBHENKHN = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3F4F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205C9E20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205C9E30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205CA600u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205C9DE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205C9E10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205C9E70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DAPDMLHGCFJ = 0x205C9EC0u;
    static constexpr ::std::uintptr_t kRva_BMKMGLKIKMK = 0x205C9ED0u;
    static constexpr ::std::uintptr_t kRva_DDCLKHNJHHN = 0x205C9EE0u;
    static constexpr ::std::uintptr_t kRva_AMLIFIFMLMK = 0x205C9EF0u;
    static constexpr ::std::uintptr_t kRva_NOHEIINLGMA = 0x205C9F00u;
    static constexpr ::std::uintptr_t kRva_MFDGNAJMGLB = 0x205C9F10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205C9F20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205CA010u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205CA0F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205CA120u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205CA180u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205CA2F0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205CA410u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205CA460u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPIBAIPJCMD_TypeDefinitionIndex = 31423u;
#pragma pack(push, 1)
class FPIBAIPJCMD : public ::Il2CppObject {
public:
    using u_u_c = ::FPIBAIPJCMD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean PLACLHGPBNH; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 ABPDPMHFFNN; // 0x1C
    ::System::UInt32 OLLHBHENKHN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPIBAIPJCMD_TypeDefinitionIndex, 0x3F4F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205C9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FPIBAIPJCMD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205C9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FPIBAIPJCMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPIBAIPJCMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205CA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205C9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205C9E10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FPIBAIPJCMD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205C9E70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FPIBAIPJCMD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPIBAIPJCMD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FPIBAIPJCMD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FPIBAIPJCMD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DAPDMLHGCFJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DAPDMLHGCFJ { static constexpr ::std::uintptr_t rva = 0x205C9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAPDMLHGCFJ"; using Fn = Fn_DAPDMLHGCFJ; };
    ::System::Boolean DAPDMLHGCFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_DAPDMLHGCFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_DAPDMLHGCFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMKMGLKIKMK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BMKMGLKIKMK { static constexpr ::std::uintptr_t rva = 0x205C9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKMGLKIKMK"; using Fn = Fn_BMKMGLKIKMK; };
    ::System::Void BMKMGLKIKMK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_BMKMGLKIKMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_BMKMGLKIKMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDCLKHNJHHN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DDCLKHNJHHN { static constexpr ::std::uintptr_t rva = 0x205C9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCLKHNJHHN"; using Fn = Fn_DDCLKHNJHHN; };
    ::System::UInt32 DDCLKHNJHHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_DDCLKHNJHHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_DDCLKHNJHHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMLIFIFMLMK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AMLIFIFMLMK { static constexpr ::std::uintptr_t rva = 0x205C9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLIFIFMLMK"; using Fn = Fn_AMLIFIFMLMK; };
    ::System::Void AMLIFIFMLMK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_AMLIFIFMLMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_AMLIFIFMLMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOHEIINLGMA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NOHEIINLGMA { static constexpr ::std::uintptr_t rva = 0x205C9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHEIINLGMA"; using Fn = Fn_NOHEIINLGMA; };
    ::System::UInt32 NOHEIINLGMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_NOHEIINLGMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_NOHEIINLGMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFDGNAJMGLB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MFDGNAJMGLB { static constexpr ::std::uintptr_t rva = 0x205C9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFDGNAJMGLB"; using Fn = Fn_MFDGNAJMGLB; };
    ::System::Void MFDGNAJMGLB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_MFDGNAJMGLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_MFDGNAJMGLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205C9F20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FPIBAIPJCMD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205CA010u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FPIBAIPJCMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPIBAIPJCMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FPIBAIPJCMD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205CA0F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205CA120u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205CA180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205CA2F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FPIBAIPJCMD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205CA410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FPIBAIPJCMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPIBAIPJCMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FPIBAIPJCMD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205CA460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIBAIPJCMD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIBAIPJCMD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPIBAIPJCMD) == 0x28, "FPIBAIPJCMD size mismatch");
static_assert(offsetof(FPIBAIPJCMD, DHHIJOGAOFI) == 0x10, "FPIBAIPJCMD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FPIBAIPJCMD, PLACLHGPBNH) == 0x18, "FPIBAIPJCMD.PLACLHGPBNH offset mismatch");
static_assert(offsetof(FPIBAIPJCMD, ABPDPMHFFNN) == 0x1C, "FPIBAIPJCMD.ABPDPMHFFNN offset mismatch");
static_assert(offsetof(FPIBAIPJCMD, OLLHBHENKHN) == 0x20, "FPIBAIPJCMD.OLLHBHENKHN offset mismatch");
UNITYSDK_DIAG_POP
