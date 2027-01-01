#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKHBEAFPHAD_CCTOR_OFFSET UNITYSDK_OFFSET(0xC74BFD0)
#define LKHBEAFPHAD_FDOAOENCODE_OFFSET UNITYSDK_OFFSET(0xC74BB10)
#define LKHBEAFPHAD_HMFPIFOEPCM_OFFSET UNITYSDK_OFFSET(0xC74BCB0)

namespace offsets {
struct LKHBEAFPHAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70523u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LCIGELCDPGG = 0x6DA00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC74BFD0u;
    static constexpr ::std::uintptr_t kRva_FDOAOENCODE = 0xC74BB10u;
    static constexpr ::std::uintptr_t kRva_HMFPIFOEPCM = 0xC74BCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKHBEAFPHAD_TypeDefinitionIndex = 70523u;
#pragma pack(push, 1)
class LKHBEAFPHAD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::HCJNGFGGGCD*>** StaticGet_LCIGELCDPGG() noexcept {
        return reinterpret_cast<::Il2CppList<::HCJNGFGGGCD*>**>(::Il2CppClass::GetStaticFieldFromIndex(LKHBEAFPHAD_TypeDefinitionIndex, 0x6DA00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC74BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHBEAFPHAD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHBEAFPHAD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FDOAOENCODE = ::System::Void (*)(::HCJNGFGGGCD*, const ::MethodInfo*);
    struct Hook_FDOAOENCODE { static constexpr ::std::uintptr_t rva = 0xC74BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDOAOENCODE"; using Fn = Fn_FDOAOENCODE; };
    static ::System::Void FDOAOENCODE(::HCJNGFGGGCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHBEAFPHAD_FDOAOENCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HCJNGFGGGCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHBEAFPHAD_FDOAOENCODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMFPIFOEPCM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HMFPIFOEPCM { static constexpr ::std::uintptr_t rva = 0xC74BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMFPIFOEPCM"; using Fn = Fn_HMFPIFOEPCM; };
    static ::System::Void HMFPIFOEPCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHBEAFPHAD_HMFPIFOEPCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHBEAFPHAD_HMFPIFOEPCM_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKHBEAFPHAD) == 0x10, "LKHBEAFPHAD size mismatch");
UNITYSDK_DIAG_POP
