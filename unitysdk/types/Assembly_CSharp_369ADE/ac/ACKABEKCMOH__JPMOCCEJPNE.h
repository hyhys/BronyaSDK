#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACKABEKCMOH_JPMOCCEJPNE_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD48A0)
#define ACKABEKCMOH_JPMOCCEJPNE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBAD48B0)

namespace offsets {
struct ACKABEKCMOH__JPMOCCEJPNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69081u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x10u;
    static constexpr ::std::size_t kField_JPHGPKBOHPE = 0x18u;
    static constexpr ::std::size_t kField_HNOBLPHCDBN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD48A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBAD48B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACKABEKCMOH__JPMOCCEJPNE_TypeDefinitionIndex = 69081u;
#pragma pack(push, 1)
class ACKABEKCMOH__JPMOCCEJPNE : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* DHIPFJBEJPI; // 0x10
    ::Il2CppObject* JPHGPKBOHPE; // 0x18
    ::System::Boolean HNOBLPHCDBN; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKABEKCMOH_JPMOCCEJPNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKABEKCMOH_JPMOCCEJPNE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBAD48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, ::UnityEngine::Transform* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKABEKCMOH_JPMOCCEJPNE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKABEKCMOH_JPMOCCEJPNE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACKABEKCMOH__JPMOCCEJPNE) == 0x28, "ACKABEKCMOH__JPMOCCEJPNE size mismatch");
static_assert(offsetof(ACKABEKCMOH__JPMOCCEJPNE, DHIPFJBEJPI) == 0x10, "ACKABEKCMOH__JPMOCCEJPNE.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(ACKABEKCMOH__JPMOCCEJPNE, JPHGPKBOHPE) == 0x18, "ACKABEKCMOH__JPMOCCEJPNE.JPHGPKBOHPE offset mismatch");
static_assert(offsetof(ACKABEKCMOH__JPMOCCEJPNE, HNOBLPHCDBN) == 0x20, "ACKABEKCMOH__JPMOCCEJPNE.HNOBLPHCDBN offset mismatch");
UNITYSDK_DIAG_POP
