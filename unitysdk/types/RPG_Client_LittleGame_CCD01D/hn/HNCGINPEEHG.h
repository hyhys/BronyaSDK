#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/oo/OOMMPEPOGLL.h"

#define HNCGINPEEHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB23F50)

namespace offsets {
struct HNCGINPEEHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43917u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALKECPOIIJG = 0x10u;
    static constexpr ::std::size_t kField_HKJLBHEOJHE = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB23F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNCGINPEEHG_TypeDefinitionIndex = 43917u;
#pragma pack(push, 1)
class HNCGINPEEHG : public ::Il2CppObject {
public:
    ::OOMMPEPOGLL ALKECPOIIJG; // 0x10
    ::OOMMPEPOGLL HKJLBHEOJHE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB23F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNCGINPEEHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNCGINPEEHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNCGINPEEHG) == 0x18, "HNCGINPEEHG size mismatch");
static_assert(offsetof(HNCGINPEEHG, ALKECPOIIJG) == 0x10, "HNCGINPEEHG.ALKECPOIIJG offset mismatch");
static_assert(offsetof(HNCGINPEEHG, HKJLBHEOJHE) == 0x14, "HNCGINPEEHG.HKJLBHEOJHE offset mismatch");
UNITYSDK_DIAG_POP
