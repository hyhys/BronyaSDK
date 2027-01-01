#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJCABDDEGOE_KJMFHPGIFLO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9AC700)
#define MJCABDDEGOE_KJMFHPGIFLO_GET_DRAWRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC8C0)
#define MJCABDDEGOE_KJMFHPGIFLO_GET_STRAIGHTRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC910)
#define MJCABDDEGOE_KJMFHPGIFLO_GET_TURNRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC960)
#define MJCABDDEGOE_KJMFHPGIFLO_GET_ROLLBACKRATIO_OFFSET UNITYSDK_OFFSET(0xC9AC9B0)

namespace offsets {
struct MJCABDDEGOE__KJMFHPGIFLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64950u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9AC700u;
    static constexpr ::std::uintptr_t kRva_get_DrawRatio = 0xC9AC8C0u;
    static constexpr int kSlot_get_DrawRatio = 4;
    static constexpr ::std::uintptr_t kRva_get_StraightRatio = 0xC9AC910u;
    static constexpr int kSlot_get_StraightRatio = 5;
    static constexpr ::std::uintptr_t kRva_get_TurnRatio = 0xC9AC960u;
    static constexpr int kSlot_get_TurnRatio = 6;
    static constexpr ::std::uintptr_t kRva_get_RollbackRatio = 0xC9AC9B0u;
    static constexpr int kSlot_get_RollbackRatio = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJCABDDEGOE__KJMFHPGIFLO_TypeDefinitionIndex = 64950u;
#pragma pack(push, 1)
class MJCABDDEGOE__KJMFHPGIFLO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9AC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCABDDEGOE_KJMFHPGIFLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCABDDEGOE_KJMFHPGIFLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrawRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawRatio { static constexpr ::std::uintptr_t rva = 0xC9AC8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DrawRatio"; using Fn = Fn_get_DrawRatio; };
    ::System::Single get_DrawRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCABDDEGOE_KJMFHPGIFLO_GET_DRAWRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCABDDEGOE_KJMFHPGIFLO_GET_DRAWRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_DrawRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_StraightRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StraightRatio { static constexpr ::std::uintptr_t rva = 0xC9AC910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_StraightRatio"; using Fn = Fn_get_StraightRatio; };
    ::System::Single get_StraightRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCABDDEGOE_KJMFHPGIFLO_GET_STRAIGHTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCABDDEGOE_KJMFHPGIFLO_GET_STRAIGHTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_StraightRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TurnRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnRatio { static constexpr ::std::uintptr_t rva = 0xC9AC960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TurnRatio"; using Fn = Fn_get_TurnRatio; };
    ::System::Single get_TurnRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCABDDEGOE_KJMFHPGIFLO_GET_TURNRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCABDDEGOE_KJMFHPGIFLO_GET_TURNRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_TurnRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_RollbackRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollbackRatio { static constexpr ::std::uintptr_t rva = 0xC9AC9B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_RollbackRatio"; using Fn = Fn_get_RollbackRatio; };
    ::System::Single get_RollbackRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCABDDEGOE_KJMFHPGIFLO_GET_ROLLBACKRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCABDDEGOE_KJMFHPGIFLO_GET_ROLLBACKRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_RollbackRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJCABDDEGOE__KJMFHPGIFLO) == 0x10, "MJCABDDEGOE__KJMFHPGIFLO size mismatch");
UNITYSDK_DIAG_POP
