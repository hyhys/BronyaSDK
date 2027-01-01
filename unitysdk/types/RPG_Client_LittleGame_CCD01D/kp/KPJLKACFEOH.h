#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ba/BangbooVsChenlingGameState.h"

#define KPJLKACFEOH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E907E20)

namespace offsets {
struct KPJLKACFEOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45584u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x10u;
    static constexpr ::std::size_t kField_KBEJHKAFIIF = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E907E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPJLKACFEOH_TypeDefinitionIndex = 45584u;
#pragma pack(push, 1)
class KPJLKACFEOH : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState MEPFOEEGBEA; // 0x10
    ::System::Boolean KBEJHKAFIIF; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E907E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJLKACFEOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJLKACFEOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPJLKACFEOH) == 0x18, "KPJLKACFEOH size mismatch");
static_assert(offsetof(KPJLKACFEOH, MEPFOEEGBEA) == 0x10, "KPJLKACFEOH.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(KPJLKACFEOH, KBEJHKAFIIF) == 0x14, "KPJLKACFEOH.KBEJHKAFIIF offset mismatch");
UNITYSDK_DIAG_POP
