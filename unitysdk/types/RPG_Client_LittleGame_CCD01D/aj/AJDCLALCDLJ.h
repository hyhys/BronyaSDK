#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/an/AnchorType.h"

#define AJDCLALCDLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E853FA0)

namespace offsets {
struct AJDCLALCDLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45387u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x10u;
    static constexpr ::std::size_t kField_ICMGBBLCJML = 0x18u;
    static constexpr ::std::size_t kField_ABGEKPJHHIA = 0x20u;
    static constexpr ::std::size_t kField_KGPLDMOACCK = 0x21u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x24u;
    static constexpr ::std::size_t kField_BGJMONEGGGO = 0x28u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E853FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJDCLALCDLJ_TypeDefinitionIndex = 45387u;
#pragma pack(push, 1)
class AJDCLALCDLJ : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* HFLDHJHJNCF; // 0x10
    ::Entitas::IEntity* ICMGBBLCJML; // 0x18
    ::System::Boolean ABGEKPJHHIA; // 0x20
    ::System::Boolean KGPLDMOACCK; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 PHFMCACHFIJ; // 0x24
    ::System::UInt32 BGJMONEGGGO; // 0x28
    ::RPG::Client::LittleGame::ComicDessert::AnchorType GMPGDEINODK; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E853FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDCLALCDLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDCLALCDLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJDCLALCDLJ) == 0x30, "AJDCLALCDLJ size mismatch");
static_assert(offsetof(AJDCLALCDLJ, HFLDHJHJNCF) == 0x10, "AJDCLALCDLJ.HFLDHJHJNCF offset mismatch");
static_assert(offsetof(AJDCLALCDLJ, ICMGBBLCJML) == 0x18, "AJDCLALCDLJ.ICMGBBLCJML offset mismatch");
static_assert(offsetof(AJDCLALCDLJ, ABGEKPJHHIA) == 0x20, "AJDCLALCDLJ.ABGEKPJHHIA offset mismatch");
static_assert(offsetof(AJDCLALCDLJ, KGPLDMOACCK) == 0x21, "AJDCLALCDLJ.KGPLDMOACCK offset mismatch");
static_assert(offsetof(AJDCLALCDLJ, PHFMCACHFIJ) == 0x24, "AJDCLALCDLJ.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(AJDCLALCDLJ, BGJMONEGGGO) == 0x28, "AJDCLALCDLJ.BGJMONEGGGO offset mismatch");
static_assert(offsetof(AJDCLALCDLJ, GMPGDEINODK) == 0x2C, "AJDCLALCDLJ.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
