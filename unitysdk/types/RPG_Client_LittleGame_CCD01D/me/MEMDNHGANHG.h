#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ba/BangbooVsChenlingObstacleTag.h"

#define MEMDNHGANHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9374D0)

namespace offsets {
struct MEMDNHGANHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45593u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCLGGMAEMAO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9374D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEMDNHGANHG_TypeDefinitionIndex = 45593u;
#pragma pack(push, 1)
class MEMDNHGANHG : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingObstacleTag DCLGGMAEMAO; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9374D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEMDNHGANHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEMDNHGANHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEMDNHGANHG) == 0x18, "MEMDNHGANHG size mismatch");
static_assert(offsetof(MEMDNHGANHG, DCLGGMAEMAO) == 0x10, "MEMDNHGANHG.DCLGGMAEMAO offset mismatch");
UNITYSDK_DIAG_POP
