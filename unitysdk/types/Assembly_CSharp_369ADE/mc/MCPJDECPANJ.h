#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCPJDECPANJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC8BB100)
#define MCPJDECPANJ_NACJFKDONCG_OFFSET UNITYSDK_OFFSET(0xC8BAF80)

namespace offsets {
struct MCPJDECPANJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81523u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8BB100u;
    static constexpr ::std::uintptr_t kRva_NACJFKDONCG = 0xC8BAF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCPJDECPANJ_TypeDefinitionIndex = 81523u;
#pragma pack(push, 1)
class MCPJDECPANJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8BB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPJDECPANJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPJDECPANJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NACJFKDONCG = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NACJFKDONCG { static constexpr ::std::uintptr_t rva = 0xC8BAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NACJFKDONCG"; using Fn = Fn_NACJFKDONCG; };
    ::System::Boolean NACJFKDONCG(::LPHINGPIEAJ* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPJDECPANJ_NACJFKDONCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPJDECPANJ_NACJFKDONCG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCPJDECPANJ) == 0x10, "MCPJDECPANJ size mismatch");
UNITYSDK_DIAG_POP
