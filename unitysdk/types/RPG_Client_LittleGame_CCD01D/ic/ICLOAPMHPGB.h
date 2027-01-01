#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/in/IngredientType.h"

#define ICLOAPMHPGB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3E600)

namespace offsets {
struct ICLOAPMHPGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45442u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3E600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICLOAPMHPGB_TypeDefinitionIndex = 45442u;
#pragma pack(push, 1)
class ICLOAPMHPGB : public ::Il2CppObject {
public:
    ::System::UInt32 PHFMCACHFIJ; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::IngredientType GMPGDEINODK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICLOAPMHPGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICLOAPMHPGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICLOAPMHPGB) == 0x18, "ICLOAPMHPGB size mismatch");
static_assert(offsetof(ICLOAPMHPGB, PHFMCACHFIJ) == 0x10, "ICLOAPMHPGB.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(ICLOAPMHPGB, GMPGDEINODK) == 0x14, "ICLOAPMHPGB.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
