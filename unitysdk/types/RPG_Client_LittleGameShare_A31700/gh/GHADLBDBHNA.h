#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/li/LittleGameClientNetMode.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/li/LittleGameNetMode.h"

#define GHADLBDBHNA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E601A40)

namespace offsets {
struct GHADLBDBHNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38454u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNDBHCMJIGE = 0x10u;
    static constexpr ::std::size_t kField_DIPMNAHIHHM = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E601A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHADLBDBHNA_TypeDefinitionIndex = 38454u;
#pragma pack(push, 1)
class GHADLBDBHNA : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGameShare::LittleGameNetMode FNDBHCMJIGE; // 0x10
    ::RPG::Client::LittleGameShare::LittleGameClientNetMode DIPMNAHIHHM; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E601A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHADLBDBHNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHADLBDBHNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHADLBDBHNA) == 0x18, "GHADLBDBHNA size mismatch");
static_assert(offsetof(GHADLBDBHNA, FNDBHCMJIGE) == 0x10, "GHADLBDBHNA.FNDBHCMJIGE offset mismatch");
static_assert(offsetof(GHADLBDBHNA, DIPMNAHIHHM) == 0x11, "GHADLBDBHNA.DIPMNAHIHHM offset mismatch");
UNITYSDK_DIAG_POP
