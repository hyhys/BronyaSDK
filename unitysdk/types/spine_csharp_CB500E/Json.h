#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_JSON_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x20E50E60)

namespace Spine {
namespace offsets {
struct Json_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41263u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x20E50E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Json_TypeDefinitionIndex = 41263u;
#pragma pack(push, 1)
class Json : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Deserialize = ::Il2CppObject* (*)(::System::IO::TextReader*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x20E50E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    static ::Il2CppObject* Deserialize(::System::IO::TextReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_JSON_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IO::TextReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_JSON_DESERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Json) == 0x10, "Json size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
