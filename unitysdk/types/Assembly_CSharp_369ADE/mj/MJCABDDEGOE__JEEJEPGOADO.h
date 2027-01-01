#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJCABDDEGOE_JEEJEPGOADO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9AC710)
#define MJCABDDEGOE_JEEJEPGOADO_GET_DRAWRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC720)
#define MJCABDDEGOE_JEEJEPGOADO_GET_STRAIGHTRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC7C0)
#define MJCABDDEGOE_JEEJEPGOADO_GET_TURNRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC810)
#define MJCABDDEGOE_JEEJEPGOADO_GET_ROLLBACKRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC860)
#define MJCABDDEGOE_JEEJEPGOADO_ODBFGCABKEJ_OFFSET UNITYSDK_OFFSET(0xC9A85F0)

namespace offsets {
struct MJCABDDEGOE__JEEJEPGOADO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64951u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLBDJHIFGOI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9AC710u;
    static constexpr ::std::uintptr_t kRva_get_DrawRatio = 0xC9AC720u;
    static constexpr int kSlot_get_DrawRatio = 4;
    static constexpr ::std::uintptr_t kRva_get_StraightRatio = 0xC9AC7C0u;
    static constexpr int kSlot_get_StraightRatio = 5;
    static constexpr ::std::uintptr_t kRva_get_TurnRatio = 0xC9AC810u;
    static constexpr int kSlot_get_TurnRatio = 6;
    static constexpr ::std::uintptr_t kRva_get_RollbackRatio = 0xC9AC860u;
    static constexpr int kSlot_get_RollbackRatio = 7;
    static constexpr ::std::uintptr_t kRva_ODBFGCABKEJ = 0xC9A85F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJCABDDEGOE__JEEJEPGOADO_TypeDefinitionIndex = 64951u;
#pragma pack(push, 1)
class MJCABDDEGOE__JEEJEPGOADO : public ::Il2CppObject {
public:
    ::BNLKJLFCLOI* PLBDJHIFGOI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9AC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCABDDEGOE_JEEJEPGOADO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCABDDEGOE_JEEJEPGOADO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrawRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawRatio { static constexpr ::std::uintptr_t rva = 0xC9AC720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DrawRatio"; using Fn = Fn_get_DrawRatio; };
    ::System::Single get_DrawRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCABDDEGOE_JEEJEPGOADO_GET_DRAWRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCABDDEGOE_JEEJEPGOADO_GET_DRAWRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_DrawRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_StraightRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StraightRatio { static constexpr ::std::uintptr_t rva = 0xC9AC7C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_StraightRatio"; using Fn = Fn_get_StraightRatio; };
    ::System::Single get_StraightRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCABDDEGOE_JEEJEPGOADO_GET_STRAIGHTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCABDDEGOE_JEEJEPGOADO_GET_STRAIGHTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_StraightRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TurnRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnRatio { static constexpr ::std::uintptr_t rva = 0xC9AC810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TurnRatio"; using Fn = Fn_get_TurnRatio; };
    ::System::Single get_TurnRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCABDDEGOE_JEEJEPGOADO_GET_TURNRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCABDDEGOE_JEEJEPGOADO_GET_TURNRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_TurnRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_RollbackRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollbackRatio { static constexpr ::std::uintptr_t rva = 0xC9AC860u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_RollbackRatio"; using Fn = Fn_get_RollbackRatio; };
    ::System::Single get_RollbackRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCABDDEGOE_JEEJEPGOADO_GET_ROLLBACKRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCABDDEGOE_JEEJEPGOADO_GET_ROLLBACKRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_RollbackRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ODBFGCABKEJ = ::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*);
    struct Hook_ODBFGCABKEJ { static constexpr ::std::uintptr_t rva = 0xC9A85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODBFGCABKEJ"; using Fn = Fn_ODBFGCABKEJ; };
    ::System::Void ODBFGCABKEJ(::BNLKJLFCLOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCABDDEGOE_JEEJEPGOADO_ODBFGCABKEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCABDDEGOE_JEEJEPGOADO_ODBFGCABKEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJCABDDEGOE__JEEJEPGOADO) == 0x18, "MJCABDDEGOE__JEEJEPGOADO size mismatch");
static_assert(offsetof(MJCABDDEGOE__JEEJEPGOADO, PLBDJHIFGOI) == 0x10, "MJCABDDEGOE__JEEJEPGOADO.PLBDJHIFGOI offset mismatch");
UNITYSDK_DIAG_POP
