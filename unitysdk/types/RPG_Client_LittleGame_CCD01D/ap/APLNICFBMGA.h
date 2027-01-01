#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pr/ProjectileOwnerType.h"

#define APLNICFBMGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E879980)

namespace offsets {
struct APLNICFBMGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44618u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHNJCLNKGHH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E879980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APLNICFBMGA_TypeDefinitionIndex = 44618u;
#pragma pack(push, 1)
class APLNICFBMGA : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::PingPong::ProjectileOwnerType GHNJCLNKGHH; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E879980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLNICFBMGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLNICFBMGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APLNICFBMGA) == 0x18, "APLNICFBMGA size mismatch");
static_assert(offsetof(APLNICFBMGA, GHNJCLNKGHH) == 0x10, "APLNICFBMGA.GHNJCLNKGHH offset mismatch");
UNITYSDK_DIAG_POP
