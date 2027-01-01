#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceAIState.h"

#define FBLEGIOPMKG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D6030)

namespace offsets {
struct FBLEGIOPMKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38832u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOFBDAHFDDN = 0x10u;
    static constexpr ::std::size_t kField_BIHPEGKJNHA = 0x18u;
    static constexpr ::std::size_t kField_BDDAMONNJDM = 0x20u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5D6030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBLEGIOPMKG_TypeDefinitionIndex = 38832u;
#pragma pack(push, 1)
class FBLEGIOPMKG : public ::Il2CppObject {
public:
    ::FDHFGKLGEBC* KOFBDAHFDDN; // 0x10
    ::IFBOFKLBBKO* BIHPEGKJNHA; // 0x18
    ::System::UInt32 BDDAMONNJDM; // 0x20
    ::RPG::GameCore::CakeRaceAIState MEPFOEEGBEA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5D6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBLEGIOPMKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBLEGIOPMKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBLEGIOPMKG) == 0x28, "FBLEGIOPMKG size mismatch");
static_assert(offsetof(FBLEGIOPMKG, KOFBDAHFDDN) == 0x10, "FBLEGIOPMKG.KOFBDAHFDDN offset mismatch");
static_assert(offsetof(FBLEGIOPMKG, BIHPEGKJNHA) == 0x18, "FBLEGIOPMKG.BIHPEGKJNHA offset mismatch");
static_assert(offsetof(FBLEGIOPMKG, BDDAMONNJDM) == 0x20, "FBLEGIOPMKG.BDDAMONNJDM offset mismatch");
static_assert(offsetof(FBLEGIOPMKG, MEPFOEEGBEA) == 0x24, "FBLEGIOPMKG.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
