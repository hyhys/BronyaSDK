#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FLBIGOCMGBG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBCMHADMLOP.h"

#define FMGNDAMELLK_CTOR_OFFSET UNITYSDK_OFFSET(0x172BD420)
#define FMGNDAMELLK_ONUNINIT_OFFSET UNITYSDK_OFFSET(0x172BC8C0)
#define FMGNDAMELLK_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x172BCB40)
#define FMGNDAMELLK_GJDDHPOGIDD_OFFSET UNITYSDK_OFFSET(0x172BCE60)
#define FMGNDAMELLK_BFAHICIADIH_OFFSET UNITYSDK_OFFSET(0x172BCFB0)
#define FMGNDAMELLK_GET_NEEDLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x172BD3B0)
#define FMGNDAMELLK_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x172BD3C0)

namespace offsets {
struct FMGNDAMELLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62587u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPPAFKHGKGO = 0x20u;
    static constexpr ::std::size_t kField_m_NeedLateUpdate_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172BD420u;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0x172BC8C0u;
    static constexpr int kSlot_OnUninit = 5;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x172BCB40u;
    static constexpr int kSlot_DFFCHNLKELO = 7;
    static constexpr ::std::uintptr_t kRva_GJDDHPOGIDD = 0x172BCE60u;
    static constexpr ::std::uintptr_t kRva_BFAHICIADIH = 0x172BCFB0u;
    static constexpr ::std::uintptr_t kRva_get_NeedLateUpdate = 0x172BD3B0u;
    static constexpr int kSlot_get_NeedLateUpdate = 9;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x172BD3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMGNDAMELLK_TypeDefinitionIndex = 62587u;
#pragma pack(push, 1)
class FMGNDAMELLK : public ::HBCMHADMLOP {
public:
    using ODOAKBPDAHF = ::FMGNDAMELLK__ODOAKBPDAHF;
    ::Il2CppList<::FMGNDAMELLK__ODOAKBPDAHF*>* NPPAFKHGKGO; // 0x20
    ::System::Boolean m_NeedLateUpdate_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172BD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0x172BC8C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x172BCB40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GJDDHPOGIDD = ::System::Void (*)(void*, ::FLBIGOCMGBG, const ::MethodInfo*);
    struct Hook_GJDDHPOGIDD { static constexpr ::std::uintptr_t rva = 0x172BCE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDDHPOGIDD"; using Fn = Fn_GJDDHPOGIDD; };
    ::System::Void GJDDHPOGIDD(::FLBIGOCMGBG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_GJDDHPOGIDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLBIGOCMGBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_GJDDHPOGIDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFAHICIADIH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BFAHICIADIH { static constexpr ::std::uintptr_t rva = 0x172BCFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFAHICIADIH"; using Fn = Fn_BFAHICIADIH; };
    ::System::Void BFAHICIADIH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_BFAHICIADIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_BFAHICIADIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedLateUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedLateUpdate { static constexpr ::std::uintptr_t rva = 0x172BD3B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NeedLateUpdate"; using Fn = Fn_get_NeedLateUpdate; };
    ::System::Boolean get_NeedLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_GET_NEEDLATEUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_GET_NEEDLATEUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x172BD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMGNDAMELLK) == 0x30, "FMGNDAMELLK size mismatch");
static_assert(offsetof(FMGNDAMELLK, NPPAFKHGKGO) == 0x20, "FMGNDAMELLK.NPPAFKHGKGO offset mismatch");
static_assert(offsetof(FMGNDAMELLK, m_NeedLateUpdate_k_u_BackingField) == 0x28, "FMGNDAMELLK.m_NeedLateUpdate_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
