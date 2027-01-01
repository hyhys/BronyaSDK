#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fe/FeverStyle.h"

#define HAGPOGEIBBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAEA100)

namespace offsets {
struct HAGPOGEIBBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45430u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFNAKPADAEB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAEA100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAGPOGEIBBJ_TypeDefinitionIndex = 45430u;
#pragma pack(push, 1)
class HAGPOGEIBBJ : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::FeverStyle CFNAKPADAEB; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAEA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAGPOGEIBBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAGPOGEIBBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAGPOGEIBBJ) == 0x18, "HAGPOGEIBBJ size mismatch");
static_assert(offsetof(HAGPOGEIBBJ, CFNAKPADAEB) == 0x10, "HAGPOGEIBBJ.CFNAKPADAEB offset mismatch");
UNITYSDK_DIAG_POP
