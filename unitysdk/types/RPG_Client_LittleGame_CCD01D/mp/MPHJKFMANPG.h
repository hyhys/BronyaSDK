#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fp/FPBBKOFJLIM.h"

#define MPHJKFMANPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E940B00)

namespace offsets {
struct MPHJKFMANPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43896u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E940B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPHJKFMANPG_TypeDefinitionIndex = 43896u;
#pragma pack(push, 1)
class MPHJKFMANPG : public ::Il2CppObject {
public:
    ::FPBBKOFJLIM MNDFOPKBHKP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E940B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHJKFMANPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHJKFMANPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPHJKFMANPG) == 0x20, "MPHJKFMANPG size mismatch");
static_assert(offsetof(MPHJKFMANPG, MNDFOPKBHKP) == 0x10, "MPHJKFMANPG.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
