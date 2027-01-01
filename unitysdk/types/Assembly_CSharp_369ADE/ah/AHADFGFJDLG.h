#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMDKMIJLJFH.h"

#define AHADFGFJDLG_CTOR_OFFSET UNITYSDK_OFFSET(0xF57F440)
#define AHADFGFJDLG_JPHMMEHDLLA_OFFSET UNITYSDK_OFFSET(0xF57F450)
#define AHADFGFJDLG_HKELDKHOPGM_OFFSET UNITYSDK_OFFSET(0xF57F950)

namespace offsets {
struct AHADFGFJDLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81958u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF57F440u;
    static constexpr ::std::uintptr_t kRva_JPHMMEHDLLA = 0xF57F450u;
    static constexpr int kSlot_JPHMMEHDLLA = 7;
    static constexpr ::std::uintptr_t kRva_HKELDKHOPGM = 0xF57F950u;
    static constexpr int kSlot_HKELDKHOPGM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHADFGFJDLG_TypeDefinitionIndex = 81958u;
#pragma pack(push, 1)
class AHADFGFJDLG : public ::HMDKMIJLJFH {
public:
    using u_u_c = ::AHADFGFJDLG__u_u_c;
    ::HLJHGONOFIH* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJHGONOFIH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF57F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJHGONOFIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHADFGFJDLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJHGONOFIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHADFGFJDLG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPHMMEHDLLA = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelModifierContainerNode*, const ::MethodInfo*);
    struct Hook_JPHMMEHDLLA { static constexpr ::std::uintptr_t rva = 0xF57F450u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JPHMMEHDLLA"; using Fn = Fn_JPHMMEHDLLA; };
    ::System::Boolean JPHMMEHDLLA(::RPG::GameCore::ChimeraDuelModifierContainerNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHADFGFJDLG_JPHMMEHDLLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelModifierContainerNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHADFGFJDLG_JPHMMEHDLLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JPHMMEHDLLA(::RPG::GameCore::ChimeraDuelModifierContainerNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HKELDKHOPGM = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelBranchNode*, const ::MethodInfo*);
    struct Hook_HKELDKHOPGM { static constexpr ::std::uintptr_t rva = 0xF57F950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKELDKHOPGM"; using Fn = Fn_HKELDKHOPGM; };
    ::System::Boolean HKELDKHOPGM(::RPG::GameCore::ChimeraDuelBranchNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHADFGFJDLG_HKELDKHOPGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelBranchNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHADFGFJDLG_HKELDKHOPGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HKELDKHOPGM(::RPG::GameCore::ChimeraDuelBranchNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHADFGFJDLG) == 0x28, "AHADFGFJDLG size mismatch");
static_assert(offsetof(AHADFGFJDLG, EEFMDEHLLFI) == 0x20, "AHADFGFJDLG.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
