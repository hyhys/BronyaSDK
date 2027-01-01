#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/de/DefaultSerializationBinder__TypeNameKey.h"
#include "unitysdk/types/mscorlib_137265/se/SerializationBinder.h"

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A4B80)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3A4C00)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_GETTYPEFROMTYPENAMEKEY_OFFSET UNITYSDK_OFFSET(0x1E3A4700)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_BINDTOTYPE_OFFSET UNITYSDK_OFFSET(0x1E3A4B00)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct DefaultSerializationBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9851u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__typeCache = 0x10u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x2AFF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A4B80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3A4C00u;
    static constexpr ::std::uintptr_t kRva_GetTypeFromTypeNameKey = 0x1E3A4700u;
    static constexpr ::std::uintptr_t kRva_BindToType = 0x1E3A4B00u;
    static constexpr int kSlot_BindToType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultSerializationBinder_TypeDefinitionIndex = 9851u;
#pragma pack(push, 1)
class DefaultSerializationBinder : public ::System::Runtime::Serialization::SerializationBinder {
public:
    using TypeNameKey = ::Newtonsoft::Json::Serialization::DefaultSerializationBinder__TypeNameKey;
    ::Il2CppObject* _typeCache; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Newtonsoft::Json::Serialization::DefaultSerializationBinder** StaticGet_Instance() noexcept {
        return reinterpret_cast<::Newtonsoft::Json::Serialization::DefaultSerializationBinder**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultSerializationBinder_TypeDefinitionIndex, 0x2AFF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3A4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTypeFromTypeNameKey = ::System::Type* (*)(::Newtonsoft::Json::Serialization::DefaultSerializationBinder__TypeNameKey, const ::MethodInfo*);
    struct Hook_GetTypeFromTypeNameKey { static constexpr ::std::uintptr_t rva = 0x1E3A4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromTypeNameKey"; using Fn = Fn_GetTypeFromTypeNameKey; };
    static ::System::Type* GetTypeFromTypeNameKey(::Newtonsoft::Json::Serialization::DefaultSerializationBinder__TypeNameKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_GETTYPEFROMTYPENAMEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::Newtonsoft::Json::Serialization::DefaultSerializationBinder__TypeNameKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_GETTYPEFROMTYPENAMEKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BindToType = ::System::Type* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindToType { static constexpr ::std::uintptr_t rva = 0x1E3A4B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BindToType"; using Fn = Fn_BindToType; };
    ::System::Type* BindToType(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_BINDTOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTSERIALIZATIONBINDER_BINDTOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Type* CallVirtual_BindToType(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultSerializationBinder) == 0x18, "DefaultSerializationBinder size mismatch");
static_assert(offsetof(DefaultSerializationBinder, _typeCache) == 0x10, "DefaultSerializationBinder._typeCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
