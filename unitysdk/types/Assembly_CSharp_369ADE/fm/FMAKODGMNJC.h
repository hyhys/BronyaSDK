#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APDMIIEDMLI__CBCAJHAHHNI.h"

#define FMAKODGMNJC_CTOR_OFFSET UNITYSDK_OFFSET(0x172A74B0)
#define FMAKODGMNJC_GET_CONDITIONPARAM_OFFSET UNITYSDK_OFFSET(0x172A7490)
#define FMAKODGMNJC_SET_CONDITIONPARAM_OFFSET UNITYSDK_OFFSET(0x172A74A0)
#define FMAKODGMNJC_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x172A74F0)
#define FMAKODGMNJC_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0x172A7550)
#define FMAKODGMNJC_MGFCPBINGNJ_OFFSET UNITYSDK_OFFSET(0x172A7690)

namespace offsets {
struct FMAKODGMNJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62326u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConditionParam_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A74B0u;
    static constexpr ::std::uintptr_t kRva_get_ConditionParam = 0x172A7490u;
    static constexpr ::std::uintptr_t kRva_set_ConditionParam = 0x172A74A0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x172A74F0u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0x172A7550u;
    static constexpr int kSlot_GIGJMNCIFMJ = 7;
    static constexpr ::std::uintptr_t kRva_MGFCPBINGNJ = 0x172A7690u;
    static constexpr int kSlot_MGFCPBINGNJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMAKODGMNJC_TypeDefinitionIndex = 62326u;
#pragma pack(push, 1)
class FMAKODGMNJC : public ::APDMIIEDMLI__CBCAJHAHHNI {
public:
    ::RPG::GameCore::ConditionParam* m_ConditionParam_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ConditionType, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ConditionType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMAKODGMNJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConditionType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMAKODGMNJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ConditionParam = ::RPG::GameCore::ConditionParam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionParam { static constexpr ::std::uintptr_t rva = 0x172A7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionParam"; using Fn = Fn_get_ConditionParam; };
    ::RPG::GameCore::ConditionParam* get_ConditionParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMAKODGMNJC_GET_CONDITIONPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ConditionParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMAKODGMNJC_GET_CONDITIONPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionParam = ::System::Void (*)(void*, ::RPG::GameCore::ConditionParam*, const ::MethodInfo*);
    struct Hook_set_ConditionParam { static constexpr ::std::uintptr_t rva = 0x172A74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionParam"; using Fn = Fn_set_ConditionParam; };
    ::System::Void set_ConditionParam(::RPG::GameCore::ConditionParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMAKODGMNJC_SET_CONDITIONPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConditionParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMAKODGMNJC_SET_CONDITIONPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x172A74F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMAKODGMNJC_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMAKODGMNJC_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0x172A7550u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMAKODGMNJC_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMAKODGMNJC_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MGFCPBINGNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFCPBINGNJ { static constexpr ::std::uintptr_t rva = 0x172A7690u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MGFCPBINGNJ"; using Fn = Fn_MGFCPBINGNJ; };
    ::System::Void MGFCPBINGNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMAKODGMNJC_MGFCPBINGNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMAKODGMNJC_MGFCPBINGNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFCPBINGNJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMAKODGMNJC) == 0x18, "FMAKODGMNJC size mismatch");
static_assert(offsetof(FMAKODGMNJC, m_ConditionParam_k_u_BackingField) == 0x10, "FMAKODGMNJC.m_ConditionParam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
