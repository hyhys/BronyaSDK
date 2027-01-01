#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bo/BossPhase.h"

#define OOMEABJAGJE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BDFD0)

namespace offsets {
struct OOMEABJAGJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43997u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPOIJHJIMLL = 0x10u;
    static constexpr ::std::size_t kField_EMFGEFNHOIB = 0x14u;
    static constexpr ::std::size_t kField_EHNHBJOJAAB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BDFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOMEABJAGJE_TypeDefinitionIndex = 43997u;
#pragma pack(push, 1)
class OOMEABJAGJE : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::BossPhase PPOIJHJIMLL; // 0x10
    ::System::Single EMFGEFNHOIB; // 0x14
    ::System::Int32 EHNHBJOJAAB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMEABJAGJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMEABJAGJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOMEABJAGJE) == 0x20, "OOMEABJAGJE size mismatch");
static_assert(offsetof(OOMEABJAGJE, PPOIJHJIMLL) == 0x10, "OOMEABJAGJE.PPOIJHJIMLL offset mismatch");
static_assert(offsetof(OOMEABJAGJE, EMFGEFNHOIB) == 0x14, "OOMEABJAGJE.EMFGEFNHOIB offset mismatch");
static_assert(offsetof(OOMEABJAGJE, EHNHBJOJAAB) == 0x18, "OOMEABJAGJE.EHNHBJOJAAB offset mismatch");
UNITYSDK_DIAG_POP
