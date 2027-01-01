#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dj/DJJKNHPLHDI.h"

#define CEFAEJLOCFC_CTOR_OFFSET UNITYSDK_OFFSET(0xDB0D640)

namespace offsets {
struct CEFAEJLOCFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80117u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x30u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB0D640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEFAEJLOCFC_TypeDefinitionIndex = 80117u;
#pragma pack(push, 1)
class CEFAEJLOCFC : public ::DJJKNHPLHDI {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x30
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB0D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFAEJLOCFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFAEJLOCFC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEFAEJLOCFC) == 0x40, "CEFAEJLOCFC size mismatch");
static_assert(offsetof(CEFAEJLOCFC, FKINCGODJEP) == 0x30, "CEFAEJLOCFC.FKINCGODJEP offset mismatch");
static_assert(offsetof(CEFAEJLOCFC, PDENFEFCAGN) == 0x38, "CEFAEJLOCFC.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
