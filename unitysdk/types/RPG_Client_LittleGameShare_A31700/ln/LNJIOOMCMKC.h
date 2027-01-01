#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNJIOOMCMKC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E706310)
#define LNJIOOMCMKC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E706320)
#define LNJIOOMCMKC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E706360)
#define LNJIOOMCMKC_AIBHMGMBHCB_OFFSET UNITYSDK_OFFSET(0x1E7063A0)
#define LNJIOOMCMKC_HNJBDFHEAAI_OFFSET UNITYSDK_OFFSET(0x1E7067E0)
#define LNJIOOMCMKC_JOLFLGKGKPI_OFFSET UNITYSDK_OFFSET(0x1E706550)

namespace offsets {
struct LNJIOOMCMKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38120u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_CCPHCIBGFJB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E706310u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E706320u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E706360u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_AIBHMGMBHCB = 0x1E7063A0u;
    static constexpr ::std::uintptr_t kRva_HNJBDFHEAAI = 0x1E7067E0u;
    static constexpr ::std::uintptr_t kRva_JOLFLGKGKPI = 0x1E706550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNJIOOMCMKC_TypeDefinitionIndex = 38120u;
#pragma pack(push, 1)
class LNJIOOMCMKC : public ::Il2CppObject {
public:
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x10
    ::GGDIMKDOIGA* CCPHCIBGFJB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E706310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGDIMKDOIGA* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJIOOMCMKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJIOOMCMKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E706320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJIOOMCMKC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJIOOMCMKC_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E706360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJIOOMCMKC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJIOOMCMKC_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AIBHMGMBHCB = ::RPG::GameCore::DiceCombatNotAvatarPreviewConfig* (*)(void*, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, const ::MethodInfo*);
    struct Hook_AIBHMGMBHCB { static constexpr ::std::uintptr_t rva = 0x1E7063A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBHMGMBHCB"; using Fn = Fn_AIBHMGMBHCB; };
    ::RPG::GameCore::DiceCombatNotAvatarPreviewConfig* AIBHMGMBHCB(::RPG::GameCore::DiceCombatSkillPreviewInvokeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJIOOMCMKC_AIBHMGMBHCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatNotAvatarPreviewConfig* (*)(void*, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJIOOMCMKC_AIBHMGMBHCB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNJBDFHEAAI = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_HNJBDFHEAAI { static constexpr ::std::uintptr_t rva = 0x1E7067E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJBDFHEAAI"; using Fn = Fn_HNJBDFHEAAI; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* HNJBDFHEAAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJIOOMCMKC_HNJBDFHEAAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJIOOMCMKC_HNJBDFHEAAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOLFLGKGKPI = ::RPG::GameCore::ActivityDiceCombatSpecialRuleRow* (*)(void*, const ::MethodInfo*);
    struct Hook_JOLFLGKGKPI { static constexpr ::std::uintptr_t rva = 0x1E706550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOLFLGKGKPI"; using Fn = Fn_JOLFLGKGKPI; };
    ::RPG::GameCore::ActivityDiceCombatSpecialRuleRow* JOLFLGKGKPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJIOOMCMKC_JOLFLGKGKPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityDiceCombatSpecialRuleRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJIOOMCMKC_JOLFLGKGKPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNJIOOMCMKC) == 0x20, "LNJIOOMCMKC size mismatch");
static_assert(offsetof(LNJIOOMCMKC, EEFMDEHLLFI) == 0x10, "LNJIOOMCMKC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(LNJIOOMCMKC, CCPHCIBGFJB) == 0x18, "LNJIOOMCMKC.CCPHCIBGFJB offset mismatch");
UNITYSDK_DIAG_POP
