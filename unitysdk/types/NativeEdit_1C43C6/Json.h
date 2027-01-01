#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MINIJSON_MIN_JSON_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E332450)
#define MINIJSON_MIN_JSON_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E332610)

namespace MiniJSON_Min {
namespace offsets {
struct Json_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x1E332450u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1E332610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Json_TypeDefinitionIndex = 42974u;
#pragma pack(push, 1)
class Json : public ::Il2CppObject {
public:
    using Parser = ::MiniJSON_Min::Json__Parser;
    using Serializer = ::MiniJSON_Min::Json__Serializer;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Deserialize = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x1E332450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    static ::Il2CppObject* Deserialize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_DESERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Serialize = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1E332610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    static ::System::String* Serialize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_SERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Json) == 0x10, "Json size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiniJSON_Min
