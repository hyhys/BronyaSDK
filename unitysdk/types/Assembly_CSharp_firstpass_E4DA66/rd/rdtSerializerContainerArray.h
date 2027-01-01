#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/rd/rdtSerializerContainerArray__ListType.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SerialisationHelpers__ArrayElementType.h"

#define HDG_RDTSERIALIZERCONTAINERARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0xB8D9C50)
#define HDG_RDTSERIALIZERCONTAINERARRAY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xB8D9BC0)
#define HDG_RDTSERIALIZERCONTAINERARRAY_SERIALIZEIMP_OFFSET UNITYSDK_OFFSET(0xB8D9C60)
#define HDG_RDTSERIALIZERCONTAINERARRAY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB8DAF60)
#define HDG_RDTSERIALIZERCONTAINERARRAY_DESERIALIZEARRAY_OFFSET UNITYSDK_OFFSET(0xB8DB4C0)
#define HDG_RDTSERIALIZERCONTAINERARRAY_WRITE_OFFSET UNITYSDK_OFFSET(0xB8DBEA0)
#define HDG_RDTSERIALIZERCONTAINERARRAY_READ_OFFSET UNITYSDK_OFFSET(0xB8DBF80)

namespace Hdg {
namespace offsets {
struct rdtSerializerContainerArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48831u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_array = 0x10u;
    static constexpr ::std::size_t kField_m_listType = 0x18u;
    static constexpr ::std::size_t kField_m_arrayElementType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8D9C50u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0xB8D9BC0u;
    static constexpr ::std::uintptr_t kRva_SerializeImp = 0xB8D9C60u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0xB8DAF60u;
    static constexpr int kSlot_Deserialize = 4;
    static constexpr ::std::uintptr_t kRva_DeserializeArray = 0xB8DB4C0u;
    static constexpr ::std::uintptr_t kRva_Write = 0xB8DBEA0u;
    static constexpr int kSlot_Write = 5;
    static constexpr ::std::uintptr_t kRva_Read = 0xB8DBF80u;
    static constexpr int kSlot_Read = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtSerializerContainerArray_TypeDefinitionIndex = 48831u;
#pragma pack(push, 1)
class rdtSerializerContainerArray : public ::Il2CppObject {
public:
    using ListType = ::Hdg::rdtSerializerContainerArray__ListType;
    ::System::Collections::IList* m_array; // 0x10
    ::Hdg::rdtSerializerContainerArray__ListType m_listType; // 0x18
    ::Hdg::SerialisationHelpers__ArrayElementType m_arrayElementType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8D9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERCONTAINERARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERCONTAINERARRAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::Il2CppObject* (*)(::Il2CppObject*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0xB8D9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    static ::Il2CppObject* Serialize(::Il2CppObject* a1, ::Hdg::rdtSerializerRegistry* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERCONTAINERARRAY_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERCONTAINERARRAY_SERIALIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SerializeImp = ::System::Void (*)(void*, ::System::Collections::IList*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_SerializeImp { static constexpr ::std::uintptr_t rva = 0xB8D9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeImp"; using Fn = Fn_SerializeImp; };
    ::System::Void SerializeImp(::System::Collections::IList* a1, ::Hdg::rdtSerializerRegistry* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERCONTAINERARRAY_SERIALIZEIMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IList*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERCONTAINERARRAY_SERIALIZEIMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Deserialize = ::Il2CppObject* (*)(void*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0xB8DAF60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::Il2CppObject* Deserialize(::Hdg::rdtSerializerRegistry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERCONTAINERARRAY_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERCONTAINERARRAY_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Deserialize(::Hdg::rdtSerializerRegistry* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DeserializeArray = ::Il2CppObject* (*)(void*, ::System::Type*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_DeserializeArray { static constexpr ::std::uintptr_t rva = 0xB8DB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeArray"; using Fn = Fn_DeserializeArray; };
    ::Il2CppObject* DeserializeArray(::System::Type* a1, ::Hdg::rdtSerializerRegistry* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERCONTAINERARRAY_DESERIALIZEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERCONTAINERARRAY_DESERIALIZEARRAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0xB8DBEA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERCONTAINERARRAY_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERCONTAINERARRAY_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0xB8DBF80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERCONTAINERARRAY_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERCONTAINERARRAY_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::IO::BinaryReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtSerializerContainerArray) == 0x20, "rdtSerializerContainerArray size mismatch");
static_assert(offsetof(rdtSerializerContainerArray, m_array) == 0x10, "rdtSerializerContainerArray.m_array offset mismatch");
static_assert(offsetof(rdtSerializerContainerArray, m_listType) == 0x18, "rdtSerializerContainerArray.m_listType offset mismatch");
static_assert(offsetof(rdtSerializerContainerArray, m_arrayElementType) == 0x1C, "rdtSerializerContainerArray.m_arrayElementType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
