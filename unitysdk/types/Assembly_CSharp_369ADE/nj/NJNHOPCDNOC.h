#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define NJNHOPCDNOC_FBOFBLKBHOH_OFFSET UNITYSDK_OFFSET(0xCCB8A90)

namespace offsets {
struct NJNHOPCDNOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80599u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FBOFBLKBHOH = 0xCCB8A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJNHOPCDNOC_TypeDefinitionIndex = 80599u;
#pragma pack(push, 1)
class NJNHOPCDNOC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FBOFBLKBHOH = ::System::Void (*)(::NOOHPODHIAA*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_FBOFBLKBHOH { static constexpr ::std::uintptr_t rva = 0xCCB8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBOFBLKBHOH"; using Fn = Fn_FBOFBLKBHOH; };
    static ::System::Void FBOFBLKBHOH(::NOOHPODHIAA* a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNHOPCDNOC_FBOFBLKBHOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NOOHPODHIAA*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNHOPCDNOC_FBOFBLKBHOH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJNHOPCDNOC) == 0x10, "NJNHOPCDNOC size mismatch");
UNITYSDK_DIAG_POP
