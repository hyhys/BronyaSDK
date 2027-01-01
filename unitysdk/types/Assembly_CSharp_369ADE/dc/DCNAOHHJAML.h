#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCNAOHHJAML_ICACIAMIIDM_OFFSET UNITYSDK_OFFSET(0xF8747C0)
#define DCNAOHHJAML_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0xF874870)

namespace offsets {
struct DCNAOHHJAML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84908u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ICACIAMIIDM = 0xF8747C0u;
    static constexpr ::std::uintptr_t kRva_HMPDCLHIPHI = 0xF874870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCNAOHHJAML_TypeDefinitionIndex = 84908u;
#pragma pack(push, 1)
class DCNAOHHJAML : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ICACIAMIIDM = ::GPLMLPKBGGE* (*)(::ALAMOHABJIP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ICACIAMIIDM { static constexpr ::std::uintptr_t rva = 0xF8747C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICACIAMIIDM"; using Fn = Fn_ICACIAMIIDM; };
    static ::GPLMLPKBGGE* ICACIAMIIDM(::ALAMOHABJIP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNAOHHJAML_ICACIAMIIDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(::ALAMOHABJIP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNAOHHJAML_ICACIAMIIDM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HMPDCLHIPHI = ::ALAMOHABJIP* (*)(::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_HMPDCLHIPHI { static constexpr ::std::uintptr_t rva = 0xF874870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDCLHIPHI"; using Fn = Fn_HMPDCLHIPHI; };
    static ::ALAMOHABJIP* HMPDCLHIPHI(::GPLMLPKBGGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNAOHHJAML_HMPDCLHIPHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALAMOHABJIP* (*)(::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNAOHHJAML_HMPDCLHIPHI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCNAOHHJAML) == 0x10, "DCNAOHHJAML size mismatch");
UNITYSDK_DIAG_POP
