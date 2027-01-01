#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingDamageType.h"

#define OLOMPFPLLBF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BB070)

namespace offsets {
struct OLOMPFPLLBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45547u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFJCFJABEBD = 0x10u;
    static constexpr ::std::size_t kField_CCKOKPOPKKK = 0x14u;
    static constexpr ::std::size_t kField_HODMHEGIDOF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BB070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLOMPFPLLBF_TypeDefinitionIndex = 45547u;
#pragma pack(push, 1)
class OLOMPFPLLBF : public ::Il2CppObject {
public:
    ::System::Boolean NFJCFJABEBD; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 CCKOKPOPKKK; // 0x14
    ::RPG::GameCore::ChenLingDamageType HODMHEGIDOF; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOMPFPLLBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOMPFPLLBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLOMPFPLLBF) == 0x20, "OLOMPFPLLBF size mismatch");
static_assert(offsetof(OLOMPFPLLBF, NFJCFJABEBD) == 0x10, "OLOMPFPLLBF.NFJCFJABEBD offset mismatch");
static_assert(offsetof(OLOMPFPLLBF, CCKOKPOPKKK) == 0x14, "OLOMPFPLLBF.CCKOKPOPKKK offset mismatch");
static_assert(offsetof(OLOMPFPLLBF, HODMHEGIDOF) == 0x18, "OLOMPFPLLBF.HODMHEGIDOF offset mismatch");
UNITYSDK_DIAG_POP
