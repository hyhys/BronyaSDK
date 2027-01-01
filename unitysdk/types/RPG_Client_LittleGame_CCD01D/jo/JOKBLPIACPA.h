#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define JOKBLPIACPA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A9D50)

namespace offsets {
struct JOKBLPIACPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45045u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIBGNGICDOO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A9D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOKBLPIACPA_TypeDefinitionIndex = 45045u;
#pragma pack(push, 1)
class JOKBLPIACPA : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 NIBGNGICDOO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOKBLPIACPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOKBLPIACPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOKBLPIACPA) == 0x18, "JOKBLPIACPA size mismatch");
static_assert(offsetof(JOKBLPIACPA, NIBGNGICDOO) == 0x10, "JOKBLPIACPA.NIBGNGICDOO offset mismatch");
UNITYSDK_DIAG_POP
