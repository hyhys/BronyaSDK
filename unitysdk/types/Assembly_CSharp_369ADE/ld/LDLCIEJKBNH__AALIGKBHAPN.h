#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define LDLCIEJKBNH_AALIGKBHAPN_CTOR_OFFSET UNITYSDK_OFFSET(0xC61E530)

namespace offsets {
struct LDLCIEJKBNH__AALIGKBHAPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82127u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICLEDKFDACO = 0x10u;
    static constexpr ::std::size_t kField_IGDEIKDGBIA = 0x18u;
    static constexpr ::std::size_t kField_MELDKNBMIBF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC61E530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDLCIEJKBNH__AALIGKBHAPN_TypeDefinitionIndex = 82127u;
#pragma pack(push, 1)
class LDLCIEJKBNH__AALIGKBHAPN : public ::Il2CppObject {
public:
    ::ALMFLCJCHKP* ICLEDKFDACO; // 0x10
    ::std::uint8_t IGDEIKDGBIA[0x8]; // 0x18 (opaque: System.Nullable<System.Single>)
    ::RPG::MVector3 MELDKNBMIBF; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC61E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLCIEJKBNH_AALIGKBHAPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLCIEJKBNH_AALIGKBHAPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDLCIEJKBNH__AALIGKBHAPN) == 0x30, "LDLCIEJKBNH__AALIGKBHAPN size mismatch");
static_assert(offsetof(LDLCIEJKBNH__AALIGKBHAPN, ICLEDKFDACO) == 0x10, "LDLCIEJKBNH__AALIGKBHAPN.ICLEDKFDACO offset mismatch");
static_assert(offsetof(LDLCIEJKBNH__AALIGKBHAPN, IGDEIKDGBIA) == 0x18, "LDLCIEJKBNH__AALIGKBHAPN.IGDEIKDGBIA offset mismatch");
static_assert(offsetof(LDLCIEJKBNH__AALIGKBHAPN, MELDKNBMIBF) == 0x20, "LDLCIEJKBNH__AALIGKBHAPN.MELDKNBMIBF offset mismatch");
UNITYSDK_DIAG_POP
