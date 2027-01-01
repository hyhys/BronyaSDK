#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonConverter.h"

#define NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3410E0)
#define NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_WRITEJSON_OFFSET UNITYSDK_OFFSET(0x1E3408F0)
#define NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_READJSON_OFFSET UNITYSDK_OFFSET(0x1E340900)
#define NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_CANCONVERT_OFFSET UNITYSDK_OFFSET(0x1E340FA0)
#define NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x1E3410D0)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct HashSetConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3410E0u;
    static constexpr ::std::uintptr_t kRva_WriteJson = 0x1E3408F0u;
    static constexpr int kSlot_WriteJson = 4;
    static constexpr ::std::uintptr_t kRva_ReadJson = 0x1E340900u;
    static constexpr int kSlot_ReadJson = 5;
    static constexpr ::std::uintptr_t kRva_CanConvert = 0x1E340FA0u;
    static constexpr int kSlot_CanConvert = 6;
    static constexpr ::std::uintptr_t kRva_get_CanWrite = 0x1E3410D0u;
    static constexpr int kSlot_get_CanWrite = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashSetConverter_TypeDefinitionIndex = 9953u;
#pragma pack(push, 1)
class HashSetConverter : public ::Newtonsoft::Json::JsonConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3410E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteJson = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*);
    struct Hook_WriteJson { static constexpr ::std::uintptr_t rva = 0x1E3408F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "WriteJson"; using Fn = Fn_WriteJson; };
    ::System::Void WriteJson(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::JsonSerializer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_WRITEJSON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_WRITEJSON_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteJson(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::JsonSerializer* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_ReadJson = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*);
    struct Hook_ReadJson { static constexpr ::std::uintptr_t rva = 0x1E340900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ReadJson"; using Fn = Fn_ReadJson; };
    ::Il2CppObject* ReadJson(::Newtonsoft::Json::JsonReader* a1, ::System::Type* a2, ::Il2CppObject* a3, ::Newtonsoft::Json::JsonSerializer* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_READJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_READJSON_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadJson(::Newtonsoft::Json::JsonReader* a1, ::System::Type* a2, ::Il2CppObject* a3, ::Newtonsoft::Json::JsonSerializer* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_CanConvert = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvert { static constexpr ::std::uintptr_t rva = 0x1E340FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CanConvert"; using Fn = Fn_CanConvert; };
    ::System::Boolean CanConvert(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_CANCONVERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_CANCONVERT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanConvert(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_CanWrite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanWrite { static constexpr ::std::uintptr_t rva = 0x1E3410D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CanWrite"; using Fn = Fn_get_CanWrite; };
    ::System::Boolean get_CanWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_GET_CANWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_HASHSETCONVERTER_GET_CANWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanWrite() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HashSetConverter) == 0x10, "HashSetConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
