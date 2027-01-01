#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IOJIOFNKIKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBC9A30)

namespace offsets {
struct IOJIOFNKIKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45516u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x10u;
    static constexpr ::std::size_t kField_IJHDBLGLCMN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBC9A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOJIOFNKIKK_TypeDefinitionIndex = 45516u;
#pragma pack(push, 1)
class IOJIOFNKIKK : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 DLKMKNFJLIK; // 0x10
    ::UnityEngine::Vector3 IJHDBLGLCMN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBC9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJIOFNKIKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJIOFNKIKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOJIOFNKIKK) == 0x28, "IOJIOFNKIKK size mismatch");
static_assert(offsetof(IOJIOFNKIKK, DLKMKNFJLIK) == 0x10, "IOJIOFNKIKK.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(IOJIOFNKIKK, IJHDBLGLCMN) == 0x1C, "IOJIOFNKIKK.IJHDBLGLCMN offset mismatch");
UNITYSDK_DIAG_POP
