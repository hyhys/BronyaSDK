#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ILFILLOHKIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB4290)

namespace offsets {
struct ILFILLOHKIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43697u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0x10u;
    static constexpr ::std::size_t kField_ELHCMMCHDOB = 0x1Cu;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB4290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILFILLOHKIL_TypeDefinitionIndex = 43697u;
#pragma pack(push, 1)
class ILFILLOHKIL : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 AIBGEDIGEOO; // 0x10
    ::UnityEngine::Vector3 ELHCMMCHDOB; // 0x1C
    ::UnityEngine::Quaternion LOLLEGPLMOO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFILLOHKIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFILLOHKIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILFILLOHKIL) == 0x38, "ILFILLOHKIL size mismatch");
static_assert(offsetof(ILFILLOHKIL, AIBGEDIGEOO) == 0x10, "ILFILLOHKIL.AIBGEDIGEOO offset mismatch");
static_assert(offsetof(ILFILLOHKIL, ELHCMMCHDOB) == 0x1C, "ILFILLOHKIL.ELHCMMCHDOB offset mismatch");
static_assert(offsetof(ILFILLOHKIL, LOLLEGPLMOO) == 0x28, "ILFILLOHKIL.LOLLEGPLMOO offset mismatch");
UNITYSDK_DIAG_POP
