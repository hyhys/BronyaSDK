#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jp/JPEPPDMLPLG.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ABMCNKFAEHP_CTOR_OFFSET UNITYSDK_OFFSET(0xBAB66A0)
#define ABMCNKFAEHP_HOIEGOENFHG_OFFSET UNITYSDK_OFFSET(0xBAB6830)
#define ABMCNKFAEHP_MNAKIEOGPDK_OFFSET UNITYSDK_OFFSET(0xBAB68C0)

namespace offsets {
struct ABMCNKFAEHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56684u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGNOCCOBAGF = 0x10u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAB66A0u;
    static constexpr ::std::uintptr_t kRva_HOIEGOENFHG = 0xBAB6830u;
    static constexpr ::std::uintptr_t kRva_MNAKIEOGPDK = 0xBAB68C0u;
    static constexpr int kSlot_MNAKIEOGPDK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABMCNKFAEHP_TypeDefinitionIndex = 56684u;
#pragma pack(push, 1)
class ABMCNKFAEHP : public ::JPEPPDMLPLG {
public:
    ::Il2CppList<::BEMKNPIFMBI*>* JGNOCCOBAGF; // 0x10
    ::RPG::GameCore::AIDecisionBaseConfig* IGHAHBNLIJA; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AIDecisionBaseConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAB66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AIDecisionBaseConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMCNKFAEHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AIDecisionBaseConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMCNKFAEHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOIEGOENFHG = ::System::Single (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HOIEGOENFHG { static constexpr ::std::uintptr_t rva = 0xBAB6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOIEGOENFHG"; using Fn = Fn_HOIEGOENFHG; };
    ::System::Single HOIEGOENFHG(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMCNKFAEHP_HOIEGOENFHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMCNKFAEHP_HOIEGOENFHG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNAKIEOGPDK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MNAKIEOGPDK { static constexpr ::std::uintptr_t rva = 0xBAB68C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNAKIEOGPDK"; using Fn = Fn_MNAKIEOGPDK; };
    ::RPG::GameCore::FixPoint MNAKIEOGPDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMCNKFAEHP_MNAKIEOGPDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMCNKFAEHP_MNAKIEOGPDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MNAKIEOGPDK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABMCNKFAEHP) == 0x28, "ABMCNKFAEHP size mismatch");
static_assert(offsetof(ABMCNKFAEHP, JGNOCCOBAGF) == 0x10, "ABMCNKFAEHP.JGNOCCOBAGF offset mismatch");
static_assert(offsetof(ABMCNKFAEHP, IGHAHBNLIJA) == 0x18, "ABMCNKFAEHP.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(ABMCNKFAEHP, EEFMDEHLLFI) == 0x20, "ABMCNKFAEHP.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
