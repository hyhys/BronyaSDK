#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFIKLIHGCCO__ELBGPENKEJB.h"

#define KFIKLIHGCCO_KELPPDPNMOB_CTOR_OFFSET UNITYSDK_OFFSET(0xC322CF0)

namespace offsets {
struct KFIKLIHGCCO__KELPPDPNMOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53950u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKLIJEBCDIJ = 0x10u;
    static constexpr ::std::size_t kField_PKKGGHIKLND = 0x18u;
    static constexpr ::std::size_t kField_DOKOCFILGBO = 0x20u;
    static constexpr ::std::size_t kField_AGDOKFEICLM = 0x28u;
    static constexpr ::std::size_t kField_BKFEAIIJILJ = 0x30u;
    static constexpr ::std::size_t kField_OBIIGCEBNAL = 0x38u;
    static constexpr ::std::size_t kField_AMEEJLAEBDI = 0x40u;
    static constexpr ::std::size_t kField_ACEGBNIDDDK = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC322CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFIKLIHGCCO__KELPPDPNMOB_TypeDefinitionIndex = 53950u;
#pragma pack(push, 1)
class KFIKLIHGCCO__KELPPDPNMOB : public ::Il2CppObject {
public:
    ::Il2CppList<::KFIKLIHGCCO__GILBFANIIFD>* AKLIJEBCDIJ; // 0x10
    ::Il2CppList<::KFIKLIHGCCO__PABCECDPEFM>* PKKGGHIKLND; // 0x18
    ::Il2CppList<::KFIKLIHGCCO__PGJPKKGPHFD>* DOKOCFILGBO; // 0x20
    ::Il2CppList<::KFIKLIHGCCO__PABCECDPEFM>* AGDOKFEICLM; // 0x28
    ::Il2CppArray<::UnityEngine::Vector3Int>* BKFEAIIJILJ; // 0x30
    ::Il2CppList<::KFIKLIHGCCO__PGJPKKGPHFD>* OBIIGCEBNAL; // 0x38
    ::Il2CppList<::KFIKLIHGCCO__CPMLEGBGMKP*>* AMEEJLAEBDI; // 0x40
    ::KFIKLIHGCCO__ELBGPENKEJB ACEGBNIDDDK; // 0x48
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC322CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIKLIHGCCO_KELPPDPNMOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIKLIHGCCO_KELPPDPNMOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFIKLIHGCCO__KELPPDPNMOB) == 0x90, "KFIKLIHGCCO__KELPPDPNMOB size mismatch");
static_assert(offsetof(KFIKLIHGCCO__KELPPDPNMOB, AKLIJEBCDIJ) == 0x10, "KFIKLIHGCCO__KELPPDPNMOB.AKLIJEBCDIJ offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__KELPPDPNMOB, PKKGGHIKLND) == 0x18, "KFIKLIHGCCO__KELPPDPNMOB.PKKGGHIKLND offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__KELPPDPNMOB, DOKOCFILGBO) == 0x20, "KFIKLIHGCCO__KELPPDPNMOB.DOKOCFILGBO offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__KELPPDPNMOB, AGDOKFEICLM) == 0x28, "KFIKLIHGCCO__KELPPDPNMOB.AGDOKFEICLM offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__KELPPDPNMOB, BKFEAIIJILJ) == 0x30, "KFIKLIHGCCO__KELPPDPNMOB.BKFEAIIJILJ offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__KELPPDPNMOB, OBIIGCEBNAL) == 0x38, "KFIKLIHGCCO__KELPPDPNMOB.OBIIGCEBNAL offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__KELPPDPNMOB, AMEEJLAEBDI) == 0x40, "KFIKLIHGCCO__KELPPDPNMOB.AMEEJLAEBDI offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__KELPPDPNMOB, ACEGBNIDDDK) == 0x48, "KFIKLIHGCCO__KELPPDPNMOB.ACEGBNIDDDK offset mismatch");
UNITYSDK_DIAG_POP
