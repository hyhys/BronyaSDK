#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/pl/PLHLAIJKMOD.h"

#define NKIJFPHFJCO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E538390)
#define NKIJFPHFJCO_GET_MOLD_OFFSET UNITYSDK_OFFSET(0x1E537AA0)
#define NKIJFPHFJCO_SET_MOLD_OFFSET UNITYSDK_OFFSET(0x1E537AB0)
#define NKIJFPHFJCO_BLPLAFPIJPC_OFFSET UNITYSDK_OFFSET(0x1E537AC0)
#define NKIJFPHFJCO_EEIHKIJPCPN_OFFSET UNITYSDK_OFFSET(0x1E537B20)
#define NKIJFPHFJCO_ADD_ONTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1E537C80)
#define NKIJFPHFJCO_REMOVE_ONTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1E537CE0)
#define NKIJFPHFJCO_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x1E537D40)
#define NKIJFPHFJCO_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x1E537D50)
#define NKIJFPHFJCO_OPGBPLIBIHE_OFFSET UNITYSDK_OFFSET(0x1E537D60)
#define NKIJFPHFJCO_MDKDFOGMIBP_OFFSET UNITYSDK_OFFSET(0x1E537DA0)
#define NKIJFPHFJCO_ADD_ONISATTRIBUTESBUFFEDCHANGED_OFFSET UNITYSDK_OFFSET(0x1E537E10)
#define NKIJFPHFJCO_REMOVE_ONISATTRIBUTESBUFFEDCHANGED_OFFSET UNITYSDK_OFFSET(0x1E537E70)
#define NKIJFPHFJCO_ABNGKKDHIDM_OFFSET UNITYSDK_OFFSET(0x1E537ED0)
#define NKIJFPHFJCO_HDLGBMGMKDF_OFFSET UNITYSDK_OFFSET(0x1E537F10)
#define NKIJFPHFJCO_ADD_ONBUFFEDLINESCHANGED_OFFSET UNITYSDK_OFFSET(0x1E5380B0)
#define NKIJFPHFJCO_REMOVE_ONBUFFEDLINESCHANGED_OFFSET UNITYSDK_OFFSET(0x1E538110)
#define NKIJFPHFJCO_MFLEJEAGNCH_OFFSET UNITYSDK_OFFSET(0x1E538170)
#define NKIJFPHFJCO_JFECKCDCFJP_OFFSET UNITYSDK_OFFSET(0x1E538260)

