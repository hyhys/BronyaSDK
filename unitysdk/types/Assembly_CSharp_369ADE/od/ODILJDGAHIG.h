#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODILJDGAHIG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCEB7A80)
#define ODILJDGAHIG_IBJMGHEEKGH_OFFSET UNITYSDK_OFFSET(0xCEB7BA0)

namespace offsets {
struct ODILJDGAHIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77884u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCEB7A80u;
    static constexpr ::std::uintptr_t kRva_IBJMGHEEKGH = 0xCEB7BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODILJDGAHIG_TypeDefinitionIndex = 77884u;
#pragma pack(push, 1)
class ODILJDGAHIG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::KHBEIDOCBCN* (*)(::NDONMNFEIOE*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCEB7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KHBEIDOCBCN* BPLPBPMEODA(::NDONMNFEIOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODILJDGAHIG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHBEIDOCBCN* (*)(::NDONMNFEIOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODILJDGAHIG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBJMGHEEKGH = ::KHBEIDOCBCN* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IBJMGHEEKGH { static constexpr ::std::uintptr_t rva = 0xCEB7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBJMGHEEKGH"; using Fn = Fn_IBJMGHEEKGH; };
    static ::KHBEIDOCBCN* IBJMGHEEKGH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODILJDGAHIG_IBJMGHEEKGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHBEIDOCBCN* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODILJDGAHIG_IBJMGHEEKGH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODILJDGAHIG) == 0x10, "ODILJDGAHIG size mismatch");
UNITYSDK_DIAG_POP
