#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_JSON_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x20F1CD10)
#define SRF_JSON_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x20F1CE80)

namespace SRF {
namespace offsets {
struct Json_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37041u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x20F1CD10u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x20F1CE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Json_TypeDefinitionIndex = 37041u;
#pragma pack(push, 1)
class Json : public ::Il2CppObject {
public:
    using Parser = ::SRF::Json__Parser;
    using Serializer = ::SRF::Json__Serializer;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Deserialize = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x20F1CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    static ::Il2CppObject* Deserialize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_DESERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Serialize = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x20F1CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    static ::System::String* Serialize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_SERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Json) == 0x10, "Json size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
