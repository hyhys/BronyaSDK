#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNIAKLNCCCH_CTOR_OFFSET UNITYSDK_OFFSET(0xC19E290)
#define JNIAKLNCCCH_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0xC19E240)

namespace offsets {
struct JNIAKLNCCCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59961u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC19E290u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0xC19E240u;
    static constexpr int kSlot_MBABPIHGAJN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNIAKLNCCCH_TypeDefinitionIndex = 59961u;
#pragma pack(push, 1)
class JNIAKLNCCCH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC19E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIAKLNCCCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIAKLNCCCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0xC19E240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIAKLNCCCH_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIAKLNCCCH_MBABPIHGAJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MBABPIHGAJN(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNIAKLNCCCH) == 0x10, "JNIAKLNCCCH size mismatch");
UNITYSDK_DIAG_POP
