#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChessBoardState.h"

#define JODOCGMOPJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A9760)

namespace offsets {
struct JODOCGMOPJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43853u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFFAFANBNGE = 0x10u;
    static constexpr ::std::size_t kField_BENAPEGCMJA = 0x18u;
    static constexpr ::std::size_t kField_NKPKPNKBBAP = 0x1Cu;
    static constexpr ::std::size_t kField_MNLCEMNEIOE = 0x20u;
    static constexpr ::std::size_t kField_KFIDBNDPNNI = 0x24u;
    static constexpr ::std::size_t kField_OMBJINFIJOK = 0x28u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x2Cu;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A9760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JODOCGMOPJJ_TypeDefinitionIndex = 43853u;
#pragma pack(push, 1)
class JODOCGMOPJJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppArray<::HHAKEEKGKIJ*>*>* NFFAFANBNGE; // 0x10
    ::System::Boolean BENAPEGCMJA; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 NKPKPNKBBAP; // 0x1C
    ::System::UInt32 MNLCEMNEIOE; // 0x20
    ::System::UInt32 KFIDBNDPNNI; // 0x24
    ::System::UInt32 OMBJINFIJOK; // 0x28
    ::RPG::Client::LittleGame::Match3::ChessBoardState MEPFOEEGBEA; // 0x2C
    ::System::UInt32 HBAMPJPOOLM; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODOCGMOPJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODOCGMOPJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JODOCGMOPJJ) == 0x38, "JODOCGMOPJJ size mismatch");
static_assert(offsetof(JODOCGMOPJJ, NFFAFANBNGE) == 0x10, "JODOCGMOPJJ.NFFAFANBNGE offset mismatch");
static_assert(offsetof(JODOCGMOPJJ, BENAPEGCMJA) == 0x18, "JODOCGMOPJJ.BENAPEGCMJA offset mismatch");
static_assert(offsetof(JODOCGMOPJJ, NKPKPNKBBAP) == 0x1C, "JODOCGMOPJJ.NKPKPNKBBAP offset mismatch");
static_assert(offsetof(JODOCGMOPJJ, MNLCEMNEIOE) == 0x20, "JODOCGMOPJJ.MNLCEMNEIOE offset mismatch");
static_assert(offsetof(JODOCGMOPJJ, KFIDBNDPNNI) == 0x24, "JODOCGMOPJJ.KFIDBNDPNNI offset mismatch");
static_assert(offsetof(JODOCGMOPJJ, OMBJINFIJOK) == 0x28, "JODOCGMOPJJ.OMBJINFIJOK offset mismatch");
static_assert(offsetof(JODOCGMOPJJ, MEPFOEEGBEA) == 0x2C, "JODOCGMOPJJ.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(JODOCGMOPJJ, HBAMPJPOOLM) == 0x30, "JODOCGMOPJJ.HBAMPJPOOLM offset mismatch");
UNITYSDK_DIAG_POP
