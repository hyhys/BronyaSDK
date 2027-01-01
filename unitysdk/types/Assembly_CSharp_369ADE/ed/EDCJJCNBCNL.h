#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDCJJCNBCNL_CTOR_OFFSET UNITYSDK_OFFSET(0x15242B40)

namespace offsets {
struct EDCJJCNBCNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50422u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBBDNGBNCBM = 0x10u;
    static constexpr ::std::size_t kField_EOHCPMLDIFE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15242B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDCJJCNBCNL_TypeDefinitionIndex = 50422u;
#pragma pack(push, 1)
class EDCJJCNBCNL : public ::Il2CppObject {
public:
    ::UnityEngine::Timeline::GroupTrack* HBBDNGBNCBM; // 0x10
    ::Il2CppList<::UnityEngine::Timeline::TrackAsset*>* EOHCPMLDIFE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15242B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCJJCNBCNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCJJCNBCNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDCJJCNBCNL) == 0x20, "EDCJJCNBCNL size mismatch");
static_assert(offsetof(EDCJJCNBCNL, HBBDNGBNCBM) == 0x10, "EDCJJCNBCNL.HBBDNGBNCBM offset mismatch");
static_assert(offsetof(EDCJJCNBCNL, EOHCPMLDIFE) == 0x18, "EDCJJCNBCNL.EOHCPMLDIFE offset mismatch");
UNITYSDK_DIAG_POP
