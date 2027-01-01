#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/lo/LogType.h"

#define KPNDPCFELMN_NDNMGONCBBK_CTOR_OFFSET UNITYSDK_OFFSET(0xC588C50)

namespace offsets {
struct KPNDPCFELMN__NDNMGONCBBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72647u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFNBPMDNOKF = 0x10u;
    static constexpr ::std::size_t kField_NELOPEIOFHP = 0x18u;
    static constexpr ::std::size_t kField_PKKNHGGEPMJ = 0x20u;
    static constexpr ::std::size_t kField_EKIJFPIPCKF = 0x28u;
    static constexpr ::std::size_t kField_KNEPICDALGD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC588C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNDPCFELMN__NDNMGONCBBK_TypeDefinitionIndex = 72647u;
#pragma pack(push, 1)
class KPNDPCFELMN__NDNMGONCBBK : public ::Il2CppObject {
public:
    ::System::String* DFNBPMDNOKF; // 0x10
    ::System::String* NELOPEIOFHP; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* PKKNHGGEPMJ; // 0x20
    ::System::String* EKIJFPIPCKF; // 0x28
    ::UnityEngine::LogType KNEPICDALGD; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC588C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_NDNMGONCBBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_NDNMGONCBBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNDPCFELMN__NDNMGONCBBK) == 0x38, "KPNDPCFELMN__NDNMGONCBBK size mismatch");
static_assert(offsetof(KPNDPCFELMN__NDNMGONCBBK, DFNBPMDNOKF) == 0x10, "KPNDPCFELMN__NDNMGONCBBK.DFNBPMDNOKF offset mismatch");
static_assert(offsetof(KPNDPCFELMN__NDNMGONCBBK, NELOPEIOFHP) == 0x18, "KPNDPCFELMN__NDNMGONCBBK.NELOPEIOFHP offset mismatch");
static_assert(offsetof(KPNDPCFELMN__NDNMGONCBBK, PKKNHGGEPMJ) == 0x20, "KPNDPCFELMN__NDNMGONCBBK.PKKNHGGEPMJ offset mismatch");
static_assert(offsetof(KPNDPCFELMN__NDNMGONCBBK, EKIJFPIPCKF) == 0x28, "KPNDPCFELMN__NDNMGONCBBK.EKIJFPIPCKF offset mismatch");
static_assert(offsetof(KPNDPCFELMN__NDNMGONCBBK, KNEPICDALGD) == 0x30, "KPNDPCFELMN__NDNMGONCBBK.KNEPICDALGD offset mismatch");
UNITYSDK_DIAG_POP
