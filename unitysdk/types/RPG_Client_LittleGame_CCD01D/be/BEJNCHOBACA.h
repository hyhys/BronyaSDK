#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bi/BILMKGHAIOC.h"

#define BEJNCHOBACA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8874D0)

namespace offsets {
struct BEJNCHOBACA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44409u;
    static constexpr ::std::size_t kSize = 0x1E8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGKKJKFNCFL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8874D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEJNCHOBACA_TypeDefinitionIndex = 44409u;
#pragma pack(push, 1)
class BEJNCHOBACA : public ::Il2CppObject {
public:
    ::BILMKGHAIOC OGKKJKFNCFL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8874D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEJNCHOBACA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEJNCHOBACA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEJNCHOBACA) == 0x1E8, "BEJNCHOBACA size mismatch");
static_assert(offsetof(BEJNCHOBACA, OGKKJKFNCFL) == 0x10, "BEJNCHOBACA.OGKKJKFNCFL offset mismatch");
UNITYSDK_DIAG_POP
