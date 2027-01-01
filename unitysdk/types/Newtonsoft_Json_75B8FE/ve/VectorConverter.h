#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonConverter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E345EB0)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E346E60)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_GET_ENABLEVECTOR2_OFFSET UNITYSDK_OFFSET(0x1E345E50)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_SET_ENABLEVECTOR2_OFFSET UNITYSDK_OFFSET(0x1E345E60)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_GET_ENABLEVECTOR3_OFFSET UNITYSDK_OFFSET(0x1E345E70)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_SET_ENABLEVECTOR3_OFFSET UNITYSDK_OFFSET(0x1E345E80)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_GET_ENABLEVECTOR4_OFFSET UNITYSDK_OFFSET(0x1E345E90)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_SET_ENABLEVECTOR4_OFFSET UNITYSDK_OFFSET(0x1E345EA0)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_WRITEJSON_OFFSET UNITYSDK_OFFSET(0x1E345EC0)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_WRITEVECTOR_OFFSET UNITYSDK_OFFSET(0x1E346250)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_READJSON_OFFSET UNITYSDK_OFFSET(0x1E3467A0)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_CANCONVERT_OFFSET UNITYSDK_OFFSET(0x1E346C50)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_POPULATEVECTOR2_OFFSET UNITYSDK_OFFSET(0x1E3468C0)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_POPULATEVECTOR3_OFFSET UNITYSDK_OFFSET(0x1E3469C0)
#define NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_POPULATEVECTOR4_OFFSET UNITYSDK_OFFSET(0x1E346AF0)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct VectorConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9958u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnableVector4_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnableVector2_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_EnableVector3_k_u_BackingField = 0x12u;
    static constexpr ::std::uint32_t kStatic_V4 = 0x2A470u;
    static constexpr ::std::uint32_t kStatic_V3 = 0x2A478u;
    static constexpr ::std::uint32_t kStatic_V2 = 0x2A480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E345EB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E346E60u;
    static constexpr ::std::uintptr_t kRva_get_EnableVector2 = 0x1E345E50u;
    static constexpr ::std::uintptr_t kRva_set_EnableVector2 = 0x1E345E60u;
    static constexpr ::std::uintptr_t kRva_get_EnableVector3 = 0x1E345E70u;
    static constexpr ::std::uintptr_t kRva_set_EnableVector3 = 0x1E345E80u;
    static constexpr ::std::uintptr_t kRva_get_EnableVector4 = 0x1E345E90u;
    static constexpr ::std::uintptr_t kRva_set_EnableVector4 = 0x1E345EA0u;
    static constexpr ::std::uintptr_t kRva_WriteJson = 0x1E345EC0u;
    static constexpr int kSlot_WriteJson = 4;
    static constexpr ::std::uintptr_t kRva_WriteVector = 0x1E346250u;
    static constexpr ::std::uintptr_t kRva_ReadJson = 0x1E3467A0u;
    static constexpr int kSlot_ReadJson = 5;
    static constexpr ::std::uintptr_t kRva_CanConvert = 0x1E346C50u;
    static constexpr int kSlot_CanConvert = 6;
    static constexpr ::std::uintptr_t kRva_PopulateVector2 = 0x1E3468C0u;
    static constexpr ::std::uintptr_t kRva_PopulateVector3 = 0x1E3469C0u;
    static constexpr ::std::uintptr_t kRva_PopulateVector4 = 0x1E346AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VectorConverter_TypeDefinitionIndex = 9958u;
