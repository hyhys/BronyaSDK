#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define GAOBMNLLPEM_CTOR_OFFSET UNITYSDK_OFFSET(0x17377190)

namespace offsets {
struct GAOBMNLLPEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87491u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHGLHOOCMA = 0x10u;
    static constexpr ::std::size_t kField_GBMEGAKLFAJ = 0x14u;
    static constexpr ::std::size_t kField_FOENFEKANLO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17377190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAOBMNLLPEM_TypeDefinitionIndex = 87491u;
#pragma pack(push, 1)
class GAOBMNLLPEM : public ::Il2CppObject {
public:
    ::System::Boolean DHHGLHOOCMA; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::Vector2 GBMEGAKLFAJ; // 0x14
    ::System::Single FOENFEKANLO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17377190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAOBMNLLPEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAOBMNLLPEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAOBMNLLPEM) == 0x20, "GAOBMNLLPEM size mismatch");
static_assert(offsetof(GAOBMNLLPEM, DHHGLHOOCMA) == 0x10, "GAOBMNLLPEM.DHHGLHOOCMA offset mismatch");
static_assert(offsetof(GAOBMNLLPEM, GBMEGAKLFAJ) == 0x14, "GAOBMNLLPEM.GBMEGAKLFAJ offset mismatch");
static_assert(offsetof(GAOBMNLLPEM, FOENFEKANLO) == 0x1C, "GAOBMNLLPEM.FOENFEKANLO offset mismatch");
UNITYSDK_DIAG_POP
