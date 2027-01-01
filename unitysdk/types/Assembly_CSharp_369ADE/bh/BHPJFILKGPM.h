#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHPJFILKGPM_HOJIJCAPDAJ_OFFSET UNITYSDK_OFFSET(0xC53DC00)
#define BHPJFILKGPM_FDIIGGIMENM_OFFSET UNITYSDK_OFFSET(0xC53DCA0)

namespace offsets {
struct BHPJFILKGPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63442u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HOJIJCAPDAJ = 0xC53DC00u;
    static constexpr ::std::uintptr_t kRva_FDIIGGIMENM = 0xC53DCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHPJFILKGPM_TypeDefinitionIndex = 63442u;
#pragma pack(push, 1)
class BHPJFILKGPM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HOJIJCAPDAJ = ::LJGNPJOPBAE* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HOJIJCAPDAJ { static constexpr ::std::uintptr_t rva = 0xC53DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOJIJCAPDAJ"; using Fn = Fn_HOJIJCAPDAJ; };
    static ::LJGNPJOPBAE* HOJIJCAPDAJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPJFILKGPM_HOJIJCAPDAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJGNPJOPBAE* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPJFILKGPM_HOJIJCAPDAJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FDIIGGIMENM = ::System::Void (*)(::LJGNPJOPBAE*, const ::MethodInfo*);
    struct Hook_FDIIGGIMENM { static constexpr ::std::uintptr_t rva = 0xC53DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDIIGGIMENM"; using Fn = Fn_FDIIGGIMENM; };
    static ::System::Void FDIIGGIMENM(::LJGNPJOPBAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPJFILKGPM_FDIIGGIMENM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LJGNPJOPBAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPJFILKGPM_FDIIGGIMENM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHPJFILKGPM) == 0x10, "BHPJFILKGPM size mismatch");
UNITYSDK_DIAG_POP
