#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_PAIRTOSTRING_OFFSET UNITYSDK_OFFSET(0x1E088B60)

namespace System::Collections::Generic {
namespace offsets {
struct KeyValuePair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1529u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PairToString = 0x1E088B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyValuePair_TypeDefinitionIndex = 1529u;
#pragma pack(push, 1)
class KeyValuePair : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PairToString = ::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PairToString { static constexpr ::std::uintptr_t rva = 0x1E088B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PairToString"; using Fn = Fn_PairToString; };
    static ::System::String* PairToString(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_PAIRTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_PAIRTOSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyValuePair) == 0x10, "KeyValuePair size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Generic
