#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/cl/ClickBehaviour.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dr/DragBehaviour.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pr/PressBehaviour.h"

#define LLJHLKDOMNB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90CD80)

namespace offsets {
struct LLJHLKDOMNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45395u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADJDLIDAAKJ = 0x10u;
    static constexpr ::std::size_t kField_OIHIKIEJCPO = 0x14u;
    static constexpr ::std::size_t kField_HNLOFJNACOO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90CD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLJHLKDOMNB_TypeDefinitionIndex = 45395u;
#pragma pack(push, 1)
class LLJHLKDOMNB : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::DragBehaviour ADJDLIDAAKJ; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::ClickBehaviour OIHIKIEJCPO; // 0x14
    ::RPG::Client::LittleGame::ComicDessert::PressBehaviour HNLOFJNACOO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLJHLKDOMNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLJHLKDOMNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLJHLKDOMNB) == 0x20, "LLJHLKDOMNB size mismatch");
static_assert(offsetof(LLJHLKDOMNB, ADJDLIDAAKJ) == 0x10, "LLJHLKDOMNB.ADJDLIDAAKJ offset mismatch");
static_assert(offsetof(LLJHLKDOMNB, OIHIKIEJCPO) == 0x14, "LLJHLKDOMNB.OIHIKIEJCPO offset mismatch");
static_assert(offsetof(LLJHLKDOMNB, HNLOFJNACOO) == 0x18, "LLJHLKDOMNB.HNLOFJNACOO offset mismatch");
UNITYSDK_DIAG_POP
