#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDNAJPAKFNL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E936D50)

namespace offsets {
struct MDNAJPAKFNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45006u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E936D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDNAJPAKFNL_TypeDefinitionIndex = 45006u;
#pragma pack(push, 1)
class MDNAJPAKFNL : public ::Il2CppObject {
public:
    ::RPG::GameCore::FlappyScrollAgentConfig* EABKOHGCHFP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E936D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNAJPAKFNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNAJPAKFNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDNAJPAKFNL) == 0x18, "MDNAJPAKFNL size mismatch");
static_assert(offsetof(MDNAJPAKFNL, EABKOHGCHFP) == 0x10, "MDNAJPAKFNL.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
