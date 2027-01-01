#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFDCLAKGJMG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x20E23C10)

namespace offsets {
struct LFDCLAKGJMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45883u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x20E23C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFDCLAKGJMG_TypeDefinitionIndex = 45883u;
#pragma pack(push, 1)
class LFDCLAKGJMG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::Il2CppObject* (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x20E23C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::Il2CppObject* BPLPBPMEODA(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFDCLAKGJMG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFDCLAKGJMG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFDCLAKGJMG) == 0x10, "LFDCLAKGJMG size mismatch");
UNITYSDK_DIAG_POP
