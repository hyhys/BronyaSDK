#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pi/PixAirGameState.h"

#define DAMFACEJGPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA45130)

namespace offsets {
struct DAMFACEJGPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45360u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x10u;
    static constexpr ::std::size_t kField_KBEJHKAFIIF = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA45130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAMFACEJGPJ_TypeDefinitionIndex = 45360u;
#pragma pack(push, 1)
class DAMFACEJGPJ : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::PixAir::PixAirGameState MEPFOEEGBEA; // 0x10
    ::System::Boolean KBEJHKAFIIF; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA45130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMFACEJGPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMFACEJGPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAMFACEJGPJ) == 0x18, "DAMFACEJGPJ size mismatch");
static_assert(offsetof(DAMFACEJGPJ, MEPFOEEGBEA) == 0x10, "DAMFACEJGPJ.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(DAMFACEJGPJ, KBEJHKAFIIF) == 0x14, "DAMFACEJGPJ.KBEJHKAFIIF offset mismatch");
UNITYSDK_DIAG_POP
