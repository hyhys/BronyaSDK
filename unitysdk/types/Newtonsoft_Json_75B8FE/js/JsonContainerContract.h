#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonContract.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A5D20)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMCONTRACT_OFFSET UNITYSDK_OFFSET(0x1E3A6AF0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMCONTRACT_OFFSET UNITYSDK_OFFSET(0x1E3A6B00)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_FINALITEMCONTRACT_OFFSET UNITYSDK_OFFSET(0x1E3A6C60)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMCONVERTER_OFFSET UNITYSDK_OFFSET(0x1E3A6C70)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMCONVERTER_OFFSET UNITYSDK_OFFSET(0x1E3A6C80)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMISREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3A6C90)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMISREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3A6CA0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMREFERENCELOOPHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3A6CB0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMREFERENCELOOPHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3A6CC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMTYPENAMEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3A6CD0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMTYPENAMEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3A6CE0)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonContainerContract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9828u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemConverter_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField__itemContract = 0x88u;
    static constexpr ::std::size_t kField__finalItemContract = 0x90u;
    static constexpr ::std::size_t kField_m_ItemIsReference_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_ItemTypeNameHandling_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_ItemReferenceLoopHandling_k_u_BackingField = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A5D20u;
    static constexpr ::std::uintptr_t kRva_get_ItemContract = 0x1E3A6AF0u;
    static constexpr ::std::uintptr_t kRva_set_ItemContract = 0x1E3A6B00u;
    static constexpr ::std::uintptr_t kRva_get_FinalItemContract = 0x1E3A6C60u;
    static constexpr ::std::uintptr_t kRva_get_ItemConverter = 0x1E3A6C70u;
    static constexpr ::std::uintptr_t kRva_set_ItemConverter = 0x1E3A6C80u;
    static constexpr ::std::uintptr_t kRva_get_ItemIsReference = 0x1E3A6C90u;
    static constexpr ::std::uintptr_t kRva_set_ItemIsReference = 0x1E3A6CA0u;
    static constexpr ::std::uintptr_t kRva_get_ItemReferenceLoopHandling = 0x1E3A6CB0u;
    static constexpr ::std::uintptr_t kRva_set_ItemReferenceLoopHandling = 0x1E3A6CC0u;
    static constexpr ::std::uintptr_t kRva_get_ItemTypeNameHandling = 0x1E3A6CD0u;
    static constexpr ::std::uintptr_t kRva_set_ItemTypeNameHandling = 0x1E3A6CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonContainerContract_TypeDefinitionIndex = 9828u;
