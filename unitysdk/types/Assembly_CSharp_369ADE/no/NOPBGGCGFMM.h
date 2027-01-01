#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/es/ESwitchHandGestureType.h"

#define NOPBGGCGFMM_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA7040)

namespace offsets {
struct NOPBGGCGFMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71156u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMJGHMCNNFO = 0x10u;
    static constexpr ::std::size_t kField_IBFOFBDLKEG = 0x18u;
    static constexpr ::std::size_t kField_GFHIDBOOCMG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDA7040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOPBGGCGFMM_TypeDefinitionIndex = 71156u;
#pragma pack(push, 1)
class NOPBGGCGFMM : public ::Il2CppObject {
public:
    ::System::String* EMJGHMCNNFO; // 0x10
    ::Google::Protobuf::ByteString* IBFOFBDLKEG; // 0x18
    ::RPG::GameCore::ESwitchHandGestureType GFHIDBOOCMG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDA7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPBGGCGFMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPBGGCGFMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOPBGGCGFMM) == 0x28, "NOPBGGCGFMM size mismatch");
static_assert(offsetof(NOPBGGCGFMM, EMJGHMCNNFO) == 0x10, "NOPBGGCGFMM.EMJGHMCNNFO offset mismatch");
static_assert(offsetof(NOPBGGCGFMM, IBFOFBDLKEG) == 0x18, "NOPBGGCGFMM.IBFOFBDLKEG offset mismatch");
static_assert(offsetof(NOPBGGCGFMM, GFHIDBOOCMG) == 0x20, "NOPBGGCGFMM.GFHIDBOOCMG offset mismatch");
UNITYSDK_DIAG_POP
