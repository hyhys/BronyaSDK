#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIJOILDMIAP_ECIAEOJIOKI_OFFSET UNITYSDK_OFFSET(0x12A36E70)

namespace offsets {
struct AIJOILDMIAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78000u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ECIAEOJIOKI = 0x12A36E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIJOILDMIAP_TypeDefinitionIndex = 78000u;
#pragma pack(push, 1)
class AIJOILDMIAP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ECIAEOJIOKI = ::System::String* (*)(::GIJPBMMNJKO*, const ::MethodInfo*);
    struct Hook_ECIAEOJIOKI { static constexpr ::std::uintptr_t rva = 0x12A36E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECIAEOJIOKI"; using Fn = Fn_ECIAEOJIOKI; };
    static ::System::String* ECIAEOJIOKI(::GIJPBMMNJKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJOILDMIAP_ECIAEOJIOKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::GIJPBMMNJKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJOILDMIAP_ECIAEOJIOKI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIJOILDMIAP) == 0x10, "AIJOILDMIAP size mismatch");
UNITYSDK_DIAG_POP
