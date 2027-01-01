#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHPAGJNNOMM_ADKMGGOCFHA_OFFSET UNITYSDK_OFFSET(0xC53CB90)

namespace offsets {
struct BHPAGJNNOMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72916u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HHBHKCLDBIF = 0x13170u;
    static constexpr ::std::uintptr_t kRva_ADKMGGOCFHA = 0xC53CB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHPAGJNNOMM_TypeDefinitionIndex = 72916u;
#pragma pack(push, 1)
class BHPAGJNNOMM : public ::Il2CppObject {
public:
    using VCameraType = ::BHPAGJNNOMM__VCameraType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_HHBHKCLDBIF() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(BHPAGJNNOMM_TypeDefinitionIndex, 0x13170u));
    }
    using Fn_ADKMGGOCFHA = ::BPMLCFOHMDB* (*)(::BHPAGJNNOMM__VCameraType, const ::MethodInfo*);
    struct Hook_ADKMGGOCFHA { static constexpr ::std::uintptr_t rva = 0xC53CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADKMGGOCFHA"; using Fn = Fn_ADKMGGOCFHA; };
    static ::BPMLCFOHMDB* ADKMGGOCFHA(::BHPAGJNNOMM__VCameraType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPAGJNNOMM_ADKMGGOCFHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPMLCFOHMDB* (*)(::BHPAGJNNOMM__VCameraType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPAGJNNOMM_ADKMGGOCFHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHPAGJNNOMM) == 0x10, "BHPAGJNNOMM size mismatch");
UNITYSDK_DIAG_POP
