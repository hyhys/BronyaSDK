#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OHAPDILPEAO_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF429F0)
#define OHAPDILPEAO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCF42590)

namespace offsets {
struct OHAPDILPEAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78903u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x0u;
    static constexpr ::std::size_t kField_KOIJMPDBMJF = 0x8u;
    static constexpr ::std::size_t kField_MJPKBIGCFOM = 0x10u;
    static constexpr ::std::size_t kField_GLPGLPCOLKO = 0x18u;
    static constexpr ::std::size_t kField_NNKLLHMDNCA = 0x20u;
    static constexpr ::std::size_t kField_MNOLGKGHHEC = 0x28u;
    static constexpr ::std::size_t kField_MCJEIGHLLFD = 0x30u;
    static constexpr ::std::size_t kField_PKFJKABCKFB = 0x48u;
    static constexpr ::std::uint32_t kStatic_HGOEHHJCCIC = 0x63600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF429F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCF42590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHAPDILPEAO_TypeDefinitionIndex = 78903u;
#pragma pack(push, 1)
struct OHAPDILPEAO {
    ::System::UInt32 PMIEAEGJNMJ; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* KOIJMPDBMJF; // 0x8
    ::System::String* MJPKBIGCFOM; // 0x10
    ::System::String* GLPGLPCOLKO; // 0x18
    ::System::String* NNKLLHMDNCA; // 0x20
    ::RPG::GameCore::FixPoint MNOLGKGHHEC; // 0x28
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal MCJEIGHLLFD; // 0x30
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal PKFJKABCKFB; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::OHAPDILPEAO>** StaticGet_HGOEHHJCCIC() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::OHAPDILPEAO>**>(::Il2CppClass::GetStaticFieldFromIndex(OHAPDILPEAO_TypeDefinitionIndex, 0x63600u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF429F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHAPDILPEAO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHAPDILPEAO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OHAPDILPEAO (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCF42590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OHAPDILPEAO BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHAPDILPEAO_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OHAPDILPEAO (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHAPDILPEAO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHAPDILPEAO) == 0x60, "OHAPDILPEAO size mismatch");
static_assert(offsetof(OHAPDILPEAO, PMIEAEGJNMJ) == 0x0, "OHAPDILPEAO.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(OHAPDILPEAO, KOIJMPDBMJF) == 0x8, "OHAPDILPEAO.KOIJMPDBMJF offset mismatch");
static_assert(offsetof(OHAPDILPEAO, MJPKBIGCFOM) == 0x10, "OHAPDILPEAO.MJPKBIGCFOM offset mismatch");
static_assert(offsetof(OHAPDILPEAO, GLPGLPCOLKO) == 0x18, "OHAPDILPEAO.GLPGLPCOLKO offset mismatch");
static_assert(offsetof(OHAPDILPEAO, NNKLLHMDNCA) == 0x20, "OHAPDILPEAO.NNKLLHMDNCA offset mismatch");
static_assert(offsetof(OHAPDILPEAO, MNOLGKGHHEC) == 0x28, "OHAPDILPEAO.MNOLGKGHHEC offset mismatch");
static_assert(offsetof(OHAPDILPEAO, MCJEIGHLLFD) == 0x30, "OHAPDILPEAO.MCJEIGHLLFD offset mismatch");
static_assert(offsetof(OHAPDILPEAO, PKFJKABCKFB) == 0x48, "OHAPDILPEAO.PKFJKABCKFB offset mismatch");
UNITYSDK_DIAG_POP
