#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/fi/FightServerLogLevel.h"

#define FAJICBKHAOE_CTOR_OFFSET UNITYSDK_OFFSET(0x30060)

namespace offsets {
struct FAJICBKHAOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38533u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEBCCPPNIGH = 0x0u;
    static constexpr ::std::size_t kField_LMODFJIHGCH = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAJICBKHAOE_TypeDefinitionIndex = 38533u;
#pragma pack(push, 1)
struct FAJICBKHAOE {
    ::RPG::Client::LittleGameShare::FightServerLogLevel DEBCCPPNIGH; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* LMODFJIHGCH; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::LittleGameShare::FightServerLogLevel, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::RPG::Client::LittleGameShare::FightServerLogLevel a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJICBKHAOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::LittleGameShare::FightServerLogLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJICBKHAOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAJICBKHAOE) == 0x10, "FAJICBKHAOE size mismatch");
static_assert(offsetof(FAJICBKHAOE, DEBCCPPNIGH) == 0x0, "FAJICBKHAOE.DEBCCPPNIGH offset mismatch");
static_assert(offsetof(FAJICBKHAOE, LMODFJIHGCH) == 0x8, "FAJICBKHAOE.LMODFJIHGCH offset mismatch");
UNITYSDK_DIAG_POP
