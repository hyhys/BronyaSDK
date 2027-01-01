#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJANKOEDMLL_PAEEOMIHBKL_CTOR_OFFSET UNITYSDK_OFFSET(0x174EE280)

namespace offsets {
struct GJANKOEDMLL__PAEEOMIHBKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76610u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBLIMNKIPLN = 0x10u;
    static constexpr ::std::size_t kField_PEANIENEKOB = 0x18u;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174EE280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJANKOEDMLL__PAEEOMIHBKL_TypeDefinitionIndex = 76610u;
#pragma pack(push, 1)
class GJANKOEDMLL__PAEEOMIHBKL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* HBLIMNKIPLN; // 0x10
    ::Il2CppList<::System::String*>* PEANIENEKOB; // 0x18
    ::System::UInt32 JIDLKIHJLFL; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174EE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJANKOEDMLL_PAEEOMIHBKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJANKOEDMLL_PAEEOMIHBKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJANKOEDMLL__PAEEOMIHBKL) == 0x28, "GJANKOEDMLL__PAEEOMIHBKL size mismatch");
static_assert(offsetof(GJANKOEDMLL__PAEEOMIHBKL, HBLIMNKIPLN) == 0x10, "GJANKOEDMLL__PAEEOMIHBKL.HBLIMNKIPLN offset mismatch");
static_assert(offsetof(GJANKOEDMLL__PAEEOMIHBKL, PEANIENEKOB) == 0x18, "GJANKOEDMLL__PAEEOMIHBKL.PEANIENEKOB offset mismatch");
static_assert(offsetof(GJANKOEDMLL__PAEEOMIHBKL, JIDLKIHJLFL) == 0x20, "GJANKOEDMLL__PAEEOMIHBKL.JIDLKIHJLFL offset mismatch");
UNITYSDK_DIAG_POP
