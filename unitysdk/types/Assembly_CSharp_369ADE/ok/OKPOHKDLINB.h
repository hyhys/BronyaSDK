#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKPOHKDLINB_GCDNEDMPHJG_OFFSET UNITYSDK_OFFSET(0xCFF1CE0)

namespace offsets {
struct OKPOHKDLINB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81420u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GCDNEDMPHJG = 0xCFF1CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKPOHKDLINB_TypeDefinitionIndex = 81420u;
#pragma pack(push, 1)
class OKPOHKDLINB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GCDNEDMPHJG = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GCDNEDMPHJG { static constexpr ::std::uintptr_t rva = 0xCFF1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCDNEDMPHJG"; using Fn = Fn_GCDNEDMPHJG; };
    static ::System::String* GCDNEDMPHJG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPOHKDLINB_GCDNEDMPHJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPOHKDLINB_GCDNEDMPHJG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKPOHKDLINB) == 0x10, "OKPOHKDLINB size mismatch");
UNITYSDK_DIAG_POP
