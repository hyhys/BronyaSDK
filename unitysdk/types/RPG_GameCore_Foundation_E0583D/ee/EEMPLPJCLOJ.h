#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEMPLPJCLOJ_EHAFELPCLKB_OFFSET UNITYSDK_OFFSET(0x1FDE3B90)

namespace offsets {
struct EEMPLPJCLOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6434u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EHAFELPCLKB = 0x1FDE3B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEMPLPJCLOJ_TypeDefinitionIndex = 6434u;
#pragma pack(push, 1)
class EEMPLPJCLOJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EHAFELPCLKB = ::Il2CppObject* (*)(::System::Collections::IEnumerable*, const ::MethodInfo*);
    struct Hook_EHAFELPCLKB { static constexpr ::std::uintptr_t rva = 0x1FDE3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHAFELPCLKB"; using Fn = Fn_EHAFELPCLKB; };
    static ::Il2CppObject* EHAFELPCLKB(::System::Collections::IEnumerable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMPLPJCLOJ_EHAFELPCLKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Collections::IEnumerable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMPLPJCLOJ_EHAFELPCLKB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEMPLPJCLOJ) == 0x10, "EEMPLPJCLOJ size mismatch");
UNITYSDK_DIAG_POP
