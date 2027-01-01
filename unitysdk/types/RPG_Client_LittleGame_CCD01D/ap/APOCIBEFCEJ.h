#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bo/BossTransitionReason.h"

#define APOCIBEFCEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E879FF0)

namespace offsets {
struct APOCIBEFCEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43998u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMBJNEIEIJK = 0x10u;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E879FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APOCIBEFCEJ_TypeDefinitionIndex = 43998u;
#pragma pack(push, 1)
class APOCIBEFCEJ : public ::Il2CppObject {
public:
    ::System::Single HMBJNEIEIJK; // 0x10
    ::RPG::Client::LittleGame::BossTransitionReason KDHPKOFLNFM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E879FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APOCIBEFCEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APOCIBEFCEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APOCIBEFCEJ) == 0x18, "APOCIBEFCEJ size mismatch");
static_assert(offsetof(APOCIBEFCEJ, HMBJNEIEIJK) == 0x10, "APOCIBEFCEJ.HMBJNEIEIJK offset mismatch");
static_assert(offsetof(APOCIBEFCEJ, KDHPKOFLNFM) == 0x14, "APOCIBEFCEJ.KDHPKOFLNFM offset mismatch");
UNITYSDK_DIAG_POP
