#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/tr/TRFMsgType.h"

#define NEOFCBFKJNA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E96AA40)

namespace offsets {
struct NEOFCBFKJNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44060u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E96AA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEOFCBFKJNA_TypeDefinitionIndex = 44060u;
#pragma pack(push, 1)
class NEOFCBFKJNA : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* NNACKOBKFGE; // 0x10
    ::RPG::Client::LittleGame::TRFMsgType GMPGDEINODK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E96AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOFCBFKJNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOFCBFKJNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEOFCBFKJNA) == 0x20, "NEOFCBFKJNA size mismatch");
static_assert(offsetof(NEOFCBFKJNA, NNACKOBKFGE) == 0x10, "NEOFCBFKJNA.NNACKOBKFGE offset mismatch");
static_assert(offsetof(NEOFCBFKJNA, GMPGDEINODK) == 0x18, "NEOFCBFKJNA.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