#pragma pack(push, 1)
class VectorConverter : public ::Newtonsoft::Json::JsonConverter {
public:
    ::System::Boolean m_EnableVector4_k_u_BackingField; // 0x10
    ::System::Boolean m_EnableVector2_k_u_BackingField; // 0x11
    ::System::Boolean m_EnableVector3_k_u_BackingField; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Type** StaticGet_V4() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(VectorConverter_TypeDefinitionIndex, 0x2A470u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_V3() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(VectorConverter_TypeDefinitionIndex, 0x2A478u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_V2() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(VectorConverter_TypeDefinitionIndex, 0x2A480u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E345EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E346E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_EnableVector2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableVector2 { static constexpr ::std::uintptr_t rva = 0x1E345E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableVector2"; using Fn = Fn_get_EnableVector2; };
    ::System::Boolean get_EnableVector2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_GET_ENABLEVECTOR2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_GET_ENABLEVECTOR2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableVector2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableVector2 { static constexpr ::std::uintptr_t rva = 0x1E345E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableVector2"; using Fn = Fn_set_EnableVector2; };
    ::System::Void set_EnableVector2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_SET_ENABLEVECTOR2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_SET_ENABLEVECTOR2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableVector3 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableVector3 { static constexpr ::std::uintptr_t rva = 0x1E345E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableVector3"; using Fn = Fn_get_EnableVector3; };
    ::System::Boolean get_EnableVector3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_GET_ENABLEVECTOR3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_GET_ENABLEVECTOR3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableVector3 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableVector3 { static constexpr ::std::uintptr_t rva = 0x1E345E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableVector3"; using Fn = Fn_set_EnableVector3; };
    ::System::Void set_EnableVector3(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_SET_ENABLEVECTOR3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_SET_ENABLEVECTOR3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableVector4 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableVector4 { static constexpr ::std::uintptr_t rva = 0x1E345E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableVector4"; using Fn = Fn_get_EnableVector4; };
    ::System::Boolean get_EnableVector4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_GET_ENABLEVECTOR4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_GET_ENABLEVECTOR4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableVector4 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableVector4 { static constexpr ::std::uintptr_t rva = 0x1E345EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableVector4"; using Fn = Fn_set_EnableVector4; };
    ::System::Void set_EnableVector4(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_SET_ENABLEVECTOR4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_SET_ENABLEVECTOR4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteJson = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*);
    struct Hook_WriteJson { static constexpr ::std::uintptr_t rva = 0x1E345EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "WriteJson"; using Fn = Fn_WriteJson; };
    ::System::Void WriteJson(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::JsonSerializer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_WRITEJSON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_WRITEJSON_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteJson(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::JsonSerializer* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_WriteVector = ::System::Void (*)(::Newtonsoft::Json::JsonWriter*, ::System::Single, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteVector { static constexpr ::std::uintptr_t rva = 0x1E346250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteVector"; using Fn = Fn_WriteVector; };
    static ::System::Void WriteVector(::Newtonsoft::Json::JsonWriter* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_WRITEVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Newtonsoft::Json::JsonWriter*, ::System::Single, ::System::Single, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_WRITEVECTOR_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReadJson = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*);
    struct Hook_ReadJson { static constexpr ::std::uintptr_t rva = 0x1E3467A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ReadJson"; using Fn = Fn_ReadJson; };
    ::Il2CppObject* ReadJson(::Newtonsoft::Json::JsonReader* a1, ::System::Type* a2, ::Il2CppObject* a3, ::Newtonsoft::Json::JsonSerializer* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_READJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::Il2CppObject*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_READJSON_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadJson(::Newtonsoft::Json::JsonReader* a1, ::System::Type* a2, ::Il2CppObject* a3, ::Newtonsoft::Json::JsonSerializer* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_CanConvert = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvert { static constexpr ::std::uintptr_t rva = 0x1E346C50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CanConvert"; using Fn = Fn_CanConvert; };
    ::System::Boolean CanConvert(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_CANCONVERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_CANCONVERT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanConvert(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PopulateVector2 = ::UnityEngine::Vector2 (*)(::Newtonsoft::Json::JsonReader*, const ::MethodInfo*);
    struct Hook_PopulateVector2 { static constexpr ::std::uintptr_t rva = 0x1E3468C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateVector2"; using Fn = Fn_PopulateVector2; };
    static ::UnityEngine::Vector2 PopulateVector2(::Newtonsoft::Json::JsonReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_POPULATEVECTOR2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Newtonsoft::Json::JsonReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_POPULATEVECTOR2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PopulateVector3 = ::UnityEngine::Vector3 (*)(::Newtonsoft::Json::JsonReader*, const ::MethodInfo*);
    struct Hook_PopulateVector3 { static constexpr ::std::uintptr_t rva = 0x1E3469C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateVector3"; using Fn = Fn_PopulateVector3; };
    static ::UnityEngine::Vector3 PopulateVector3(::Newtonsoft::Json::JsonReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_POPULATEVECTOR3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Newtonsoft::Json::JsonReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_POPULATEVECTOR3_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PopulateVector4 = ::UnityEngine::Vector4 (*)(::Newtonsoft::Json::JsonReader*, const ::MethodInfo*);
    struct Hook_PopulateVector4 { static constexpr ::std::uintptr_t rva = 0x1E346AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateVector4"; using Fn = Fn_PopulateVector4; };
    static ::UnityEngine::Vector4 PopulateVector4(::Newtonsoft::Json::JsonReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_POPULATEVECTOR4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::Newtonsoft::Json::JsonReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_VECTORCONVERTER_POPULATEVECTOR4_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VectorConverter) == 0x18, "VectorConverter size mismatch");
static_assert(offsetof(VectorConverter, m_EnableVector4_k_u_BackingField) == 0x10, "VectorConverter.m_EnableVector4_k_u_BackingField offset mismatch");
static_assert(offsetof(VectorConverter, m_EnableVector2_k_u_BackingField) == 0x11, "VectorConverter.m_EnableVector2_k_u_BackingField offset mismatch");
static_assert(offsetof(VectorConverter, m_EnableVector3_k_u_BackingField) == 0x12, "VectorConverter.m_EnableVector3_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