namespace offsets {
struct NKIJFPHFJCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43433u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mold_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OCJPDEKJKPF = 0x18u;
    static constexpr ::std::size_t kField_OnTransformChanged = 0x20u;
    static constexpr ::std::size_t kField_OnBuffedLinesChanged = 0x28u;
    static constexpr ::std::size_t kField_OnIsAttributesBuffedChanged = 0x30u;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x38u;
    static constexpr ::std::size_t kField_MIKABFCDCGK = 0x44u;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0x45u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E538390u;
    static constexpr ::std::uintptr_t kRva_get_Mold = 0x1E537AA0u;
    static constexpr ::std::uintptr_t kRva_set_Mold = 0x1E537AB0u;
    static constexpr ::std::uintptr_t kRva_BLPLAFPIJPC = 0x1E537AC0u;
    static constexpr ::std::uintptr_t kRva_EEIHKIJPCPN = 0x1E537B20u;
    static constexpr ::std::uintptr_t kRva_add_OnTransformChanged = 0x1E537C80u;
    static constexpr ::std::uintptr_t kRva_remove_OnTransformChanged = 0x1E537CE0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0x1E537D40u;
    static constexpr ::std::uintptr_t kRva_set_IsLocked = 0x1E537D50u;
    static constexpr ::std::uintptr_t kRva_OPGBPLIBIHE = 0x1E537D60u;
    static constexpr ::std::uintptr_t kRva_MDKDFOGMIBP = 0x1E537DA0u;
    static constexpr ::std::uintptr_t kRva_add_OnIsAttributesBuffedChanged = 0x1E537E10u;
    static constexpr ::std::uintptr_t kRva_remove_OnIsAttributesBuffedChanged = 0x1E537E70u;
    static constexpr ::std::uintptr_t kRva_ABNGKKDHIDM = 0x1E537ED0u;
    static constexpr ::std::uintptr_t kRva_HDLGBMGMKDF = 0x1E537F10u;
    static constexpr ::std::uintptr_t kRva_add_OnBuffedLinesChanged = 0x1E5380B0u;
    static constexpr ::std::uintptr_t kRva_remove_OnBuffedLinesChanged = 0x1E538110u;
    static constexpr ::std::uintptr_t kRva_MFLEJEAGNCH = 0x1E538170u;
    static constexpr ::std::uintptr_t kRva_JFECKCDCFJP = 0x1E538260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKIJFPHFJCO_TypeDefinitionIndex = 43433u;
#pragma pack(push, 1)
class NKIJFPHFJCO : public ::Il2CppObject {
public:
    ::CHGHIALKMFM* m_Mold_k_u_BackingField; // 0x10
    ::Il2CppObject* OCJPDEKJKPF; // 0x18
    ::System::Action* OnTransformChanged; // 0x20
    ::System::Action* OnBuffedLinesChanged; // 0x28
    ::System::Action* OnIsAttributesBuffedChanged; // 0x30
    ::PLHLAIJKMOD PDJGEDNLBKJ; // 0x38
    ::System::Boolean MIKABFCDCGK; // 0x44
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0x45
    ::std::uint8_t _tail_pad_0x46[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E538390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mold = ::CHGHIALKMFM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mold { static constexpr ::std::uintptr_t rva = 0x1E537AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mold"; using Fn = Fn_get_Mold; };
    ::CHGHIALKMFM* get_Mold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_GET_MOLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHGHIALKMFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_GET_MOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mold = ::System::Void (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_set_Mold { static constexpr ::std::uintptr_t rva = 0x1E537AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mold"; using Fn = Fn_set_Mold; };
    ::System::Void set_Mold(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_SET_MOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_SET_MOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLPLAFPIJPC = ::PLHLAIJKMOD (*)(void*, const ::MethodInfo*);
    struct Hook_BLPLAFPIJPC { static constexpr ::std::uintptr_t rva = 0x1E537AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLPLAFPIJPC"; using Fn = Fn_BLPLAFPIJPC; };
    ::PLHLAIJKMOD BLPLAFPIJPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_BLPLAFPIJPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PLHLAIJKMOD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_BLPLAFPIJPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEIHKIJPCPN = ::System::Void (*)(void*, ::PLHLAIJKMOD, const ::MethodInfo*);
    struct Hook_EEIHKIJPCPN { static constexpr ::std::uintptr_t rva = 0x1E537B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEIHKIJPCPN"; using Fn = Fn_EEIHKIJPCPN; };
    ::System::Void EEIHKIJPCPN(::PLHLAIJKMOD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_EEIHKIJPCPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLHLAIJKMOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_EEIHKIJPCPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnTransformChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnTransformChanged { static constexpr ::std::uintptr_t rva = 0x1E537C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnTransformChanged"; using Fn = Fn_add_OnTransformChanged; };
    ::System::Void add_OnTransformChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_ADD_ONTRANSFORMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_ADD_ONTRANSFORMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnTransformChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnTransformChanged { static constexpr ::std::uintptr_t rva = 0x1E537CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnTransformChanged"; using Fn = Fn_remove_OnTransformChanged; };
    ::System::Void remove_OnTransformChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_REMOVE_ONTRANSFORMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_REMOVE_ONTRANSFORMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0x1E537D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocked { static constexpr ::std::uintptr_t rva = 0x1E537D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocked"; using Fn = Fn_set_IsLocked; };
    ::System::Void set_IsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_SET_ISLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_SET_ISLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPGBPLIBIHE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPGBPLIBIHE { static constexpr ::std::uintptr_t rva = 0x1E537D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPGBPLIBIHE"; using Fn = Fn_OPGBPLIBIHE; };
    ::System::Boolean OPGBPLIBIHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_OPGBPLIBIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_OPGBPLIBIHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDKDFOGMIBP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MDKDFOGMIBP { static constexpr ::std::uintptr_t rva = 0x1E537DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKDFOGMIBP"; using Fn = Fn_MDKDFOGMIBP; };
    ::System::Void MDKDFOGMIBP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_MDKDFOGMIBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_MDKDFOGMIBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnIsAttributesBuffedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnIsAttributesBuffedChanged { static constexpr ::std::uintptr_t rva = 0x1E537E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnIsAttributesBuffedChanged"; using Fn = Fn_add_OnIsAttributesBuffedChanged; };
    ::System::Void add_OnIsAttributesBuffedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_ADD_ONISATTRIBUTESBUFFEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_ADD_ONISATTRIBUTESBUFFEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnIsAttributesBuffedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnIsAttributesBuffedChanged { static constexpr ::std::uintptr_t rva = 0x1E537E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnIsAttributesBuffedChanged"; using Fn = Fn_remove_OnIsAttributesBuffedChanged; };
    ::System::Void remove_OnIsAttributesBuffedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_REMOVE_ONISATTRIBUTESBUFFEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_REMOVE_ONISATTRIBUTESBUFFEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABNGKKDHIDM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ABNGKKDHIDM { static constexpr ::std::uintptr_t rva = 0x1E537ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABNGKKDHIDM"; using Fn = Fn_ABNGKKDHIDM; };
    ::Il2CppObject* ABNGKKDHIDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_ABNGKKDHIDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_ABNGKKDHIDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDLGBMGMKDF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HDLGBMGMKDF { static constexpr ::std::uintptr_t rva = 0x1E537F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDLGBMGMKDF"; using Fn = Fn_HDLGBMGMKDF; };
    ::System::Void HDLGBMGMKDF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_HDLGBMGMKDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_HDLGBMGMKDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnBuffedLinesChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnBuffedLinesChanged { static constexpr ::std::uintptr_t rva = 0x1E5380B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnBuffedLinesChanged"; using Fn = Fn_add_OnBuffedLinesChanged; };
    ::System::Void add_OnBuffedLinesChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_ADD_ONBUFFEDLINESCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_ADD_ONBUFFEDLINESCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnBuffedLinesChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnBuffedLinesChanged { static constexpr ::std::uintptr_t rva = 0x1E538110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnBuffedLinesChanged"; using Fn = Fn_remove_OnBuffedLinesChanged; };
    ::System::Void remove_OnBuffedLinesChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_REMOVE_ONBUFFEDLINESCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_REMOVE_ONBUFFEDLINESCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFLEJEAGNCH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MFLEJEAGNCH { static constexpr ::std::uintptr_t rva = 0x1E538170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFLEJEAGNCH"; using Fn = Fn_MFLEJEAGNCH; };
    ::Il2CppObject* MFLEJEAGNCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_MFLEJEAGNCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_MFLEJEAGNCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFECKCDCFJP = ::System::Void (*)(void*, ::UnityEngine::Vector2Int*, ::RPG::Client::MechCraft::MechCraftRotationType*, const ::MethodInfo*);
    struct Hook_JFECKCDCFJP { static constexpr ::std::uintptr_t rva = 0x1E538260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFECKCDCFJP"; using Fn = Fn_JFECKCDCFJP; };
    ::System::Void JFECKCDCFJP(::UnityEngine::Vector2Int* a1, ::RPG::Client::MechCraft::MechCraftRotationType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIJFPHFJCO_JFECKCDCFJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int*, ::RPG::Client::MechCraft::MechCraftRotationType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIJFPHFJCO_JFECKCDCFJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKIJFPHFJCO) == 0x48, "NKIJFPHFJCO size mismatch");
static_assert(offsetof(NKIJFPHFJCO, m_Mold_k_u_BackingField) == 0x10, "NKIJFPHFJCO.m_Mold_k_u_BackingField offset mismatch");
static_assert(offsetof(NKIJFPHFJCO, OCJPDEKJKPF) == 0x18, "NKIJFPHFJCO.OCJPDEKJKPF offset mismatch");
static_assert(offsetof(NKIJFPHFJCO, OnTransformChanged) == 0x20, "NKIJFPHFJCO.OnTransformChanged offset mismatch");
static_assert(offsetof(NKIJFPHFJCO, OnBuffedLinesChanged) == 0x28, "NKIJFPHFJCO.OnBuffedLinesChanged offset mismatch");
static_assert(offsetof(NKIJFPHFJCO, OnIsAttributesBuffedChanged) == 0x30, "NKIJFPHFJCO.OnIsAttributesBuffedChanged offset mismatch");
static_assert(offsetof(NKIJFPHFJCO, PDJGEDNLBKJ) == 0x38, "NKIJFPHFJCO.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(NKIJFPHFJCO, MIKABFCDCGK) == 0x44, "NKIJFPHFJCO.MIKABFCDCGK offset mismatch");
static_assert(offsetof(NKIJFPHFJCO, m_IsLocked_k_u_BackingField) == 0x45, "NKIJFPHFJCO.m_IsLocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
