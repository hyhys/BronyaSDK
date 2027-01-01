#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/du/DuelChimeraState.h"

#define JJKIGLIJCPA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBE81B0)

namespace offsets {
struct JJKIGLIJCPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43598u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJNNPOKJEFD = 0x10u;
    static constexpr ::std::size_t kField_PJJDMBCIBDM = 0x14u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x18u;
    static constexpr ::std::size_t kField_KKOHJJCHHCI = 0x1Cu;
    static constexpr ::std::size_t kField_GLADDBDMANG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBE81B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJKIGLIJCPA_TypeDefinitionIndex = 43598u;
#pragma pack(push, 1)
class JJKIGLIJCPA : public ::Il2CppObject {
public:
    ::System::UInt32 PJNNPOKJEFD; // 0x10
    ::System::UInt32 PJJDMBCIBDM; // 0x14
    ::RPG::Client::LittleGame::DuelChimeraState MEPFOEEGBEA; // 0x18
    ::System::Int32 KKOHJJCHHCI; // 0x1C
    ::System::UInt32 GLADDBDMANG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBE81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJKIGLIJCPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJKIGLIJCPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJKIGLIJCPA) == 0x28, "JJKIGLIJCPA size mismatch");
static_assert(offsetof(JJKIGLIJCPA, PJNNPOKJEFD) == 0x10, "JJKIGLIJCPA.PJNNPOKJEFD offset mismatch");
static_assert(offsetof(JJKIGLIJCPA, PJJDMBCIBDM) == 0x14, "JJKIGLIJCPA.PJJDMBCIBDM offset mismatch");
static_assert(offsetof(JJKIGLIJCPA, MEPFOEEGBEA) == 0x18, "JJKIGLIJCPA.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(JJKIGLIJCPA, KKOHJJCHHCI) == 0x1C, "JJKIGLIJCPA.KKOHJJCHHCI offset mismatch");
static_assert(offsetof(JJKIGLIJCPA, GLADDBDMANG) == 0x20, "JJKIGLIJCPA.GLADDBDMANG offset mismatch");
UNITYSDK_DIAG_POP
