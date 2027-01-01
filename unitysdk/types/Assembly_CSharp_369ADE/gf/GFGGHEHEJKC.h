#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/Collision2DPairState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"

#define GFGGHEHEJKC_CTOR_OFFSET UNITYSDK_OFFSET(0x17481140)
#define GFGGHEHEJKC_CLEAR_OFFSET UNITYSDK_OFFSET(0x17481040)
#define GFGGHEHEJKC_NEACLNIKMHO_OFFSET UNITYSDK_OFFSET(0x17481090)
#define GFGGHEHEJKC_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0x174810F0)

namespace offsets {
struct GFGGHEHEJKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55969u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDLGPNDLDFN = 0x10u;
    static constexpr ::std::size_t kField_MJPCDKHPGIJ = 0x18u;
    static constexpr ::std::size_t kField_OBADDJMDKIP = 0x20u;
    static constexpr ::std::size_t kField_BAMHHKAPJBG = 0x30u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17481140u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17481040u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_NEACLNIKMHO = 0x17481090u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0x174810F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFGGHEHEJKC_TypeDefinitionIndex = 55969u;
#pragma pack(push, 1)
class GFGGHEHEJKC : public ::Il2CppObject {
public:
    ::FPNHGPEICOG* LDLGPNDLDFN; // 0x10
    ::FPNHGPEICOG* MJPCDKHPGIJ; // 0x18
    ::RPG::GameCore::FixVec2 OBADDJMDKIP; // 0x20
    ::System::UInt64 BAMHHKAPJBG; // 0x30
    ::RPG::GameCore::Collision2DPairState MEPFOEEGBEA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17481140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGGHEHEJKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGGHEHEJKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17481040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGGHEHEJKC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGGHEHEJKC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NEACLNIKMHO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NEACLNIKMHO { static constexpr ::std::uintptr_t rva = 0x17481090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEACLNIKMHO"; using Fn = Fn_NEACLNIKMHO; };
    ::System::Void NEACLNIKMHO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGGHEHEJKC_NEACLNIKMHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGGHEHEJKC_NEACLNIKMHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0x174810F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGGHEHEJKC_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGGHEHEJKC_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFGGHEHEJKC) == 0x40, "GFGGHEHEJKC size mismatch");
static_assert(offsetof(GFGGHEHEJKC, LDLGPNDLDFN) == 0x10, "GFGGHEHEJKC.LDLGPNDLDFN offset mismatch");
static_assert(offsetof(GFGGHEHEJKC, MJPCDKHPGIJ) == 0x18, "GFGGHEHEJKC.MJPCDKHPGIJ offset mismatch");
static_assert(offsetof(GFGGHEHEJKC, OBADDJMDKIP) == 0x20, "GFGGHEHEJKC.OBADDJMDKIP offset mismatch");
static_assert(offsetof(GFGGHEHEJKC, BAMHHKAPJBG) == 0x30, "GFGGHEHEJKC.BAMHHKAPJBG offset mismatch");
static_assert(offsetof(GFGGHEHEJKC, MEPFOEEGBEA) == 0x38, "GFGGHEHEJKC.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
