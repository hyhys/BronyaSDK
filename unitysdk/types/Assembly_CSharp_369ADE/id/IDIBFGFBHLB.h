#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define IDIBFGFBHLB_CTOR_OFFSET UNITYSDK_OFFSET(0x179C87C0)
#define IDIBFGFBHLB_CCTOR_OFFSET UNITYSDK_OFFSET(0x179C8880)
#define IDIBFGFBHLB_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x179C7180)
#define IDIBFGFBHLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179C7290)
#define IDIBFGFBHLB_LNPLLILOPPL_OFFSET UNITYSDK_OFFSET(0x179C75F0)
#define IDIBFGFBHLB_GHMBCLLGMOC_OFFSET UNITYSDK_OFFSET(0x179C73B0)
#define IDIBFGFBHLB_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x179C7810)
#define IDIBFGFBHLB_EHALLNDHGIK_OFFSET UNITYSDK_OFFSET(0x179C8430)
#define IDIBFGFBHLB_APAPGFDNNIL_OFFSET UNITYSDK_OFFSET(0x179C8490)
#define IDIBFGFBHLB_DKECDHPCALK_OFFSET UNITYSDK_OFFSET(0x179C7870)
#define IDIBFGFBHLB_CKHIMMEEHLM_OFFSET UNITYSDK_OFFSET(0x179C7F30)
#define IDIBFGFBHLB_JMCJOKEHFBI_OFFSET UNITYSDK_OFFSET(0x179C76C0)
#define IDIBFGFBHLB_GET_FOLLOWSOURCE_OFFSET UNITYSDK_OFFSET(0x179C87A0)
#define IDIBFGFBHLB_SET_FOLLOWSOURCE_OFFSET UNITYSDK_OFFSET(0x179C87B0)

namespace offsets {
struct IDIBFGFBHLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59297u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FollowSource_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_FPKLJFCNAAB = 0x20u;
    static constexpr ::std::size_t kField_FJFBAGIAAKK = 0x28u;
    static constexpr ::std::uint32_t kStatic_HGMKJKPKHLG = 0x1EDE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179C87C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x179C8880u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x179C7180u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179C7290u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LNPLLILOPPL = 0x179C75F0u;
    static constexpr ::std::uintptr_t kRva_GHMBCLLGMOC = 0x179C73B0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x179C7810u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_EHALLNDHGIK = 0x179C8430u;
    static constexpr ::std::uintptr_t kRva_APAPGFDNNIL = 0x179C8490u;
    static constexpr ::std::uintptr_t kRva_DKECDHPCALK = 0x179C7870u;
    static constexpr ::std::uintptr_t kRva_CKHIMMEEHLM = 0x179C7F30u;
    static constexpr ::std::uintptr_t kRva_JMCJOKEHFBI = 0x179C76C0u;
    static constexpr ::std::uintptr_t kRva_get_FollowSource = 0x179C87A0u;
    static constexpr ::std::uintptr_t kRva_set_FollowSource = 0x179C87B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDIBFGFBHLB_TypeDefinitionIndex = 59297u;
#pragma pack(push, 1)
class IDIBFGFBHLB : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::GameEntity* m_FollowSource_k_u_BackingField; // 0x18
    ::Il2CppList<::System::String*>* FPKLJFCNAAB; // 0x20
    ::Il2CppDictionary<::RPG::Client::TriggerEffectParamsRef, ::RPG::Client::TriggerEffectParamsRef>* FJFBAGIAAKK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::MonoEffectHideReason>** StaticGet_HGMKJKPKHLG() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::MonoEffectHideReason>**>(::Il2CppClass::GetStaticFieldFromIndex(IDIBFGFBHLB_TypeDefinitionIndex, 0x1EDE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179C87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x179C8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x179C7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179C7290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LNPLLILOPPL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNPLLILOPPL { static constexpr ::std::uintptr_t rva = 0x179C75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNPLLILOPPL"; using Fn = Fn_LNPLLILOPPL; };
    ::System::Void LNPLLILOPPL(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_LNPLLILOPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_LNPLLILOPPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHMBCLLGMOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHMBCLLGMOC { static constexpr ::std::uintptr_t rva = 0x179C73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHMBCLLGMOC"; using Fn = Fn_GHMBCLLGMOC; };
    ::System::Void GHMBCLLGMOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_GHMBCLLGMOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_GHMBCLLGMOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x179C7810u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_EHALLNDHGIK = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EHALLNDHGIK { static constexpr ::std::uintptr_t rva = 0x179C8430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHALLNDHGIK"; using Fn = Fn_EHALLNDHGIK; };
    ::System::Void EHALLNDHGIK(::RPG::Client::TriggerEffectParams* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_EHALLNDHGIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_EHALLNDHGIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APAPGFDNNIL = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_APAPGFDNNIL { static constexpr ::std::uintptr_t rva = 0x179C8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APAPGFDNNIL"; using Fn = Fn_APAPGFDNNIL; };
    ::System::Void APAPGFDNNIL(::RPG::Client::TriggerEffectParams* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_APAPGFDNNIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_APAPGFDNNIL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKECDHPCALK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKECDHPCALK { static constexpr ::std::uintptr_t rva = 0x179C7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKECDHPCALK"; using Fn = Fn_DKECDHPCALK; };
    ::System::Void DKECDHPCALK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_DKECDHPCALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_DKECDHPCALK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKHIMMEEHLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKHIMMEEHLM { static constexpr ::std::uintptr_t rva = 0x179C7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKHIMMEEHLM"; using Fn = Fn_CKHIMMEEHLM; };
    ::System::Void CKHIMMEEHLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_CKHIMMEEHLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_CKHIMMEEHLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMCJOKEHFBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMCJOKEHFBI { static constexpr ::std::uintptr_t rva = 0x179C76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMCJOKEHFBI"; using Fn = Fn_JMCJOKEHFBI; };
    ::System::Void JMCJOKEHFBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_JMCJOKEHFBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_JMCJOKEHFBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowSource = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowSource { static constexpr ::std::uintptr_t rva = 0x179C87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowSource"; using Fn = Fn_get_FollowSource; };
    ::RPG::GameCore::GameEntity* get_FollowSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_GET_FOLLOWSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_GET_FOLLOWSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FollowSource = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_FollowSource { static constexpr ::std::uintptr_t rva = 0x179C87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FollowSource"; using Fn = Fn_set_FollowSource; };
    ::System::Void set_FollowSource(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIBFGFBHLB_SET_FOLLOWSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIBFGFBHLB_SET_FOLLOWSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDIBFGFBHLB) == 0x30, "IDIBFGFBHLB size mismatch");
static_assert(offsetof(IDIBFGFBHLB, m_FollowSource_k_u_BackingField) == 0x18, "IDIBFGFBHLB.m_FollowSource_k_u_BackingField offset mismatch");
static_assert(offsetof(IDIBFGFBHLB, FPKLJFCNAAB) == 0x20, "IDIBFGFBHLB.FPKLJFCNAAB offset mismatch");
static_assert(offsetof(IDIBFGFBHLB, FJFBAGIAAKK) == 0x28, "IDIBFGFBHLB.FJFBAGIAAKK offset mismatch");
UNITYSDK_DIAG_POP
