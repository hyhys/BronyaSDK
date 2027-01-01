#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMPCKAGMFGF_DDALPKDNLAN_CTOR_OFFSET UNITYSDK_OFFSET(0x100750)

namespace offsets {
struct CMPCKAGMFGF__DDALPKDNLAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72358u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x0u;
    static constexpr ::std::size_t kField_GDLKKJEMPON = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x100750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMPCKAGMFGF__DDALPKDNLAN_TypeDefinitionIndex = 72358u;
#pragma pack(push, 1)
struct CMPCKAGMFGF__DDALPKDNLAN {
    ::std::uint8_t BPAPBAFOMCH[0x18]; // 0x0 (opaque: System.Nullable<NECBOLFGIMA>)
    ::System::Int32 GDLKKJEMPON; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FreeStyleComponent*, ::RPG::Client::MockAnimator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x100750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FreeStyleComponent* a1, ::RPG::Client::MockAnimator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMPCKAGMFGF_DDALPKDNLAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FreeStyleComponent*, ::RPG::Client::MockAnimator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMPCKAGMFGF_DDALPKDNLAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMPCKAGMFGF__DDALPKDNLAN) == 0x1C, "CMPCKAGMFGF__DDALPKDNLAN size mismatch");
static_assert(offsetof(CMPCKAGMFGF__DDALPKDNLAN, BPAPBAFOMCH) == 0x0, "CMPCKAGMFGF__DDALPKDNLAN.BPAPBAFOMCH offset mismatch");
static_assert(offsetof(CMPCKAGMFGF__DDALPKDNLAN, GDLKKJEMPON) == 0x18, "CMPCKAGMFGF__DDALPKDNLAN.GDLKKJEMPON offset mismatch");
UNITYSDK_DIAG_POP
