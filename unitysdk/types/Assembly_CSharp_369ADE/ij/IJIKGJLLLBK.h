#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJIKGJLLLBK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE06BC0)
#define IJIKGJLLLBK_HMGEBCPMBHC_OFFSET UNITYSDK_OFFSET(0xBE06A70)

namespace offsets {
struct IJIKGJLLLBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65236u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE06BC0u;
    static constexpr ::std::uintptr_t kRva_HMGEBCPMBHC = 0xBE06A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJIKGJLLLBK_TypeDefinitionIndex = 65236u;
#pragma pack(push, 1)
class IJIKGJLLLBK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE06BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIKGJLLLBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIKGJLLLBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMGEBCPMBHC = ::RPG::AvatarSystem::AvatarPath* (*)(void*, ::LMNEKOLMGEM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HMGEBCPMBHC { static constexpr ::std::uintptr_t rva = 0xBE06A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGEBCPMBHC"; using Fn = Fn_HMGEBCPMBHC; };
    ::RPG::AvatarSystem::AvatarPath* HMGEBCPMBHC(::LMNEKOLMGEM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIKGJLLLBK_HMGEBCPMBHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, ::LMNEKOLMGEM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIKGJLLLBK_HMGEBCPMBHC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJIKGJLLLBK) == 0x10, "IJIKGJLLLBK size mismatch");
UNITYSDK_DIAG_POP
