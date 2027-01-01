#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ic/IceMachineState.h"

#define FIGIFGEDBOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA2210)

namespace offsets {
struct FIGIFGEDBOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45439u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA2210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIGIFGEDBOG_TypeDefinitionIndex = 45439u;
#pragma pack(push, 1)
class FIGIFGEDBOG : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::IceMachineState MEPFOEEGBEA; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIGIFGEDBOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIGIFGEDBOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIGIFGEDBOG) == 0x18, "FIGIFGEDBOG size mismatch");
static_assert(offsetof(FIGIFGEDBOG, MEPFOEEGBEA) == 0x10, "FIGIFGEDBOG.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
