#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelLogLevel.h"

#define EMJGLIBIILC_CTOR_OFFSET UNITYSDK_OFFSET(0x16F57420)

namespace offsets {
struct EMJGLIBIILC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81729u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPJBEKHJDNI = 0x10u;
    static constexpr ::std::size_t kField_CIPBPDNOCKO = 0x18u;
    static constexpr ::std::size_t kField_DEBCCPPNIGH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F57420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMJGLIBIILC_TypeDefinitionIndex = 81729u;
#pragma pack(push, 1)
class EMJGLIBIILC : public ::Il2CppObject {
public:
    ::Il2CppObject* NPJBEKHJDNI; // 0x10
    ::KKIPKCDNPLE* CIPBPDNOCKO; // 0x18
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel DEBCCPPNIGH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F57420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJGLIBIILC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJGLIBIILC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMJGLIBIILC) == 0x28, "EMJGLIBIILC size mismatch");
static_assert(offsetof(EMJGLIBIILC, NPJBEKHJDNI) == 0x10, "EMJGLIBIILC.NPJBEKHJDNI offset mismatch");
static_assert(offsetof(EMJGLIBIILC, CIPBPDNOCKO) == 0x18, "EMJGLIBIILC.CIPBPDNOCKO offset mismatch");
static_assert(offsetof(EMJGLIBIILC, DEBCCPPNIGH) == 0x20, "EMJGLIBIILC.DEBCCPPNIGH offset mismatch");
UNITYSDK_DIAG_POP
