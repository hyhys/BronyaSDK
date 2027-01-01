#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define HDG_RDTSERIALIZERQUATERNION_CTOR_OFFSET UNITYSDK_OFFSET(0xB8DD7C0)
#define HDG_RDTSERIALIZERQUATERNION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB8DD7D0)
#define HDG_RDTSERIALIZERQUATERNION_TOUNITYTYPE_OFFSET UNITYSDK_OFFSET(0xB8DD800)
#define HDG_RDTSERIALIZERQUATERNION_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB8DD830)
#define HDG_RDTSERIALIZERQUATERNION_WRITE_OFFSET UNITYSDK_OFFSET(0xB8DD860)
#define HDG_RDTSERIALIZERQUATERNION_READ_OFFSET UNITYSDK_OFFSET(0xB8DDA80)

namespace Hdg {
namespace offsets {
struct rdtSerializerQuaternion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48838u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_z = 0x10u;
    static constexpr ::std::size_t kField_x = 0x14u;
    static constexpr ::std::size_t kField_y = 0x18u;
    static constexpr ::std::size_t kField_w = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8DD7C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB8DD7D0u;
    static constexpr ::std::uintptr_t kRva_ToUnityType = 0xB8DD800u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0xB8DD830u;
    static constexpr int kSlot_Deserialize = 4;
    static constexpr ::std::uintptr_t kRva_Write = 0xB8DD860u;
    static constexpr int kSlot_Write = 5;
    static constexpr ::std::uintptr_t kRva_Read = 0xB8DDA80u;
    static constexpr int kSlot_Read = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtSerializerQuaternion_TypeDefinitionIndex = 48838u;
#pragma pack(push, 1)
class rdtSerializerQuaternion : public ::Il2CppObject {
public:
    ::System::Single z; // 0x10
    ::System::Single x; // 0x14
    ::System::Single y; // 0x18
    ::System::Single w; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8DD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERQUATERNION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERQUATERNION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB8DD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERQUATERNION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERQUATERNION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToUnityType = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ToUnityType { static constexpr ::std::uintptr_t rva = 0xB8DD800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnityType"; using Fn = Fn_ToUnityType; };
    ::Il2CppObject* ToUnityType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERQUATERNION_TOUNITYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERQUATERNION_TOUNITYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deserialize = ::Il2CppObject* (*)(void*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0xB8DD830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::Il2CppObject* Deserialize(::Hdg::rdtSerializerRegistry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERQUATERNION_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERQUATERNION_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Deserialize(::Hdg::rdtSerializerRegistry* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0xB8DD860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERQUATERNION_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERQUATERNION_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0xB8DDA80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERQUATERNION_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERQUATERNION_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::IO::BinaryReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtSerializerQuaternion) == 0x20, "rdtSerializerQuaternion size mismatch");
static_assert(offsetof(rdtSerializerQuaternion, z) == 0x10, "rdtSerializerQuaternion.z offset mismatch");
static_assert(offsetof(rdtSerializerQuaternion, x) == 0x14, "rdtSerializerQuaternion.x offset mismatch");
static_assert(offsetof(rdtSerializerQuaternion, y) == 0x18, "rdtSerializerQuaternion.y offset mismatch");
static_assert(offsetof(rdtSerializerQuaternion, w) == 0x1C, "rdtSerializerQuaternion.w offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
