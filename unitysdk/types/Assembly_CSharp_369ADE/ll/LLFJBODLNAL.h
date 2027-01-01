#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyLightModLinkSlot.h"

#define LLFJBODLNAL_CTOR_OFFSET UNITYSDK_OFFSET(0xC771F60)
#define LLFJBODLNAL_GFPDJBDCIBB_OFFSET UNITYSDK_OFFSET(0xC7719E0)
#define LLFJBODLNAL_AIDGGGKKGKD_OFFSET UNITYSDK_OFFSET(0xC771B70)
#define LLFJBODLNAL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC771EA0)
#define LLFJBODLNAL_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xC771EE0)
#define LLFJBODLNAL_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xC771F20)

namespace offsets {
struct LLFJBODLNAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49224u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC771F60u;
    static constexpr ::std::uintptr_t kRva_GFPDJBDCIBB = 0xC7719E0u;
    static constexpr ::std::uintptr_t kRva_AIDGGGKKGKD = 0xC771B70u;
    static constexpr int kSlot_AIDGGGKKGKD = 7;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC771EA0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xC771EE0u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xC771F20u;
    static constexpr int kSlot_NEKGALPLEOH = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLFJBODLNAL_TypeDefinitionIndex = 49224u;
#pragma pack(push, 1)
class LLFJBODLNAL : public ::StageHarmonyLightModLinkSlot {
public:
    using BGCNPDJPNMC = ::LLFJBODLNAL__BGCNPDJPNMC;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC771F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFJBODLNAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFJBODLNAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFPDJBDCIBB = ::System::Void (*)(void*, ::System::Int32, ::DHBOGGBEMFF*, const ::MethodInfo*);
    struct Hook_GFPDJBDCIBB { static constexpr ::std::uintptr_t rva = 0xC7719E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPDJBDCIBB"; using Fn = Fn_GFPDJBDCIBB; };
    ::System::Void GFPDJBDCIBB(::System::Int32 a1, ::DHBOGGBEMFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFJBODLNAL_GFPDJBDCIBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::DHBOGGBEMFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFJBODLNAL_GFPDJBDCIBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AIDGGGKKGKD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AIDGGGKKGKD { static constexpr ::std::uintptr_t rva = 0xC771B70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AIDGGGKKGKD"; using Fn = Fn_AIDGGGKKGKD; };
    ::System::Void AIDGGGKKGKD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFJBODLNAL_AIDGGGKKGKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFJBODLNAL_AIDGGGKKGKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AIDGGGKKGKD(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC771EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFJBODLNAL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFJBODLNAL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xC771EE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFJBODLNAL_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFJBODLNAL_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xC771F20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFJBODLNAL_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFJBODLNAL_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLFJBODLNAL) == 0x48, "LLFJBODLNAL size mismatch");
UNITYSDK_DIAG_POP
