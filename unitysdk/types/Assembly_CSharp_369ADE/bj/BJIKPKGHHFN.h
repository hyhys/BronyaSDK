#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJIKPKGHHFN_CTOR_OFFSET UNITYSDK_OFFSET(0xC802C80)
#define BJIKPKGHHFN_PMBCMBBAJEE_OFFSET UNITYSDK_OFFSET(0xC8028B0)
#define BJIKPKGHHFN_CLEAR_OFFSET UNITYSDK_OFFSET(0xC802B30)
#define BJIKPKGHHFN_SWITCHSTATE_OFFSET UNITYSDK_OFFSET(0xC802BB0)

namespace offsets {
struct BJIKPKGHHFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80687u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKGGBEAELPE = 0x28u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC802C80u;
    static constexpr ::std::uintptr_t kRva_PMBCMBBAJEE = 0xC8028B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC802B30u;
    static constexpr int kSlot_Clear = 9;
    static constexpr ::std::uintptr_t kRva_SwitchState = 0xC802BB0u;
    static constexpr int kSlot_SwitchState = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJIKPKGHHFN_TypeDefinitionIndex = 80687u;
#pragma pack(push, 1)
class BJIKPKGHHFN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::PEEDLCHFAFL* FKGGBEAELPE; // 0x28
    ::HIOEAKHGILF* GGKGFABFGFE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC802C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKPKGHHFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKPKGHHFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMBCMBBAJEE = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_PMBCMBBAJEE { static constexpr ::std::uintptr_t rva = 0xC8028B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMBCMBBAJEE"; using Fn = Fn_PMBCMBBAJEE; };
    ::System::Void PMBCMBBAJEE(::HIOEAKHGILF* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKPKGHHFN_PMBCMBBAJEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKPKGHHFN_PMBCMBBAJEE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC802B30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKPKGHHFN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKPKGHHFN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SwitchState = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FiveDim::GarbageBinState, const ::MethodInfo*);
    struct Hook_SwitchState { static constexpr ::std::uintptr_t rva = 0xC802BB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SwitchState"; using Fn = Fn_SwitchState; };
    ::System::Boolean SwitchState(::RPG::Client::LittleGame::FiveDim::GarbageBinState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKPKGHHFN_SWITCHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FiveDim::GarbageBinState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKPKGHHFN_SWITCHSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SwitchState(::RPG::Client::LittleGame::FiveDim::GarbageBinState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJIKPKGHHFN) == 0x38, "BJIKPKGHHFN size mismatch");
static_assert(offsetof(BJIKPKGHHFN, FKGGBEAELPE) == 0x28, "BJIKPKGHHFN.FKGGBEAELPE offset mismatch");
static_assert(offsetof(BJIKPKGHHFN, GGKGFABFGFE) == 0x30, "BJIKPKGHHFN.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
