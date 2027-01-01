#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FollowSideType.h"

#define NLMOEHJDJKN_CTOR_OFFSET UNITYSDK_OFFSET(0xCD0FCA0)

namespace offsets {
struct NLMOEHJDJKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59345u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPBIPLGPMFO = 0x10u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x18u;
    static constexpr ::std::size_t kField_CONJAMJKHBI = 0x1Cu;
    static constexpr ::std::size_t kField_EGHDMDEJICM = 0x20u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD0FCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLMOEHJDJKN_TypeDefinitionIndex = 59345u;
#pragma pack(push, 1)
class NLMOEHJDJKN : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* JPBIPLGPMFO; // 0x10
    ::System::Single BJOCBPFKJDP; // 0x18
    ::System::Single CONJAMJKHBI; // 0x1C
    ::RPG::GameCore::FollowSideType EGHDMDEJICM; // 0x20
    ::System::Int32 PHFMCACHFIJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD0FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMOEHJDJKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMOEHJDJKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLMOEHJDJKN) == 0x28, "NLMOEHJDJKN size mismatch");
static_assert(offsetof(NLMOEHJDJKN, JPBIPLGPMFO) == 0x10, "NLMOEHJDJKN.JPBIPLGPMFO offset mismatch");
static_assert(offsetof(NLMOEHJDJKN, BJOCBPFKJDP) == 0x18, "NLMOEHJDJKN.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(NLMOEHJDJKN, CONJAMJKHBI) == 0x1C, "NLMOEHJDJKN.CONJAMJKHBI offset mismatch");
static_assert(offsetof(NLMOEHJDJKN, EGHDMDEJICM) == 0x20, "NLMOEHJDJKN.EGHDMDEJICM offset mismatch");
static_assert(offsetof(NLMOEHJDJKN, PHFMCACHFIJ) == 0x24, "NLMOEHJDJKN.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
