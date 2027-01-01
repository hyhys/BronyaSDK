#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIKNBDOINHP_NMHLPOHFPKJ_OFFSET UNITYSDK_OFFSET(0xD3B32B0)
#define PIKNBDOINHP_CMGPHOEAENM_OFFSET UNITYSDK_OFFSET(0xD3B3360)

namespace offsets {
struct PIKNBDOINHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79971u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IJMEGHPOCAK = 0x78C60u;
    static constexpr ::std::uintptr_t kRva_NMHLPOHFPKJ = 0xD3B32B0u;
    static constexpr ::std::uintptr_t kRva_CMGPHOEAENM = 0xD3B3360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIKNBDOINHP_TypeDefinitionIndex = 79971u;
#pragma pack(push, 1)
class PIKNBDOINHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_IJMEGHPOCAK() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(PIKNBDOINHP_TypeDefinitionIndex, 0x78C60u));
    }
    using Fn_NMHLPOHFPKJ = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NMHLPOHFPKJ { static constexpr ::std::uintptr_t rva = 0xD3B32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMHLPOHFPKJ"; using Fn = Fn_NMHLPOHFPKJ; };
    static ::System::UInt32 NMHLPOHFPKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKNBDOINHP_NMHLPOHFPKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKNBDOINHP_NMHLPOHFPKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CMGPHOEAENM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CMGPHOEAENM { static constexpr ::std::uintptr_t rva = 0xD3B3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMGPHOEAENM"; using Fn = Fn_CMGPHOEAENM; };
    static ::System::Void CMGPHOEAENM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKNBDOINHP_CMGPHOEAENM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKNBDOINHP_CMGPHOEAENM_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIKNBDOINHP) == 0x10, "PIKNBDOINHP size mismatch");
UNITYSDK_DIAG_POP
