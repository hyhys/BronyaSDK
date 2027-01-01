#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bi/BIMDKNHEBFF.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/gd/GDJPCNLFDLN.h"

#define OILGIGEDELE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9AA100)

namespace offsets {
struct OILGIGEDELE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45067u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPMGIHIJDFN = 0x10u;
    static constexpr ::std::size_t kField_JIHEDFDCCAD = 0x40u;
    static constexpr ::std::size_t kField_IPPKEEBMOEA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9AA100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OILGIGEDELE_TypeDefinitionIndex = 45067u;
#pragma pack(push, 1)
class OILGIGEDELE : public ::Il2CppObject {
public:
    ::GDJPCNLFDLN GPMGIHIJDFN; // 0x10
    ::RPG::GameCore::FiveDimAvatarConfig* JIHEDFDCCAD; // 0x40
    ::BIMDKNHEBFF IPPKEEBMOEA; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9AA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OILGIGEDELE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OILGIGEDELE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OILGIGEDELE) == 0x50, "OILGIGEDELE size mismatch");
static_assert(offsetof(OILGIGEDELE, GPMGIHIJDFN) == 0x10, "OILGIGEDELE.GPMGIHIJDFN offset mismatch");
static_assert(offsetof(OILGIGEDELE, JIHEDFDCCAD) == 0x40, "OILGIGEDELE.JIHEDFDCCAD offset mismatch");
static_assert(offsetof(OILGIGEDELE, IPPKEEBMOEA) == 0x48, "OILGIGEDELE.IPPKEEBMOEA offset mismatch");
UNITYSDK_DIAG_POP
