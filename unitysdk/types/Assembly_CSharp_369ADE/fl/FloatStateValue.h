#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StateValueEntry.h"

#define RPG_CLIENT_FLOATSTATEVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xE3571C0)

namespace RPG::Client {
namespace offsets {
struct FloatStateValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74199u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_V = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3571C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatStateValue_TypeDefinitionIndex = 74199u;
#pragma pack(push, 1)
class FloatStateValue : public ::RPG::Client::StateValueEntry {
public:
    ::System::Single V; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3571C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOATSTATEVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOATSTATEVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloatStateValue) == 0x30, "FloatStateValue size mismatch");
static_assert(offsetof(FloatStateValue, V) == 0x28, "FloatStateValue.V offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
