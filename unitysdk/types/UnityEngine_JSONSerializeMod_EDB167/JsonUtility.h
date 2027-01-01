#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_JSONUTILITY_TOJSONINTERNAL_OFFSET UNITYSDK_OFFSET(0x21618590)
#define UNITYENGINE_JSONUTILITY_FROMJSONINTERNAL_OFFSET UNITYSDK_OFFSET(0x216185A0)
#define UNITYENGINE_JSONUTILITY_TOJSON_OFFSET UNITYSDK_OFFSET(0x216185B0)
#define UNITYENGINE_JSONUTILITY_TOJSON_OFFSET_2 UNITYSDK_OFFSET(0x216185C0)
#define UNITYENGINE_JSONUTILITY_FROMJSON_OFFSET_2 UNITYSDK_OFFSET(0x216186A0)
#define UNITYENGINE_JSONUTILITY_FROMJSONOVERWRITE_OFFSET UNITYSDK_OFFSET(0x21618890)

namespace UnityEngine {
namespace offsets {
struct JsonUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToJsonInternal = 0x21618590u;
    static constexpr ::std::uintptr_t kRva_FromJsonInternal = 0x216185A0u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x216185B0u;
    static constexpr ::std::uintptr_t kRva_ToJson_2 = 0x216185C0u;
    static constexpr ::std::uintptr_t kRva_FromJson_2 = 0x216186A0u;
    static constexpr ::std::uintptr_t kRva_FromJsonOverwrite = 0x21618890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonUtility_TypeDefinitionIndex = 5816u;
#pragma pack(push, 1)
class JsonUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToJsonInternal = ::System::String* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToJsonInternal { static constexpr ::std::uintptr_t rva = 0x21618590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJsonInternal"; using Fn = Fn_ToJsonInternal; };
    static ::System::String* ToJsonInternal(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JSONUTILITY_TOJSONINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JSONUTILITY_TOJSONINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromJsonInternal = ::Il2CppObject* (*)(::System::String*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_FromJsonInternal { static constexpr ::std::uintptr_t rva = 0x216185A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJsonInternal"; using Fn = Fn_FromJsonInternal; };
    static ::Il2CppObject* FromJsonInternal(::System::String* a1, ::Il2CppObject* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JSONUTILITY_FROMJSONINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JSONUTILITY_FROMJSONINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x216185B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    static ::System::String* ToJson(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JSONUTILITY_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JSONUTILITY_TOJSON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToJson_2 = ::System::String* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToJson_2 { static constexpr ::std::uintptr_t rva = 0x216185C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson_2; };
    static ::System::String* ToJson_2(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JSONUTILITY_TOJSON_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JSONUTILITY_TOJSON_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromJson_2 = ::Il2CppObject* (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_FromJson_2 { static constexpr ::std::uintptr_t rva = 0x216186A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJson"; using Fn = Fn_FromJson_2; };
    static ::Il2CppObject* FromJson_2(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JSONUTILITY_FROMJSON_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JSONUTILITY_FROMJSON_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromJsonOverwrite = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromJsonOverwrite { static constexpr ::std::uintptr_t rva = 0x21618890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJsonOverwrite"; using Fn = Fn_FromJsonOverwrite; };
    static ::System::Void FromJsonOverwrite(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JSONUTILITY_FROMJSONOVERWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JSONUTILITY_FROMJSONOVERWRITE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonUtility) == 0x10, "JsonUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
