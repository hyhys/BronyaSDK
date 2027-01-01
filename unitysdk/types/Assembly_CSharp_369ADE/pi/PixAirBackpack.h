#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRBACKPACK_CTOR_OFFSET UNITYSDK_OFFSET(0xEF3D060)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirBackpack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84009u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF3D060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBackpack_TypeDefinitionIndex = 84009u;
#pragma pack(push, 1)
class PixAirBackpack : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF3D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBACKPACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBACKPACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBackpack) == 0x10, "PixAirBackpack size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