#pragma pack(push, 1)
class JsonContainerContract : public ::Newtonsoft::Json::Serialization::JsonContract {
public:
    ::Newtonsoft::Json::JsonConverter* m_ItemConverter_k_u_BackingField; // 0x80
    ::Newtonsoft::Json::Serialization::JsonContract* _itemContract; // 0x88
    ::Newtonsoft::Json::Serialization::JsonContract* _finalItemContract; // 0x90
    ::std::uint8_t m_ItemIsReference_k_u_BackingField[0x2]; // 0x98 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x9A[0x2];
    ::std::uint8_t m_ItemTypeNameHandling_k_u_BackingField[0x8]; // 0x9C (opaque: System.Nullable<Newtonsoft.Json.TypeNameHandling>)
    ::std::uint8_t m_ItemReferenceLoopHandling_k_u_BackingField[0x8]; // 0xA4 (opaque: System.Nullable<Newtonsoft.Json.ReferenceLoopHandling>)
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemContract = ::Newtonsoft::Json::Serialization::JsonContract* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemContract { static constexpr ::std::uintptr_t rva = 0x1E3A6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemContract"; using Fn = Fn_get_ItemContract; };
    ::Newtonsoft::Json::Serialization::JsonContract* get_ItemContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::JsonContract* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemContract = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonContract*, const ::MethodInfo*);
    struct Hook_set_ItemContract { static constexpr ::std::uintptr_t rva = 0x1E3A6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemContract"; using Fn = Fn_set_ItemContract; };
    ::System::Void set_ItemContract(::Newtonsoft::Json::Serialization::JsonContract* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMCONTRACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonContract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMCONTRACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalItemContract = ::Newtonsoft::Json::Serialization::JsonContract* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalItemContract { static constexpr ::std::uintptr_t rva = 0x1E3A6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalItemContract"; using Fn = Fn_get_FinalItemContract; };
    ::Newtonsoft::Json::Serialization::JsonContract* get_FinalItemContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_FINALITEMCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::JsonContract* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_FINALITEMCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemConverter = ::Newtonsoft::Json::JsonConverter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemConverter { static constexpr ::std::uintptr_t rva = 0x1E3A6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemConverter"; using Fn = Fn_get_ItemConverter; };
    ::Newtonsoft::Json::JsonConverter* get_ItemConverter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonConverter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMCONVERTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemConverter = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonConverter*, const ::MethodInfo*);
    struct Hook_set_ItemConverter { static constexpr ::std::uintptr_t rva = 0x1E3A6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemConverter"; using Fn = Fn_set_ItemConverter; };
    ::System::Void set_ItemConverter(::Newtonsoft::Json::JsonConverter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMCONVERTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonConverter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMCONVERTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemIsReference = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIsReference { static constexpr ::std::uintptr_t rva = 0x1E3A6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIsReference"; using Fn = Fn_get_ItemIsReference; };
    ::Il2CppObject* get_ItemIsReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMISREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMISREFERENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemIsReference = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ItemIsReference { static constexpr ::std::uintptr_t rva = 0x1E3A6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemIsReference"; using Fn = Fn_set_ItemIsReference; };
    ::System::Void set_ItemIsReference(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMISREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMISREFERENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemReferenceLoopHandling = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemReferenceLoopHandling { static constexpr ::std::uintptr_t rva = 0x1E3A6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemReferenceLoopHandling"; using Fn = Fn_get_ItemReferenceLoopHandling; };
    ::Il2CppObject* get_ItemReferenceLoopHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMREFERENCELOOPHANDLING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMREFERENCELOOPHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemReferenceLoopHandling = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ItemReferenceLoopHandling { static constexpr ::std::uintptr_t rva = 0x1E3A6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemReferenceLoopHandling"; using Fn = Fn_set_ItemReferenceLoopHandling; };
    ::System::Void set_ItemReferenceLoopHandling(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMREFERENCELOOPHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMREFERENCELOOPHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemTypeNameHandling = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemTypeNameHandling { static constexpr ::std::uintptr_t rva = 0x1E3A6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemTypeNameHandling"; using Fn = Fn_get_ItemTypeNameHandling; };
    ::Il2CppObject* get_ItemTypeNameHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMTYPENAMEHANDLING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_GET_ITEMTYPENAMEHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemTypeNameHandling = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ItemTypeNameHandling { static constexpr ::std::uintptr_t rva = 0x1E3A6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemTypeNameHandling"; using Fn = Fn_set_ItemTypeNameHandling; };
    ::System::Void set_ItemTypeNameHandling(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMTYPENAMEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTAINERCONTRACT_SET_ITEMTYPENAMEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonContainerContract) == 0xB0, "JsonContainerContract size mismatch");
static_assert(offsetof(JsonContainerContract, m_ItemConverter_k_u_BackingField) == 0x80, "JsonContainerContract.m_ItemConverter_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonContainerContract, _itemContract) == 0x88, "JsonContainerContract._itemContract offset mismatch");
static_assert(offsetof(JsonContainerContract, _finalItemContract) == 0x90, "JsonContainerContract._finalItemContract offset mismatch");
static_assert(offsetof(JsonContainerContract, m_ItemIsReference_k_u_BackingField) == 0x98, "JsonContainerContract.m_ItemIsReference_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonContainerContract, m_ItemTypeNameHandling_k_u_BackingField) == 0x9C, "JsonContainerContract.m_ItemTypeNameHandling_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonContainerContract, m_ItemReferenceLoopHandling_k_u_BackingField) == 0xA4, "JsonContainerContract.m_ItemReferenceLoopHandling_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
