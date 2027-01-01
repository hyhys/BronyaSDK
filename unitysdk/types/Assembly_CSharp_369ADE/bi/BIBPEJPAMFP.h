#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BIBPEJPAMFP_CTOR_OFFSET UNITYSDK_OFFSET(0xC53F2D0)

namespace offsets {
struct BIBPEJPAMFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57920u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNDBCGMAEFP = 0x10u;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x18u;
    static constexpr ::std::size_t kField_FEGAGJHIKLO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC53F2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIBPEJPAMFP_TypeDefinitionIndex = 57920u;
#pragma pack(push, 1)
class BIBPEJPAMFP : public ::Il2CppObject {
public:
    ::System::Boolean NNDBCGMAEFP; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::FixPoint FIJLEDEKBJP; // 0x18
    ::RPG::GameCore::FixPoint FEGAGJHIKLO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC53F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIBPEJPAMFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIBPEJPAMFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIBPEJPAMFP) == 0x28, "BIBPEJPAMFP size mismatch");
static_assert(offsetof(BIBPEJPAMFP, NNDBCGMAEFP) == 0x10, "BIBPEJPAMFP.NNDBCGMAEFP offset mismatch");
static_assert(offsetof(BIBPEJPAMFP, FIJLEDEKBJP) == 0x18, "BIBPEJPAMFP.FIJLEDEKBJP offset mismatch");
static_assert(offsetof(BIBPEJPAMFP, FEGAGJHIKLO) == 0x20, "BIBPEJPAMFP.FEGAGJHIKLO offset mismatch");
UNITYSDK_DIAG_POP
