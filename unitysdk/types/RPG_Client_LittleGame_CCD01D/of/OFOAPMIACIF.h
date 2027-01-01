#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"

#define OFOAPMIACIF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A1C10)

namespace offsets {
struct OFOAPMIACIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43889u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBMFPCIBMAC = 0x10u;
    static constexpr ::std::size_t kField_JCAEANLAGMB = 0x18u;
    static constexpr ::std::size_t kField_FEKGEPDLOCE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A1C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFOAPMIACIF_TypeDefinitionIndex = 43889u;
#pragma pack(push, 1)
class OFOAPMIACIF : public ::Il2CppObject {
public:
    ::std::uint8_t LBMFPCIBMAC[0x8]; // 0x10 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::System::UInt32 JCAEANLAGMB; // 0x18
    ::RPG::GameCore::Match3::BombType FEKGEPDLOCE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFOAPMIACIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFOAPMIACIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFOAPMIACIF) == 0x20, "OFOAPMIACIF size mismatch");
static_assert(offsetof(OFOAPMIACIF, LBMFPCIBMAC) == 0x10, "OFOAPMIACIF.LBMFPCIBMAC offset mismatch");
static_assert(offsetof(OFOAPMIACIF, JCAEANLAGMB) == 0x18, "OFOAPMIACIF.JCAEANLAGMB offset mismatch");
static_assert(offsetof(OFOAPMIACIF, FEKGEPDLOCE) == 0x1C, "OFOAPMIACIF.FEKGEPDLOCE offset mismatch");
UNITYSDK_DIAG_POP
