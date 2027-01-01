#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BEFICCNFBPC_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE7C70)
#define BEFICCNFBPC_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xBEE7C80)
#define BEFICCNFBPC_MEDLNGKACMG_OFFSET UNITYSDK_OFFSET(0xBEE7CD0)
#define BEFICCNFBPC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBEE7D30)

namespace offsets {
struct BEFICCNFBPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65120u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE7C70u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xBEE7C80u;
    static constexpr int kSlot_PKADDEPKJFN = 6;
    static constexpr ::std::uintptr_t kRva_MEDLNGKACMG = 0xBEE7CD0u;
    static constexpr int kSlot_MEDLNGKACMG = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBEE7D30u;
    static constexpr int kSlot_KHGIKBFDLFB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEFICCNFBPC_TypeDefinitionIndex = 65120u;
#pragma pack(push, 1)
class BEFICCNFBPC : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint AIKAPJELHNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFICCNFBPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFICCNFBPC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xBEE7C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::RPG::GameCore::FixPoint PKADDEPKJFN(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFICCNFBPC_PKADDEPKJFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFICCNFBPC_PKADDEPKJFN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_PKADDEPKJFN(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MEDLNGKACMG = ::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MEDLNGKACMG { static constexpr ::std::uintptr_t rva = 0xBEE7CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MEDLNGKACMG"; using Fn = Fn_MEDLNGKACMG; };
    ::OFAKEFLLHNP* MEDLNGKACMG(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFICCNFBPC_MEDLNGKACMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFICCNFBPC_MEDLNGKACMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OFAKEFLLHNP* CallVirtual_MEDLNGKACMG(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::OFAKEFLLHNP*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBEE7D30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFICCNFBPC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFICCNFBPC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEFICCNFBPC) == 0x18, "BEFICCNFBPC size mismatch");
static_assert(offsetof(BEFICCNFBPC, AIKAPJELHNK) == 0x10, "BEFICCNFBPC.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
