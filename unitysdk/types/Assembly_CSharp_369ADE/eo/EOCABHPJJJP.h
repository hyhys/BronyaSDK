#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"

#define EOCABHPJJJP_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0x3070C50)

namespace offsets {
struct EOCABHPJJJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71603u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMBOAAJDADC = 0x0u;
    static constexpr ::std::size_t kField_GJCODLDEDOP = 0x4u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x8u;
    static constexpr ::std::size_t kField_MFNKBADPJIH = 0x18u;
    static constexpr ::std::size_t kField_CKBMEBFDKGK = 0x28u;
    static constexpr ::std::size_t kField_PEJOIJFLIBN = 0x30u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0x3070C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOCABHPJJJP_TypeDefinitionIndex = 71603u;
#pragma pack(push, 1)
struct EOCABHPJJJP {
    ::System::Single EMBOAAJDADC; // 0x0
    ::System::Single GJCODLDEDOP; // 0x4
    ::RootMotion::IKJob::IKTransformRef DICDJJOJKGF; // 0x8
    ::RootMotion::IKJob::IKTransformRef MFNKBADPJIH; // 0x18
    ::Il2CppArray<::AMAHFAIGEIJ>* CKBMEBFDKGK; // 0x28
    ::Il2CppArray<::MLMFEFCOOIC>* PEJOIJFLIBN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CIJDJDICMMM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0x3070C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Boolean CIJDJDICMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOCABHPJJJP_CIJDJDICMMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOCABHPJJJP_CIJDJDICMMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOCABHPJJJP) == 0x38, "EOCABHPJJJP size mismatch");
static_assert(offsetof(EOCABHPJJJP, EMBOAAJDADC) == 0x0, "EOCABHPJJJP.EMBOAAJDADC offset mismatch");
static_assert(offsetof(EOCABHPJJJP, GJCODLDEDOP) == 0x4, "EOCABHPJJJP.GJCODLDEDOP offset mismatch");
static_assert(offsetof(EOCABHPJJJP, DICDJJOJKGF) == 0x8, "EOCABHPJJJP.DICDJJOJKGF offset mismatch");
static_assert(offsetof(EOCABHPJJJP, MFNKBADPJIH) == 0x18, "EOCABHPJJJP.MFNKBADPJIH offset mismatch");
static_assert(offsetof(EOCABHPJJJP, CKBMEBFDKGK) == 0x28, "EOCABHPJJJP.CKBMEBFDKGK offset mismatch");
static_assert(offsetof(EOCABHPJJJP, PEJOIJFLIBN) == 0x30, "EOCABHPJJJP.PEJOIJFLIBN offset mismatch");
UNITYSDK_DIAG_POP
