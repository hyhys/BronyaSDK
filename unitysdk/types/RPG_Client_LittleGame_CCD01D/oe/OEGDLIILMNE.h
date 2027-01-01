#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pi/PieceRemoveReason.h"

#define OEGDLIILMNE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A1420)

namespace offsets {
struct OEGDLIILMNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43882u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHLOJINLCHB = 0x10u;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A1420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEGDLIILMNE_TypeDefinitionIndex = 43882u;
#pragma pack(push, 1)
class OEGDLIILMNE : public ::Il2CppObject {
public:
    ::std::uint8_t IHLOJINLCHB[0x8]; // 0x10 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::RPG::Client::LittleGame::Match3::PieceRemoveReason KDHPKOFLNFM; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEGDLIILMNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEGDLIILMNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEGDLIILMNE) == 0x20, "OEGDLIILMNE size mismatch");
static_assert(offsetof(OEGDLIILMNE, IHLOJINLCHB) == 0x10, "OEGDLIILMNE.IHLOJINLCHB offset mismatch");
static_assert(offsetof(OEGDLIILMNE, KDHPKOFLNFM) == 0x18, "OEGDLIILMNE.KDHPKOFLNFM offset mismatch");
UNITYSDK_DIAG_POP
