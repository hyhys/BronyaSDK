#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/IngredientKind.h"

#define GDCBKFDNOCL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EABB1D0)

namespace offsets {
struct GDCBKFDNOCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45459u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECOLOMAGPBP = 0x10u;
    static constexpr ::std::size_t kField_JCFBHIFFDGM = 0x11u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x14u;
    static constexpr ::std::size_t kField_DNBGBDKMJGM = 0x18u;
    static constexpr ::std::size_t kField_LGPNENCNDFB = 0x1Cu;
    static constexpr ::std::size_t kField_DCFLOKLNANJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EABB1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDCBKFDNOCL_TypeDefinitionIndex = 45459u;
#pragma pack(push, 1)
class GDCBKFDNOCL : public ::Il2CppObject {
public:
    ::System::Boolean ECOLOMAGPBP; // 0x10
    ::System::Boolean JCFBHIFFDGM; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 PHFMCACHFIJ; // 0x14
    ::RPG::GameCore::IngredientKind DNBGBDKMJGM; // 0x18
    ::System::Int32 LGPNENCNDFB; // 0x1C
    ::System::UInt32 DCFLOKLNANJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EABB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCBKFDNOCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCBKFDNOCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDCBKFDNOCL) == 0x28, "GDCBKFDNOCL size mismatch");
static_assert(offsetof(GDCBKFDNOCL, ECOLOMAGPBP) == 0x10, "GDCBKFDNOCL.ECOLOMAGPBP offset mismatch");
static_assert(offsetof(GDCBKFDNOCL, JCFBHIFFDGM) == 0x11, "GDCBKFDNOCL.JCFBHIFFDGM offset mismatch");
static_assert(offsetof(GDCBKFDNOCL, PHFMCACHFIJ) == 0x14, "GDCBKFDNOCL.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(GDCBKFDNOCL, DNBGBDKMJGM) == 0x18, "GDCBKFDNOCL.DNBGBDKMJGM offset mismatch");
static_assert(offsetof(GDCBKFDNOCL, LGPNENCNDFB) == 0x1C, "GDCBKFDNOCL.LGPNENCNDFB offset mismatch");
static_assert(offsetof(GDCBKFDNOCL, DCFLOKLNANJ) == 0x20, "GDCBKFDNOCL.DCFLOKLNANJ offset mismatch");
UNITYSDK_DIAG_POP
