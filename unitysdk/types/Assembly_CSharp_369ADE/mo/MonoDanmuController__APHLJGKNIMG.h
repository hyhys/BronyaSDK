#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONODANMUCONTROLLER_APHLJGKNIMG_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90510)

namespace RPG::Client {
namespace offsets {
struct MonoDanmuController__APHLJGKNIMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72103u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHBLAPMDDCJ = 0x10u;
    static constexpr ::std::size_t kField_DIPGFJIEGGE = 0x18u;
    static constexpr ::std::size_t kField_NOOJOFHAIAA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDanmuController__APHLJGKNIMG_TypeDefinitionIndex = 72103u;
#pragma pack(push, 1)
class MonoDanmuController__APHLJGKNIMG : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Single>* JHBLAPMDDCJ; // 0x10
    ::Il2CppArray<::RPG::Client::MonoDanmuItem*>* DIPGFJIEGGE; // 0x18
    ::System::Boolean NOOJOFHAIAA; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUCONTROLLER_APHLJGKNIMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUCONTROLLER_APHLJGKNIMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDanmuController__APHLJGKNIMG) == 0x28, "MonoDanmuController__APHLJGKNIMG size mismatch");
static_assert(offsetof(MonoDanmuController__APHLJGKNIMG, JHBLAPMDDCJ) == 0x10, "MonoDanmuController__APHLJGKNIMG.JHBLAPMDDCJ offset mismatch");
static_assert(offsetof(MonoDanmuController__APHLJGKNIMG, DIPGFJIEGGE) == 0x18, "MonoDanmuController__APHLJGKNIMG.DIPGFJIEGGE offset mismatch");
static_assert(offsetof(MonoDanmuController__APHLJGKNIMG, NOOJOFHAIAA) == 0x20, "MonoDanmuController__APHLJGKNIMG.NOOJOFHAIAA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
