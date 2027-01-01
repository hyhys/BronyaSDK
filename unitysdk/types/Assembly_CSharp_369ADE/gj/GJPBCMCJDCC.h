#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJPBCMCJDCC_ALFIJIACCME_OFFSET UNITYSDK_OFFSET(0x1751A1B0)
#define GJPBCMCJDCC_ALFIJIACCME_OFFSET_2 UNITYSDK_OFFSET(0x1751A220)
#define GJPBCMCJDCC_OMAFDLCGFDF_OFFSET UNITYSDK_OFFSET(0x1751A270)
#define GJPBCMCJDCC_OMAFDLCGFDF_OFFSET_2 UNITYSDK_OFFSET(0x1751A2E0)

namespace offsets {
struct GJPBCMCJDCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72367u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ALFIJIACCME = 0x1751A1B0u;
    static constexpr ::std::uintptr_t kRva_ALFIJIACCME_2 = 0x1751A220u;
    static constexpr ::std::uintptr_t kRva_OMAFDLCGFDF = 0x1751A270u;
    static constexpr ::std::uintptr_t kRva_OMAFDLCGFDF_2 = 0x1751A2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJPBCMCJDCC_TypeDefinitionIndex = 72367u;
#pragma pack(push, 1)
class GJPBCMCJDCC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ALFIJIACCME = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ALFIJIACCME { static constexpr ::std::uintptr_t rva = 0x1751A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALFIJIACCME"; using Fn = Fn_ALFIJIACCME; };
    static ::System::Single ALFIJIACCME(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPBCMCJDCC_ALFIJIACCME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPBCMCJDCC_ALFIJIACCME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ALFIJIACCME_2 = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ALFIJIACCME_2 { static constexpr ::std::uintptr_t rva = 0x1751A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALFIJIACCME"; using Fn = Fn_ALFIJIACCME_2; };
    static ::System::Int32 ALFIJIACCME_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPBCMCJDCC_ALFIJIACCME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPBCMCJDCC_ALFIJIACCME_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OMAFDLCGFDF = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OMAFDLCGFDF { static constexpr ::std::uintptr_t rva = 0x1751A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMAFDLCGFDF"; using Fn = Fn_OMAFDLCGFDF; };
    static ::System::Single OMAFDLCGFDF(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPBCMCJDCC_OMAFDLCGFDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPBCMCJDCC_OMAFDLCGFDF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OMAFDLCGFDF_2 = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OMAFDLCGFDF_2 { static constexpr ::std::uintptr_t rva = 0x1751A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMAFDLCGFDF"; using Fn = Fn_OMAFDLCGFDF_2; };
    static ::System::Int32 OMAFDLCGFDF_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPBCMCJDCC_OMAFDLCGFDF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPBCMCJDCC_OMAFDLCGFDF_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJPBCMCJDCC) == 0x10, "GJPBCMCJDCC size mismatch");
UNITYSDK_DIAG_POP
