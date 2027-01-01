#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ColorGradingMaskWhitelist__StageItem.h"

#define IKLIHOEDGBE_HPCFNLIODDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBE3DA30)
#define IKLIHOEDGBE_HPCFNLIODDJ_GET_ADDEDRENDERERS_OFFSET UNITYSDK_OFFSET(0xBE40E70)
#define IKLIHOEDGBE_HPCFNLIODDJ_GET_FADEPROGRESS_OFFSET UNITYSDK_OFFSET(0xBE40E80)
#define IKLIHOEDGBE_HPCFNLIODDJ_SET_FADEPROGRESS_OFFSET UNITYSDK_OFFSET(0xBE40E90)
#define IKLIHOEDGBE_HPCFNLIODDJ_JJCONIFJPHO_OFFSET UNITYSDK_OFFSET(0xBE40EA0)
#define IKLIHOEDGBE_HPCFNLIODDJ_GLIEEBOHHGN_OFFSET UNITYSDK_OFFSET(0xBE40EF0)

namespace offsets {
struct IKLIHOEDGBE__HPCFNLIODDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63250u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AddedRenderers_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_CCLEEEJCMIH = 0x18u;
    static constexpr ::std::size_t kField_IPMPNPPGHCP = 0x20u;
    static constexpr ::std::size_t kField_m_FadeProgress_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE3DA30u;
    static constexpr ::std::uintptr_t kRva_get_AddedRenderers = 0xBE40E70u;
    static constexpr int kSlot_get_AddedRenderers = 7;
    static constexpr ::std::uintptr_t kRva_get_FadeProgress = 0xBE40E80u;
    static constexpr int kSlot_get_FadeProgress = 5;
    static constexpr ::std::uintptr_t kRva_set_FadeProgress = 0xBE40E90u;
    static constexpr int kSlot_set_FadeProgress = 6;
    static constexpr ::std::uintptr_t kRva_JJCONIFJPHO = 0xBE40EA0u;
    static constexpr int kSlot_JJCONIFJPHO = 4;
    static constexpr ::std::uintptr_t kRva_GLIEEBOHHGN = 0xBE40EF0u;
    static constexpr int kSlot_GLIEEBOHHGN = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKLIHOEDGBE__HPCFNLIODDJ_TypeDefinitionIndex = 63250u;
#pragma pack(push, 1)
class IKLIHOEDGBE__HPCFNLIODDJ : public ::Il2CppObject {
public:
    ::Il2CppObject* m_AddedRenderers_k_u_BackingField; // 0x10
    ::UnityEngine::GameObject* CCLEEEJCMIH; // 0x18
    ::RPGTools::Timeline::ColorGradingMaskWhitelist__StageItem IPMPNPPGHCP; // 0x20
    ::System::Single m_FadeProgress_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE3DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_HPCFNLIODDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_HPCFNLIODDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddedRenderers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddedRenderers { static constexpr ::std::uintptr_t rva = 0xBE40E70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_AddedRenderers"; using Fn = Fn_get_AddedRenderers; };
    ::Il2CppObject* get_AddedRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_HPCFNLIODDJ_GET_ADDEDRENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_HPCFNLIODDJ_GET_ADDEDRENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AddedRenderers() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_FadeProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeProgress { static constexpr ::std::uintptr_t rva = 0xBE40E80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FadeProgress"; using Fn = Fn_get_FadeProgress; };
    ::System::Single get_FadeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_HPCFNLIODDJ_GET_FADEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_HPCFNLIODDJ_GET_FADEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_FadeProgress() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_FadeProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FadeProgress { static constexpr ::std::uintptr_t rva = 0xBE40E90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_FadeProgress"; using Fn = Fn_set_FadeProgress; };
    ::System::Void set_FadeProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_HPCFNLIODDJ_SET_FADEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_HPCFNLIODDJ_SET_FADEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_FadeProgress(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_JJCONIFJPHO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JJCONIFJPHO { static constexpr ::std::uintptr_t rva = 0xBE40EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJCONIFJPHO"; using Fn = Fn_JJCONIFJPHO; };
    ::System::Single JJCONIFJPHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_HPCFNLIODDJ_JJCONIFJPHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_HPCFNLIODDJ_JJCONIFJPHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_JJCONIFJPHO() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GLIEEBOHHGN = ::System::Void (*)(void*, ::Il2CppList<::DEBEAKKOHLN*>*, const ::MethodInfo*);
    struct Hook_GLIEEBOHHGN { static constexpr ::std::uintptr_t rva = 0xBE40EF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GLIEEBOHHGN"; using Fn = Fn_GLIEEBOHHGN; };
    ::System::Void GLIEEBOHHGN(::Il2CppList<::DEBEAKKOHLN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_HPCFNLIODDJ_GLIEEBOHHGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DEBEAKKOHLN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_HPCFNLIODDJ_GLIEEBOHHGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GLIEEBOHHGN(::Il2CppList<::DEBEAKKOHLN*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKLIHOEDGBE__HPCFNLIODDJ) == 0x40, "IKLIHOEDGBE__HPCFNLIODDJ size mismatch");
static_assert(offsetof(IKLIHOEDGBE__HPCFNLIODDJ, m_AddedRenderers_k_u_BackingField) == 0x10, "IKLIHOEDGBE__HPCFNLIODDJ.m_AddedRenderers_k_u_BackingField offset mismatch");
static_assert(offsetof(IKLIHOEDGBE__HPCFNLIODDJ, CCLEEEJCMIH) == 0x18, "IKLIHOEDGBE__HPCFNLIODDJ.CCLEEEJCMIH offset mismatch");
static_assert(offsetof(IKLIHOEDGBE__HPCFNLIODDJ, IPMPNPPGHCP) == 0x20, "IKLIHOEDGBE__HPCFNLIODDJ.IPMPNPPGHCP offset mismatch");
static_assert(offsetof(IKLIHOEDGBE__HPCFNLIODDJ, m_FadeProgress_k_u_BackingField) == 0x38, "IKLIHOEDGBE__HPCFNLIODDJ.m_FadeProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
