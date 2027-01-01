#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDHODOEHBKM_MFICHELGPFA_OFFSET UNITYSDK_OFFSET(0xBFF2E60)
#define JDHODOEHBKM_PEIAGNIBNNN_OFFSET UNITYSDK_OFFSET(0xBFF2EF0)
#define JDHODOEHBKM_LACCACBOACA_OFFSET UNITYSDK_OFFSET(0xBFF3090)

namespace offsets {
struct JDHODOEHBKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76683u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GEINKILMOFD = 0x787C0u;
    static constexpr ::std::uint32_t kStatic_CDEGBHMDMNI = 0x166F0u;
    static constexpr ::std::uintptr_t kRva_MFICHELGPFA = 0xBFF2E60u;
    static constexpr ::std::uintptr_t kRva_PEIAGNIBNNN = 0xBFF2EF0u;
    static constexpr ::std::uintptr_t kRva_LACCACBOACA = 0xBFF3090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDHODOEHBKM_TypeDefinitionIndex = 76683u;
#pragma pack(push, 1)
class JDHODOEHBKM : public ::Il2CppObject {
public:
    using u_u_O = ::JDHODOEHBKM__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::MockAnimator*>** StaticGet_GEINKILMOFD() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::MockAnimator*>**>(::Il2CppClass::GetStaticFieldFromIndex(JDHODOEHBKM_TypeDefinitionIndex, 0x787C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CDEGBHMDMNI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JDHODOEHBKM_TypeDefinitionIndex, 0x166F0u));
    }
    using Fn_MFICHELGPFA = ::RPG::Client::MockAnimator* (*)(::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_MFICHELGPFA { static constexpr ::std::uintptr_t rva = 0xBFF2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFICHELGPFA"; using Fn = Fn_MFICHELGPFA; };
    static ::RPG::Client::MockAnimator* MFICHELGPFA(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHODOEHBKM_MFICHELGPFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MockAnimator* (*)(::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHODOEHBKM_MFICHELGPFA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PEIAGNIBNNN = ::System::Void (*)(::RPG::Client::MockAnimator*, const ::MethodInfo*);
    struct Hook_PEIAGNIBNNN { static constexpr ::std::uintptr_t rva = 0xBFF2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEIAGNIBNNN"; using Fn = Fn_PEIAGNIBNNN; };
    static ::System::Void PEIAGNIBNNN(::RPG::Client::MockAnimator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHODOEHBKM_PEIAGNIBNNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MockAnimator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHODOEHBKM_PEIAGNIBNNN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LACCACBOACA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LACCACBOACA { static constexpr ::std::uintptr_t rva = 0xBFF3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACCACBOACA"; using Fn = Fn_LACCACBOACA; };
    static ::System::Void LACCACBOACA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHODOEHBKM_LACCACBOACA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHODOEHBKM_LACCACBOACA_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDHODOEHBKM) == 0x10, "JDHODOEHBKM size mismatch");
UNITYSDK_DIAG_POP
