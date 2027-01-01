#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGEGFCADEEC.h"

#define IHDHPABKGPB_CTOR_OFFSET UNITYSDK_OFFSET(0xBD84BC0)
#define IHDHPABKGPB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBD84C30)

namespace offsets {
struct IHDHPABKGPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72968u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEHPALPMDPG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD84BC0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBD84C30u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHDHPABKGPB_TypeDefinitionIndex = 72968u;
#pragma pack(push, 1)
class IHDHPABKGPB : public ::HGEGFCADEEC {
public:
    ::UnityEngine::Transform* EEHPALPMDPG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD84BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDHPABKGPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDHPABKGPB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBD84C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDHPABKGPB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDHPABKGPB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHDHPABKGPB) == 0x30, "IHDHPABKGPB size mismatch");
static_assert(offsetof(IHDHPABKGPB, EEHPALPMDPG) == 0x28, "IHDHPABKGPB.EEHPALPMDPG offset mismatch");
UNITYSDK_DIAG_POP
