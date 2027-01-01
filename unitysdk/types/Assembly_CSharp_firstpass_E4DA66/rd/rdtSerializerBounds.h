#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define HDG_RDTSERIALIZERBOUNDS_CTOR_OFFSET UNITYSDK_OFFSET(0xB8D8AF0)
#define HDG_RDTSERIALIZERBOUNDS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB8D8B00)
#define HDG_RDTSERIALIZERBOUNDS_TOUNITYTYPE_OFFSET UNITYSDK_OFFSET(0xB8D8BB0)
#define HDG_RDTSERIALIZERBOUNDS_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB8D8C30)
#define HDG_RDTSERIALIZERBOUNDS_WRITE_OFFSET UNITYSDK_OFFSET(0xB8D8CD0)
#define HDG_RDTSERIALIZERBOUNDS_READ_OFFSET UNITYSDK_OFFSET(0xB8D8EA0)

namespace Hdg {
namespace offsets {
struct rdtSerializerBounds_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48827u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_size = 0x10u;
    static constexpr ::std::size_t kField_centre = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8D8AF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB8D8B00u;
    static constexpr ::std::uintptr_t kRva_ToUnityType = 0xB8D8BB0u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0xB8D8C30u;
    static constexpr int kSlot_Deserialize = 4;
    static constexpr ::std::uintptr_t kRva_Write = 0xB8D8CD0u;
    static constexpr int kSlot_Write = 5;
    static constexpr ::std::uintptr_t kRva_Read = 0xB8D8EA0u;
    static constexpr int kSlot_Read = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtSerializerBounds_TypeDefinitionIndex = 48827u;
#pragma pack(push, 1)
class rdtSerializerBounds : public ::Il2CppObject {
public:
    ::Hdg::rdtSerializerVector3* size; // 0x10
    ::Hdg::rdtSerializerVector3* centre; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8D8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERBOUNDS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERBOUNDS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB8D8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERBOUNDS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERBOUNDS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToUnityType = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_ToUnityType { static constexpr ::std::uintptr_t rva = 0xB8D8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnityType"; using Fn = Fn_ToUnityType; };
    ::UnityEngine::Bounds ToUnityType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERBOUNDS_TOUNITYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERBOUNDS_TOUNITYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deserialize = ::Il2CppObject* (*)(void*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0xB8D8C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::Il2CppObject* Deserialize(::Hdg::rdtSerializerRegistry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERBOUNDS_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Hdg::rdtSerializerRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERBOUNDS_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Deserialize(::Hdg::rdtSerializerRegistry* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0xB8D8CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERBOUNDS_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERBOUNDS_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0xB8D8EA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTSERIALIZERBOUNDS_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTSERIALIZERBOUNDS_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::IO::BinaryReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtSerializerBounds) == 0x20, "rdtSerializerBounds size mismatch");
static_assert(offsetof(rdtSerializerBounds, size) == 0x10, "rdtSerializerBounds.size offset mismatch");
static_assert(offsetof(rdtSerializerBounds, centre) == 0x18, "rdtSerializerBounds.centre offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
