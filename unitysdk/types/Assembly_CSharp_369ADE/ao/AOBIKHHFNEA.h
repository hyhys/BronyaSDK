#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AOBIKHHFNEA_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C40)

namespace offsets {
struct AOBIKHHFNEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75670u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMMKDFFHOLL = 0x0u;
    static constexpr ::std::size_t kField_NBAHBKCPOGF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOBIKHHFNEA_TypeDefinitionIndex = 75670u;
#pragma pack(push, 1)
struct AOBIKHHFNEA {
    ::RPG::Client::TextID NMMKDFFHOLL; // 0x0
    ::System::UInt32 NBAHBKCPOGF; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBIKHHFNEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBIKHHFNEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOBIKHHFNEA) == 0x18, "AOBIKHHFNEA size mismatch");
static_assert(offsetof(AOBIKHHFNEA, NMMKDFFHOLL) == 0x0, "AOBIKHHFNEA.NMMKDFFHOLL offset mismatch");
static_assert(offsetof(AOBIKHHFNEA, NBAHBKCPOGF) == 0x10, "AOBIKHHFNEA.NBAHBKCPOGF offset mismatch");
UNITYSDK_DIAG_POP
