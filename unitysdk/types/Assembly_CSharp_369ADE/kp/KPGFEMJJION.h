#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPGFEMJJION_GMFPDEOAJHH_OFFSET UNITYSDK_OFFSET(0xC576AF0)
#define KPGFEMJJION_BOLKPFPIFCM_OFFSET UNITYSDK_OFFSET(0xC576B80)

namespace offsets {
struct KPGFEMJJION_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77930u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GMFPDEOAJHH = 0xC576AF0u;
    static constexpr ::std::uintptr_t kRva_BOLKPFPIFCM = 0xC576B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPGFEMJJION_TypeDefinitionIndex = 77930u;
#pragma pack(push, 1)
class KPGFEMJJION : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GMFPDEOAJHH = ::System::Boolean (*)(::BOOOONIGHGM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GMFPDEOAJHH { static constexpr ::std::uintptr_t rva = 0xC576AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFPDEOAJHH"; using Fn = Fn_GMFPDEOAJHH; };
    static ::System::Boolean GMFPDEOAJHH(::BOOOONIGHGM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGFEMJJION_GMFPDEOAJHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BOOOONIGHGM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGFEMJJION_GMFPDEOAJHH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BOLKPFPIFCM = ::System::Void (*)(::BOOOONIGHGM*, ::EJLMLFDJLLH*, const ::MethodInfo*);
    struct Hook_BOLKPFPIFCM { static constexpr ::std::uintptr_t rva = 0xC576B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLKPFPIFCM"; using Fn = Fn_BOLKPFPIFCM; };
    static ::System::Void BOLKPFPIFCM(::BOOOONIGHGM* a1, ::EJLMLFDJLLH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGFEMJJION_BOLKPFPIFCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BOOOONIGHGM*, ::EJLMLFDJLLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGFEMJJION_BOLKPFPIFCM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPGFEMJJION) == 0x10, "KPGFEMJJION size mismatch");
UNITYSDK_DIAG_POP
