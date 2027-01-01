#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LHLMDDBGFCA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90B3B0)

namespace offsets {
struct LHLMDDBGFCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44628u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0x10u;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90B3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHLMDDBGFCA_TypeDefinitionIndex = 44628u;
#pragma pack(push, 1)
class LHLMDDBGFCA : public ::Il2CppObject {
public:
    ::UnityEngine::Quaternion LOLLEGPLMOO; // 0x10
    ::UnityEngine::Vector3 AIBGEDIGEOO; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLMDDBGFCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLMDDBGFCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHLMDDBGFCA) == 0x30, "LHLMDDBGFCA size mismatch");
static_assert(offsetof(LHLMDDBGFCA, LOLLEGPLMOO) == 0x10, "LHLMDDBGFCA.LOLLEGPLMOO offset mismatch");
static_assert(offsetof(LHLMDDBGFCA, AIBGEDIGEOO) == 0x20, "LHLMDDBGFCA.AIBGEDIGEOO offset mismatch");
UNITYSDK_DIAG_POP
