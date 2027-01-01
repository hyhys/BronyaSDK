#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingFesJoyStickState.h"

#define GJGPEEIOACC_CTOR_OFFSET UNITYSDK_OFFSET(0x174FE6A0)

namespace offsets {
struct GJGPEEIOACC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86722u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGDIHAOAKDC = 0x10u;
    static constexpr ::std::size_t kField_GAMKDICCNGG = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174FE6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJGPEEIOACC_TypeDefinitionIndex = 86722u;
#pragma pack(push, 1)
class GJGPEEIOACC : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesJoyStickState CGDIHAOAKDC; // 0x10
    ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesJoyStickState GAMKDICCNGG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174FE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJGPEEIOACC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJGPEEIOACC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJGPEEIOACC) == 0x18, "GJGPEEIOACC size mismatch");
static_assert(offsetof(GJGPEEIOACC, CGDIHAOAKDC) == 0x10, "GJGPEEIOACC.CGDIHAOAKDC offset mismatch");
static_assert(offsetof(GJGPEEIOACC, GAMKDICCNGG) == 0x14, "GJGPEEIOACC.GAMKDICCNGG offset mismatch");
UNITYSDK_DIAG_POP
