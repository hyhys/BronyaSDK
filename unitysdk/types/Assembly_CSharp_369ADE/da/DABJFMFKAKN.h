#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DABJFMFKAKN_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A5160)
#define DABJFMFKAKN_BLHLHDNGJOM_OFFSET UNITYSDK_OFFSET(0xF5A4F80)
#define DABJFMFKAKN_DEJEIKJJHCE_OFFSET UNITYSDK_OFFSET(0xF5A5050)
#define DABJFMFKAKN_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xF5A50A0)

namespace offsets {
struct DABJFMFKAKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74575u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POICFHABNMJ = 0x68u;
    static constexpr ::std::size_t kField_ENDFGNLJKGB = 0x70u;
    static constexpr ::std::size_t kField_AINFBDIJDEN = 0x78u;
    static constexpr ::std::size_t kField_LIJJDMDKLLF = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A5160u;
    static constexpr ::std::uintptr_t kRva_BLHLHDNGJOM = 0xF5A4F80u;
    static constexpr int kSlot_BLHLHDNGJOM = 23;
    static constexpr ::std::uintptr_t kRva_DEJEIKJJHCE = 0xF5A5050u;
    static constexpr int kSlot_DEJEIKJJHCE = 24;
    static constexpr ::std::uintptr_t kRva_PEGNJCBFPFB = 0xF5A50A0u;
    static constexpr int kSlot_PEGNJCBFPFB = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DABJFMFKAKN_TypeDefinitionIndex = 74575u;
#pragma pack(push, 1)
class DABJFMFKAKN : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* POICFHABNMJ; // 0x68
    ::UnityEngine::ParticleSystem* ENDFGNLJKGB; // 0x70
    ::UnityEngine::ParticleSystem* AINFBDIJDEN; // 0x78
    ::UnityEngine::Vector3 LIJJDMDKLLF; // 0x80
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABJFMFKAKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABJFMFKAKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLHLHDNGJOM = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BLHLHDNGJOM { static constexpr ::std::uintptr_t rva = 0xF5A4F80u; static constexpr int slot = 23; static constexpr ::std::string_view name = "BLHLHDNGJOM"; using Fn = Fn_BLHLHDNGJOM; };
    ::System::Void BLHLHDNGJOM(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABJFMFKAKN_BLHLHDNGJOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABJFMFKAKN_BLHLHDNGJOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLHLHDNGJOM(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_DEJEIKJJHCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEJEIKJJHCE { static constexpr ::std::uintptr_t rva = 0xF5A5050u; static constexpr int slot = 24; static constexpr ::std::string_view name = "DEJEIKJJHCE"; using Fn = Fn_DEJEIKJJHCE; };
    ::System::Void DEJEIKJJHCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABJFMFKAKN_DEJEIKJJHCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABJFMFKAKN_DEJEIKJJHCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DEJEIKJJHCE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_PEGNJCBFPFB = ::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_PEGNJCBFPFB { static constexpr ::std::uintptr_t rva = 0xF5A50A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "PEGNJCBFPFB"; using Fn = Fn_PEGNJCBFPFB; };
    ::System::Void PEGNJCBFPFB(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABJFMFKAKN_PEGNJCBFPFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABJFMFKAKN_PEGNJCBFPFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PEGNJCBFPFB(::GAHPNAEGACM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DABJFMFKAKN) == 0x90, "DABJFMFKAKN size mismatch");
static_assert(offsetof(DABJFMFKAKN, POICFHABNMJ) == 0x68, "DABJFMFKAKN.POICFHABNMJ offset mismatch");
static_assert(offsetof(DABJFMFKAKN, ENDFGNLJKGB) == 0x70, "DABJFMFKAKN.ENDFGNLJKGB offset mismatch");
static_assert(offsetof(DABJFMFKAKN, AINFBDIJDEN) == 0x78, "DABJFMFKAKN.AINFBDIJDEN offset mismatch");
static_assert(offsetof(DABJFMFKAKN, LIJJDMDKLLF) == 0x80, "DABJFMFKAKN.LIJJDMDKLLF offset mismatch");
UNITYSDK_DIAG_POP
