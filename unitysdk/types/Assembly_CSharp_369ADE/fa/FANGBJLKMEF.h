#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FANGBJLKMEF_HCLHNCAMGHL_OFFSET UNITYSDK_OFFSET(0x17075D50)

namespace offsets {
struct FANGBJLKMEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83877u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HCLHNCAMGHL = 0x17075D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FANGBJLKMEF_TypeDefinitionIndex = 83877u;
#pragma pack(push, 1)
class FANGBJLKMEF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HCLHNCAMGHL = ::GJNAAAJNDKK* (*)(::UnityEngine::Transform*, ::FMKKFAJDKMG*, const ::MethodInfo*);
    struct Hook_HCLHNCAMGHL { static constexpr ::std::uintptr_t rva = 0x17075D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCLHNCAMGHL"; using Fn = Fn_HCLHNCAMGHL; };
    static ::GJNAAAJNDKK* HCLHNCAMGHL(::UnityEngine::Transform* a1, ::FMKKFAJDKMG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANGBJLKMEF_HCLHNCAMGHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJNAAAJNDKK* (*)(::UnityEngine::Transform*, ::FMKKFAJDKMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANGBJLKMEF_HCLHNCAMGHL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FANGBJLKMEF) == 0x10, "FANGBJLKMEF size mismatch");
UNITYSDK_DIAG_POP
