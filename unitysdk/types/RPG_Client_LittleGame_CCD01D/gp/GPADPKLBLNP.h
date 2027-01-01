#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPADPKLBLNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAEA080)

namespace offsets {
struct GPADPKLBLNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43577u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHHGAJBBMDB = 0x10u;
    static constexpr ::std::size_t kField_CKHEEJLAAJB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAEA080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPADPKLBLNP_TypeDefinitionIndex = 43577u;
#pragma pack(push, 1)
class GPADPKLBLNP : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::ChimeraDuelStatusConfig*>* IHHGAJBBMDB; // 0x10
    ::System::Int32 CKHEEJLAAJB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAEA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPADPKLBLNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPADPKLBLNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPADPKLBLNP) == 0x20, "GPADPKLBLNP size mismatch");
static_assert(offsetof(GPADPKLBLNP, IHHGAJBBMDB) == 0x10, "GPADPKLBLNP.IHHGAJBBMDB offset mismatch");
static_assert(offsetof(GPADPKLBLNP, CKHEEJLAAJB) == 0x18, "GPADPKLBLNP.CKHEEJLAAJB offset mismatch");
UNITYSDK_DIAG_POP
