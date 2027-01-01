#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChenLingGameState.h"

#define NANIBDOCKDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9474A0)

namespace offsets {
struct NANIBDOCKDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45517u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEMBNIGPNNA = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9474A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NANIBDOCKDK_TypeDefinitionIndex = 45517u;
#pragma pack(push, 1)
class NANIBDOCKDK : public ::Il2CppObject {
public:
    ::System::Boolean OEMBNIGPNNA; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::LittleGame::ChenLing::ChenLingGameState MEPFOEEGBEA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9474A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANIBDOCKDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANIBDOCKDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NANIBDOCKDK) == 0x18, "NANIBDOCKDK size mismatch");
static_assert(offsetof(NANIBDOCKDK, OEMBNIGPNNA) == 0x10, "NANIBDOCKDK.OEMBNIGPNNA offset mismatch");
static_assert(offsetof(NANIBDOCKDK, MEPFOEEGBEA) == 0x14, "NANIBDOCKDK.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
