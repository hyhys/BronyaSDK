#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CKNKCJGMLGK_AKBIPPMHFMC_OFFSET UNITYSDK_OFFSET(0xEAB3730)
#define CKNKCJGMLGK_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0xEAB3900)
#define CKNKCJGMLGK_HDKJLJFKGFM_OFFSET UNITYSDK_OFFSET(0xEAB39B0)
#define CKNKCJGMLGK_CHEBPMBBDLD_OFFSET UNITYSDK_OFFSET(0xEAB3820)

namespace offsets {
struct CKNKCJGMLGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80987u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AKBIPPMHFMC = 0xEAB3730u;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0xEAB3900u;
    static constexpr ::std::uintptr_t kRva_HDKJLJFKGFM = 0xEAB39B0u;
    static constexpr ::std::uintptr_t kRva_CHEBPMBBDLD = 0xEAB3820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKNKCJGMLGK_TypeDefinitionIndex = 80987u;
#pragma pack(push, 1)
class CKNKCJGMLGK : public ::Il2CppObject {
public:
    using m_SetValueAsync_d_u_2 = ::CKNKCJGMLGK__m_SetValueAsync_d_u_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AKBIPPMHFMC = ::System::Boolean (*)(::GJFDKDCFPID*, ::System::String*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_AKBIPPMHFMC { static constexpr ::std::uintptr_t rva = 0xEAB3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBIPPMHFMC"; using Fn = Fn_AKBIPPMHFMC; };
    static ::System::Boolean AKBIPPMHFMC(::GJFDKDCFPID* a1, ::System::String* a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNKCJGMLGK_AKBIPPMHFMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GJFDKDCFPID*, ::System::String*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNKCJGMLGK_AKBIPPMHFMC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(::GJFDKDCFPID*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0xEAB3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    static ::System::Void FHAPPCADGCE(::GJFDKDCFPID* a1, ::System::String* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNKCJGMLGK_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GJFDKDCFPID*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNKCJGMLGK_FHAPPCADGCE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HDKJLJFKGFM = ::Cysharp::Threading::Tasks::UniTask (*)(::GJFDKDCFPID*, ::System::String*, ::RPG::GameCore::FixPoint, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_HDKJLJFKGFM { static constexpr ::std::uintptr_t rva = 0xEAB39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDKJLJFKGFM"; using Fn = Fn_HDKJLJFKGFM; };
    static ::Cysharp::Threading::Tasks::UniTask HDKJLJFKGFM(::GJFDKDCFPID* a1, ::System::String* a2, ::RPG::GameCore::FixPoint a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNKCJGMLGK_HDKJLJFKGFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::GJFDKDCFPID*, ::System::String*, ::RPG::GameCore::FixPoint, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNKCJGMLGK_HDKJLJFKGFM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CHEBPMBBDLD = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CHEBPMBBDLD { static constexpr ::std::uintptr_t rva = 0xEAB3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHEBPMBBDLD"; using Fn = Fn_CHEBPMBBDLD; };
    static ::System::Void CHEBPMBBDLD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNKCJGMLGK_CHEBPMBBDLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNKCJGMLGK_CHEBPMBBDLD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKNKCJGMLGK) == 0x10, "CKNKCJGMLGK size mismatch");
UNITYSDK_DIAG_POP
