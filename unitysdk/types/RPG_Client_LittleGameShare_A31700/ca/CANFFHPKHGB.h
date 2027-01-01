#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ca/CakeRaceBubbleState.h"

#define CANFFHPKHGB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E58D620)

namespace offsets {
struct CANFFHPKHGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38419u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x14u;
    static constexpr ::std::size_t kField_FLNGPNCFBAK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E58D620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CANFFHPKHGB_TypeDefinitionIndex = 38419u;
#pragma pack(push, 1)
class CANFFHPKHGB : public ::Il2CppObject {
public:
    ::System::Single KIPAGNCANAJ; // 0x10
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceBubbleState MEPFOEEGBEA; // 0x14
    ::System::Boolean FLNGPNCFBAK; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E58D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANFFHPKHGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANFFHPKHGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CANFFHPKHGB) == 0x20, "CANFFHPKHGB size mismatch");
static_assert(offsetof(CANFFHPKHGB, KIPAGNCANAJ) == 0x10, "CANFFHPKHGB.KIPAGNCANAJ offset mismatch");
static_assert(offsetof(CANFFHPKHGB, MEPFOEEGBEA) == 0x14, "CANFFHPKHGB.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(CANFFHPKHGB, FLNGPNCFBAK) == 0x18, "CANFFHPKHGB.FLNGPNCFBAK offset mismatch");
UNITYSDK_DIAG_POP
