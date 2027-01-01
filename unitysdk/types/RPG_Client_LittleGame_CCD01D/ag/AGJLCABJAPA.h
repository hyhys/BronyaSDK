#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantSuperEventType.h"

#define AGJLCABJAPA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E850D60)

namespace offsets {
struct AGJLCABJAPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43749u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAOACNPDOLD = 0x10u;
    static constexpr ::std::size_t kField_GKJBKEDFHIB = 0x14u;
    static constexpr ::std::size_t kField_KEOKEELBKHI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E850D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGJLCABJAPA_TypeDefinitionIndex = 43749u;
#pragma pack(push, 1)
class AGJLCABJAPA : public ::Il2CppObject {
public:
    ::RPG::GameCore::RestaurantSuperEventType LAOACNPDOLD; // 0x10
    ::System::Int32 GKJBKEDFHIB; // 0x14
    ::System::Boolean KEOKEELBKHI; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E850D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJLCABJAPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJLCABJAPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGJLCABJAPA) == 0x20, "AGJLCABJAPA size mismatch");
static_assert(offsetof(AGJLCABJAPA, LAOACNPDOLD) == 0x10, "AGJLCABJAPA.LAOACNPDOLD offset mismatch");
static_assert(offsetof(AGJLCABJAPA, GKJBKEDFHIB) == 0x14, "AGJLCABJAPA.GKJBKEDFHIB offset mismatch");
static_assert(offsetof(AGJLCABJAPA, KEOKEELBKHI) == 0x18, "AGJLCABJAPA.KEOKEELBKHI offset mismatch");
UNITYSDK_DIAG_POP
