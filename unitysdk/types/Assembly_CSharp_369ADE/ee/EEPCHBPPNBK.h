#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/ANFHJIOJJMG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/ANOBAENCAOD.h"

#define EEPCHBPPNBK_CTOR_OFFSET UNITYSDK_OFFSET(0x162DAA60)

namespace offsets {
struct EEPCHBPPNBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58024u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x14u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162DAA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEPCHBPPNBK_TypeDefinitionIndex = 58024u;
#pragma pack(push, 1)
class EEPCHBPPNBK : public ::Il2CppObject {
public:
    ::System::Int32 GMDBHJKEAEI; // 0x10
    ::ANOBAENCAOD GMPGDEINODK; // 0x14
    ::ANFHJIOJJMG MEPFOEEGBEA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162DAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEPCHBPPNBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEPCHBPPNBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEPCHBPPNBK) == 0x20, "EEPCHBPPNBK size mismatch");
static_assert(offsetof(EEPCHBPPNBK, GMDBHJKEAEI) == 0x10, "EEPCHBPPNBK.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(EEPCHBPPNBK, GMPGDEINODK) == 0x14, "EEPCHBPPNBK.GMPGDEINODK offset mismatch");
static_assert(offsetof(EEPCHBPPNBK, MEPFOEEGBEA) == 0x18, "EEPCHBPPNBK.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
