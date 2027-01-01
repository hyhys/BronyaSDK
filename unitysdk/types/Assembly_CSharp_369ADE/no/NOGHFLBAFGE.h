#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOGHFLBAFGE_CTOR_OFFSET UNITYSDK_OFFSET(0xCD94780)

namespace offsets {
struct NOGHFLBAFGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61842u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOOHFEPIHBD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD94780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOGHFLBAFGE_TypeDefinitionIndex = 61842u;
#pragma pack(push, 1)
class NOGHFLBAFGE : public ::Il2CppObject {
public:
    ::XLua::LuaTable* KOOHFEPIHBD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD94780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOGHFLBAFGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOGHFLBAFGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOGHFLBAFGE) == 0x18, "NOGHFLBAFGE size mismatch");
static_assert(offsetof(NOGHFLBAFGE, KOOHFEPIHBD) == 0x10, "NOGHFLBAFGE.KOOHFEPIHBD offset mismatch");
UNITYSDK_DIAG_POP
