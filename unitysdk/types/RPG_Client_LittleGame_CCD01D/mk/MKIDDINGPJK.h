#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/cu/CustomerState.h"

#define MKIDDINGPJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93EAE0)

namespace offsets {
struct MKIDDINGPJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45412u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93EAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKIDDINGPJK_TypeDefinitionIndex = 45412u;
#pragma pack(push, 1)
class MKIDDINGPJK : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::CustomerState MEPFOEEGBEA; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKIDDINGPJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKIDDINGPJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKIDDINGPJK) == 0x18, "MKIDDINGPJK size mismatch");
static_assert(offsetof(MKIDDINGPJK, MEPFOEEGBEA) == 0x10, "MKIDDINGPJK.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
