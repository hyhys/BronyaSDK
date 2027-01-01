#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGBMNAIELIC_KEBIHOIOKKB_OFFSET UNITYSDK_OFFSET(0x1F174A40)

namespace offsets {
struct LGBMNAIELIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11100u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KEBIHOIOKKB = 0x1F174A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGBMNAIELIC_TypeDefinitionIndex = 11100u;
#pragma pack(push, 1)
class LGBMNAIELIC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KEBIHOIOKKB = ::Il2CppArray<::System::String*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KEBIHOIOKKB { static constexpr ::std::uintptr_t rva = 0x1F174A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEBIHOIOKKB"; using Fn = Fn_KEBIHOIOKKB; };
    static ::Il2CppArray<::System::String*>* KEBIHOIOKKB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGBMNAIELIC_KEBIHOIOKKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGBMNAIELIC_KEBIHOIOKKB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGBMNAIELIC) == 0x10, "LGBMNAIELIC size mismatch");
UNITYSDK_DIAG_POP
