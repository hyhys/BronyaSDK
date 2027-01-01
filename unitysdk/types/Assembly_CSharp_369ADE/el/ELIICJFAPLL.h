#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELIICJFAPLL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F2EF00)
#define ELIICJFAPLL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F2DF20)
#define ELIICJFAPLL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16F2E0C0)
#define ELIICJFAPLL_JLANKNHFKCN_OFFSET_2 UNITYSDK_OFFSET(0x16F2E9E0)
#define ELIICJFAPLL_GHDDHOGIHOM_OFFSET UNITYSDK_OFFSET(0x16F2E780)
#define ELIICJFAPLL_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x16F2DF70)

namespace offsets {
struct ELIICJFAPLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59622u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPLCCFBICHO = 0x10u;
    static constexpr ::std::size_t kField_EPLPGIANPBB = 0x18u;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x20u;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x28u;
    static constexpr ::std::size_t kField_PABLGDMPJGG = 0x30u;
    static constexpr ::std::size_t kField_JJKHELILFJD = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F2EF00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F2DF20u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16F2E0C0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN_2 = 0x16F2E9E0u;
    static constexpr ::std::uintptr_t kRva_GHDDHOGIHOM = 0x16F2E780u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x16F2DF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELIICJFAPLL_TypeDefinitionIndex = 59622u;
#pragma pack(push, 1)
class ELIICJFAPLL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::ELIICJFAPLL__u_u_c_u_DisplayClass9_0;
    ::Il2CppList<::FKMBGNOKAFF*>* IPLCCFBICHO; // 0x10
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::GameCore::FreeStyleAnimGroupEventConfig*>*>* EPLPGIANPBB; // 0x18
    ::PAADPKGPFMJ* EOBLJJBOBIN; // 0x20
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x28
    ::System::Int32 PABLGDMPJGG; // 0x30
    ::System::Int32 JJKHELILFJD; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F2EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIICJFAPLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIICJFAPLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F2DF20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIICJFAPLL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIICJFAPLL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AnimatorStateInfo*, ::System::Int32, ::UnityEngine::AnimatorStateInfo*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16F2E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Int32 a1, ::UnityEngine::AnimatorStateInfo* a2, ::System::Int32 a3, ::UnityEngine::AnimatorStateInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIICJFAPLL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AnimatorStateInfo*, ::System::Int32, ::UnityEngine::AnimatorStateInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIICJFAPLL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JLANKNHFKCN_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AnimatorStateInfo*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN_2 { static constexpr ::std::uintptr_t rva = 0x16F2E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN_2; };
    ::System::Void JLANKNHFKCN_2(::System::Int32 a1, ::UnityEngine::AnimatorStateInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIICJFAPLL_JLANKNHFKCN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AnimatorStateInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIICJFAPLL_JLANKNHFKCN_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHDDHOGIHOM = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::FreeStyleAnimGroupEventConfig*>*, const ::MethodInfo*);
    struct Hook_GHDDHOGIHOM { static constexpr ::std::uintptr_t rva = 0x16F2E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDDHOGIHOM"; using Fn = Fn_GHDDHOGIHOM; };
    ::System::Void GHDDHOGIHOM(::Il2CppList<::RPG::GameCore::FreeStyleAnimGroupEventConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIICJFAPLL_GHDDHOGIHOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::FreeStyleAnimGroupEventConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIICJFAPLL_GHDDHOGIHOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x16F2DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIICJFAPLL_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIICJFAPLL_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELIICJFAPLL) == 0x38, "ELIICJFAPLL size mismatch");
static_assert(offsetof(ELIICJFAPLL, IPLCCFBICHO) == 0x10, "ELIICJFAPLL.IPLCCFBICHO offset mismatch");
static_assert(offsetof(ELIICJFAPLL, EPLPGIANPBB) == 0x18, "ELIICJFAPLL.EPLPGIANPBB offset mismatch");
static_assert(offsetof(ELIICJFAPLL, EOBLJJBOBIN) == 0x20, "ELIICJFAPLL.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(ELIICJFAPLL, BKIFMPHBIAK) == 0x28, "ELIICJFAPLL.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(ELIICJFAPLL, PABLGDMPJGG) == 0x30, "ELIICJFAPLL.PABLGDMPJGG offset mismatch");
static_assert(offsetof(ELIICJFAPLL, JJKHELILFJD) == 0x34, "ELIICJFAPLL.JJKHELILFJD offset mismatch");
UNITYSDK_DIAG_POP
