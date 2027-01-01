#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGamePlayMode.h"

#define ILILKFMOKEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB42A0)

namespace offsets {
struct ILILKFMOKEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44122u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDMNBHNAEED = 0x10u;
    static constexpr ::std::size_t kField_PKAGOKHONMP = 0x18u;
    static constexpr ::std::size_t kField_EELLMLJMEPF = 0x1Cu;
    static constexpr ::std::size_t kField_HIOJDBBIFFG = 0x20u;
    static constexpr ::std::size_t kField_KNBFKLKLMDM = 0x24u;
    static constexpr ::std::size_t kField_KIIPEFJHDPO = 0x28u;
    static constexpr ::std::size_t kField_EIBKLJEBDDK = 0x2Cu;
    static constexpr ::std::size_t kField_DKAFAJBFFBI = 0x30u;
    static constexpr ::std::size_t kField_KAGICIAJEEA = 0x31u;
    static constexpr ::std::size_t kField_GBCLKEAOBAC = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB42A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILILKFMOKEB_TypeDefinitionIndex = 44122u;
#pragma pack(push, 1)
class ILILKFMOKEB : public ::Il2CppObject {
public:
    ::DMANKEBECAE* FDMNBHNAEED; // 0x10
    ::System::Single PKAGOKHONMP; // 0x18
    ::System::Single EELLMLJMEPF; // 0x1C
    ::System::Single HIOJDBBIFFG; // 0x20
    ::System::Single KNBFKLKLMDM; // 0x24
    ::RPG::Client::LittleGame::ETimelineControlGamePlayMode KIIPEFJHDPO; // 0x28
    ::System::Single EIBKLJEBDDK; // 0x2C
    ::System::Boolean DKAFAJBFFBI; // 0x30
    ::System::Boolean KAGICIAJEEA; // 0x31
    ::System::Boolean GBCLKEAOBAC; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILILKFMOKEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILILKFMOKEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILILKFMOKEB) == 0x38, "ILILKFMOKEB size mismatch");
static_assert(offsetof(ILILKFMOKEB, FDMNBHNAEED) == 0x10, "ILILKFMOKEB.FDMNBHNAEED offset mismatch");
static_assert(offsetof(ILILKFMOKEB, PKAGOKHONMP) == 0x18, "ILILKFMOKEB.PKAGOKHONMP offset mismatch");
static_assert(offsetof(ILILKFMOKEB, EELLMLJMEPF) == 0x1C, "ILILKFMOKEB.EELLMLJMEPF offset mismatch");
static_assert(offsetof(ILILKFMOKEB, HIOJDBBIFFG) == 0x20, "ILILKFMOKEB.HIOJDBBIFFG offset mismatch");
static_assert(offsetof(ILILKFMOKEB, KNBFKLKLMDM) == 0x24, "ILILKFMOKEB.KNBFKLKLMDM offset mismatch");
static_assert(offsetof(ILILKFMOKEB, KIIPEFJHDPO) == 0x28, "ILILKFMOKEB.KIIPEFJHDPO offset mismatch");
static_assert(offsetof(ILILKFMOKEB, EIBKLJEBDDK) == 0x2C, "ILILKFMOKEB.EIBKLJEBDDK offset mismatch");
static_assert(offsetof(ILILKFMOKEB, DKAFAJBFFBI) == 0x30, "ILILKFMOKEB.DKAFAJBFFBI offset mismatch");
static_assert(offsetof(ILILKFMOKEB, KAGICIAJEEA) == 0x31, "ILILKFMOKEB.KAGICIAJEEA offset mismatch");
static_assert(offsetof(ILILKFMOKEB, GBCLKEAOBAC) == 0x32, "ILILKFMOKEB.GBCLKEAOBAC offset mismatch");
UNITYSDK_DIAG_POP
