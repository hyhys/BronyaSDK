#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/IPHMMEIDKHM.h"

#define CHODAJIAJDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3FDA10)

namespace offsets {
struct CHODAJIAJDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43056u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3FDA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHODAJIAJDG_TypeDefinitionIndex = 43056u;
#pragma pack(push, 1)
class CHODAJIAJDG : public ::IPHMMEIDKHM {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3FDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHODAJIAJDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHODAJIAJDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHODAJIAJDG) == 0x48, "CHODAJIAJDG size mismatch");
UNITYSDK_DIAG_POP
