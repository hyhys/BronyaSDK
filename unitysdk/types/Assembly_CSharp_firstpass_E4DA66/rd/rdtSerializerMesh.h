#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTSERIALIZERMESH_CTOR_OFFSET UNITYSDK_OFFSET(0xB8DD670)
#define HDG_RDTSERIALIZERMESH_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xB8DD5E0)
#define HDG_RDTSERIALIZERMESH_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB8DD680)
#define HDG_RDTSERIALIZERMESH_WRITE_OFFSET UNITYSDK_OFFSET(0xB8DD690)
#define HDG_RDTSERIALIZERMESH_READ_OFFSET UNITYSDK_OFFSET(0xB8DD730)

namespace Hdg {
namespace offsets {
struct rdtSerializerMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48837u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_meshName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8DD670u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0xB8DD5E0u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0xB8DD680u;
    static constexpr int kSlot_Deserialize = 4;
    static constexpr ::std::uintptr_t kRva_Write = 0xB8DD690u;
    static constexpr int kSlot_Write = 5;
    static constexpr ::std::uintptr_t kRva_Read = 0xB8DD730u;
    static constexpr int kSlot_Read = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtSerializerMesh_TypeDefinitionIndex = 48837u;
#pragma pack(push, 1)
class rdtSerializerMesh : public ::Il2CppObject {
public:
    ::System::String* meshName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8DD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::Il2CppObject* (*)(::Il2CppObject*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0xB8DD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    static ::Il2CppObject* Serialize(::Il2CppObject* a1, ::Hdg::rdtSerializerRegistry* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERMESH_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERMESH_SERIALIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Deserialize = ::Il2CppObject* (*)(void*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0xB8DD680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::Il2CppObject* Deserialize(::Hdg::rdtSerializerRegistry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERMESH_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERMESH_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Deserialize(::Hdg::rdtSerializerRegistry* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0xB8DD690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERMESH_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERMESH_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0xB8DD730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERMESH_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERMESH_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::IO::BinaryReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtSerializerMesh) == 0x18, "rdtSerializerMesh size mismatch");
static_assert(offsetof(rdtSerializerMesh, meshName) == 0x10, "rdtSerializerMesh.meshName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
