#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHEKFHONIHG_EANLBKFHHAP_OFFSET UNITYSDK_OFFSET(0xF584B40)

namespace offsets {
struct AHEKFHONIHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80450u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EANLBKFHHAP = 0xF584B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHEKFHONIHG_TypeDefinitionIndex = 80450u;
#pragma pack(push, 1)
class AHEKFHONIHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EANLBKFHHAP = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EANLBKFHHAP { static constexpr ::std::uintptr_t rva = 0xF584B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EANLBKFHHAP"; using Fn = Fn_EANLBKFHHAP; };
    static ::Il2CppObject* EANLBKFHHAP(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEKFHONIHG_EANLBKFHHAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEKFHONIHG_EANLBKFHHAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHEKFHONIHG) == 0x10, "AHEKFHONIHG size mismatch");
UNITYSDK_DIAG_POP
