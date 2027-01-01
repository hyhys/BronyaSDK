#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_TYPEREGISTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBB7670)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_TYPEREGISTRY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBB7680)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_TYPEREGISTRY_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x1DBB7610)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_TYPEREGISTRY_FIND_OFFSET UNITYSDK_OFFSET(0x1DB91530)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct TypeRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37543u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fullNameToMessageMap = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_Empty_k_u_BackingField = 0x40D10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBB7670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBB7680u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x1DBB7610u;
    static constexpr ::std::uintptr_t kRva_Find = 0x1DB91530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeRegistry_TypeDefinitionIndex = 37543u;
#pragma pack(push, 1)
class TypeRegistry : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*>* fullNameToMessageMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Protobuf::Reflection::TypeRegistry** StaticGet_m_Empty_k_u_BackingField() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::TypeRegistry**>(::Il2CppClass::GetStaticFieldFromIndex(TypeRegistry_TypeDefinitionIndex, 0x40D10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBB7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_TYPEREGISTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_TYPEREGISTRY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBB7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_TYPEREGISTRY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_TYPEREGISTRY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Empty = ::MiHoYo::SDK::Protobuf::Reflection::TypeRegistry* (*)(const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x1DBB7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    static ::MiHoYo::SDK::Protobuf::Reflection::TypeRegistry* get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_TYPEREGISTRY_GET_EMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::TypeRegistry* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_TYPEREGISTRY_GET_EMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Find = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0x1DB91530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* Find(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_TYPEREGISTRY_FIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_TYPEREGISTRY_FIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeRegistry) == 0x18, "TypeRegistry size mismatch");
static_assert(offsetof(TypeRegistry, fullNameToMessageMap) == 0x10, "TypeRegistry.fullNameToMessageMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
