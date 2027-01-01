#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define BOCHJJNGOIH_CTOR_OFFSET UNITYSDK_OFFSET(0xD13D3B0)
#define BOCHJJNGOIH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD13CDE0)
#define BOCHJJNGOIH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD13CE50)
#define BOCHJJNGOIH_OMCHFCDMIPL_OFFSET UNITYSDK_OFFSET(0xD13CEC0)
#define BOCHJJNGOIH_JDJHMBNIJLM_OFFSET UNITYSDK_OFFSET(0xD13D070)
#define BOCHJJNGOIH_JOOGBCPDOPI_OFFSET UNITYSDK_OFFSET(0xD13D1B0)
#define BOCHJJNGOIH_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xD13D000)

namespace offsets {
struct BOCHJJNGOIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73048u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD13D3B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD13CDE0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD13CE50u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_OMCHFCDMIPL = 0xD13CEC0u;
    static constexpr ::std::uintptr_t kRva_JDJHMBNIJLM = 0xD13D070u;
    static constexpr ::std::uintptr_t kRva_JOOGBCPDOPI = 0xD13D1B0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xD13D000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOCHJJNGOIH_TypeDefinitionIndex = 73048u;
#pragma pack(push, 1)
class BOCHJJNGOIH : public ::RPG::Client::BehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD13D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOCHJJNGOIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOCHJJNGOIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD13CDE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOCHJJNGOIH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOCHJJNGOIH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD13CE50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOCHJJNGOIH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOCHJJNGOIH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OMCHFCDMIPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMCHFCDMIPL { static constexpr ::std::uintptr_t rva = 0xD13CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMCHFCDMIPL"; using Fn = Fn_OMCHFCDMIPL; };
    ::System::Void OMCHFCDMIPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOCHJJNGOIH_OMCHFCDMIPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOCHJJNGOIH_OMCHFCDMIPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDJHMBNIJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDJHMBNIJLM { static constexpr ::std::uintptr_t rva = 0xD13D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDJHMBNIJLM"; using Fn = Fn_JDJHMBNIJLM; };
    ::System::Void JDJHMBNIJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOCHJJNGOIH_JDJHMBNIJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOCHJJNGOIH_JDJHMBNIJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOOGBCPDOPI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JOOGBCPDOPI { static constexpr ::std::uintptr_t rva = 0xD13D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOOGBCPDOPI"; using Fn = Fn_JOOGBCPDOPI; };
    ::System::Void JOOGBCPDOPI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOCHJJNGOIH_JOOGBCPDOPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOCHJJNGOIH_JOOGBCPDOPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginFollowVisibility* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xD13D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginFollowVisibility* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOCHJJNGOIH_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginFollowVisibility* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOCHJJNGOIH_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOCHJJNGOIH) == 0x18, "BOCHJJNGOIH size mismatch");
UNITYSDK_DIAG_POP
