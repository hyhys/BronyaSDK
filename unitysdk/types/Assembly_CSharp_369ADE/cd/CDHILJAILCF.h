#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDHILJAILCF_HLBOMGOBPPK_OFFSET UNITYSDK_OFFSET(0xDAED730)

namespace offsets {
struct CDHILJAILCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66897u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HLBOMGOBPPK = 0xDAED730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDHILJAILCF_TypeDefinitionIndex = 66897u;
#pragma pack(push, 1)
class CDHILJAILCF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HLBOMGOBPPK = ::NNOALJAEMCG* (*)(::OIHFMECAJBH*, const ::MethodInfo*);
    struct Hook_HLBOMGOBPPK { static constexpr ::std::uintptr_t rva = 0xDAED730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLBOMGOBPPK"; using Fn = Fn_HLBOMGOBPPK; };
    static ::NNOALJAEMCG* HLBOMGOBPPK(::OIHFMECAJBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDHILJAILCF_HLBOMGOBPPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNOALJAEMCG* (*)(::OIHFMECAJBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDHILJAILCF_HLBOMGOBPPK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDHILJAILCF) == 0x10, "CDHILJAILCF size mismatch");
UNITYSDK_DIAG_POP
