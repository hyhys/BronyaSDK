#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define MFGPGANELFK_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9300A0)
#define MFGPGANELFK_FNILNONEOGJ_OFFSET UNITYSDK_OFFSET(0xC92F5E0)
#define MFGPGANELFK_COHHMPBOLGM_OFFSET UNITYSDK_OFFSET(0xC92F660)
#define MFGPGANELFK_PJIMBHJBADK_OFFSET UNITYSDK_OFFSET(0xC92F790)

namespace offsets {
struct MFGPGANELFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56521u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ENDKNALEOMC = 0x44C0u;
    static constexpr ::std::uint32_t kStatic_LMOMOFMGJCA = 0x44C8u;
    static constexpr ::std::uint32_t kStatic_LMFODKEBNME = 0x44D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC9300A0u;
    static constexpr ::std::uintptr_t kRva_FNILNONEOGJ = 0xC92F5E0u;
    static constexpr ::std::uintptr_t kRva_COHHMPBOLGM = 0xC92F660u;
    static constexpr ::std::uintptr_t kRva_PJIMBHJBADK = 0xC92F790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFGPGANELFK_TypeDefinitionIndex = 56521u;
#pragma pack(push, 1)
class MFGPGANELFK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::IVec2* StaticGet_ENDKNALEOMC() noexcept {
        return reinterpret_cast<::RPG::GameCore::IVec2*>(::Il2CppClass::GetStaticFieldFromIndex(MFGPGANELFK_TypeDefinitionIndex, 0x44C0u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_LMOMOFMGJCA() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(MFGPGANELFK_TypeDefinitionIndex, 0x44C8u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_LMFODKEBNME() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(MFGPGANELFK_TypeDefinitionIndex, 0x44D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC9300A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGPGANELFK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGPGANELFK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FNILNONEOGJ = ::System::Int32 (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_FNILNONEOGJ { static constexpr ::std::uintptr_t rva = 0xC92F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNILNONEOGJ"; using Fn = Fn_FNILNONEOGJ; };
    static ::System::Int32 FNILNONEOGJ(::RPG::GameCore::IVec2 a1, ::RPG::GameCore::IVec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGPGANELFK_FNILNONEOGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGPGANELFK_FNILNONEOGJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_COHHMPBOLGM = ::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_COHHMPBOLGM { static constexpr ::std::uintptr_t rva = 0xC92F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COHHMPBOLGM"; using Fn = Fn_COHHMPBOLGM; };
    static ::RPG::GameCore::FixVec2 COHHMPBOLGM(::RPG::GameCore::IVec2 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGPGANELFK_COHHMPBOLGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(::RPG::GameCore::IVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGPGANELFK_COHHMPBOLGM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PJIMBHJBADK = ::RPG::GameCore::IVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PJIMBHJBADK { static constexpr ::std::uintptr_t rva = 0xC92F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJIMBHJBADK"; using Fn = Fn_PJIMBHJBADK; };
    static ::RPG::GameCore::IVec2 PJIMBHJBADK(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGPGANELFK_PJIMBHJBADK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGPGANELFK_PJIMBHJBADK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFGPGANELFK) == 0x10, "MFGPGANELFK size mismatch");
UNITYSDK_DIAG_POP
