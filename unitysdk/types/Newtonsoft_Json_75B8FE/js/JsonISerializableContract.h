#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonContainerContract.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONISERIALIZABLECONTRACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A0980)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONISERIALIZABLECONTRACT_GET_ISERIALIZABLECREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A9A90)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONISERIALIZABLECONTRACT_SET_ISERIALIZABLECREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A9AA0)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonISerializableContract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9834u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ISerializableCreator_k_u_BackingField = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A0980u;
    static constexpr ::std::uintptr_t kRva_get_ISerializableCreator = 0x1E3A9A90u;
    static constexpr ::std::uintptr_t kRva_set_ISerializableCreator = 0x1E3A9AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonISerializableContract_TypeDefinitionIndex = 9834u;
#pragma pack(push, 1)
class JsonISerializableContract : public ::Newtonsoft::Json::Serialization::JsonContainerContract {
public:
    ::Il2CppObject* m_ISerializableCreator_k_u_BackingField; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONISERIALIZABLECONTRACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONISERIALIZABLECONTRACT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ISerializableCreator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ISerializableCreator { static constexpr ::std::uintptr_t rva = 0x1E3A9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ISerializableCreator"; using Fn = Fn_get_ISerializableCreator; };
    ::Il2CppObject* get_ISerializableCreator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONISERIALIZABLECONTRACT_GET_ISERIALIZABLECREATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONISERIALIZABLECONTRACT_GET_ISERIALIZABLECREATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ISerializableCreator = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ISerializableCreator { static constexpr ::std::uintptr_t rva = 0x1E3A9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ISerializableCreator"; using Fn = Fn_set_ISerializableCreator; };
    ::System::Void set_ISerializableCreator(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONISERIALIZABLECONTRACT_SET_ISERIALIZABLECREATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONISERIALIZABLECONTRACT_SET_ISERIALIZABLECREATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonISerializableContract) == 0xB8, "JsonISerializableContract size mismatch");
static_assert(offsetof(JsonISerializableContract, m_ISerializableCreator_k_u_BackingField) == 0xB0, "JsonISerializableContract.m_ISerializableCreator_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
