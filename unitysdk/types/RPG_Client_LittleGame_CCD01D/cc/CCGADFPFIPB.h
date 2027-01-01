#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantNormalEventType.h"

#define CCGADFPFIPB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA31410)

namespace offsets {
struct CCGADFPFIPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43748u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKJBKEDFHIB = 0x10u;
    static constexpr ::std::size_t kField_LAOACNPDOLD = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA31410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCGADFPFIPB_TypeDefinitionIndex = 43748u;
#pragma pack(push, 1)
class CCGADFPFIPB : public ::Il2CppObject {
public:
    ::System::Int32 GKJBKEDFHIB; // 0x10
    ::RPG::GameCore::RestaurantNormalEventType LAOACNPDOLD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA31410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCGADFPFIPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCGADFPFIPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCGADFPFIPB) == 0x18, "CCGADFPFIPB size mismatch");
static_assert(offsetof(CCGADFPFIPB, GKJBKEDFHIB) == 0x10, "CCGADFPFIPB.GKJBKEDFHIB offset mismatch");
static_assert(offsetof(CCGADFPFIPB, LAOACNPDOLD) == 0x14, "CCGADFPFIPB.LAOACNPDOLD offset mismatch");
UNITYSDK_DIAG_POP
