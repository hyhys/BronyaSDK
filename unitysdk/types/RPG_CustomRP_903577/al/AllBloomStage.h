#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_ALLBLOOMSTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBFB440)

namespace RPG::CustomRP {
namespace offsets {
struct AllBloomStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39377u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Stages = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBFB440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AllBloomStage_TypeDefinitionIndex = 39377u;
#pragma pack(push, 1)
class AllBloomStage : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::CustomRP::BloomStage*>* Stages; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBFB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_ALLBLOOMSTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_ALLBLOOMSTAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AllBloomStage) == 0x18, "AllBloomStage size mismatch");
static_assert(offsetof(AllBloomStage, Stages) == 0x10, "AllBloomStage.Stages offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
