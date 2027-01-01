#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIFCLJJAOFJ.h"

#define FKPPEPDIFAG_CTOR_OFFSET UNITYSDK_OFFSET(0x17286180)
#define FKPPEPDIFAG_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x17285A00)
#define FKPPEPDIFAG_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x17285AA0)
#define FKPPEPDIFAG_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x17285C60)
#define FKPPEPDIFAG_KIHNEAOPLJC_OFFSET UNITYSDK_OFFSET(0x17285CF0)
#define FKPPEPDIFAG_KIHNEAOPLJC_OFFSET_2 UNITYSDK_OFFSET(0x17285D80)

namespace offsets {
struct FKPPEPDIFAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56018u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CABOBIEGMEM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17286180u;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x17285A00u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x17285AA0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x17285C60u;
    static constexpr ::std::uintptr_t kRva_KIHNEAOPLJC = 0x17285CF0u;
    static constexpr ::std::uintptr_t kRva_KIHNEAOPLJC_2 = 0x17285D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKPPEPDIFAG_TypeDefinitionIndex = 56018u;
#pragma pack(push, 1)
class FKPPEPDIFAG : public ::KIFCLJJAOFJ {
public:
    ::Il2CppList<::EDOELGFAKAL*>* CABOBIEGMEM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17286180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPPEPDIFAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPPEPDIFAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x17285A00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPPEPDIFAG_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPPEPDIFAG_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::EDOELGFAKAL*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x17285AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::EDOELGFAKAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPPEPDIFAG_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDOELGFAKAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPPEPDIFAG_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::EDOELGFAKAL*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x17285C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::EDOELGFAKAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPPEPDIFAG_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDOELGFAKAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPPEPDIFAG_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIHNEAOPLJC = ::System::Boolean (*)(void*, ::RPG::GameCore::AntiLockHPStrength, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_KIHNEAOPLJC { static constexpr ::std::uintptr_t rva = 0x17285CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIHNEAOPLJC"; using Fn = Fn_KIHNEAOPLJC; };
    ::System::Boolean KIHNEAOPLJC(::RPG::GameCore::AntiLockHPStrength a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPPEPDIFAG_KIHNEAOPLJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AntiLockHPStrength, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPPEPDIFAG_KIHNEAOPLJC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIHNEAOPLJC_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::AntiLockHPStrength, ::RPG::GameCore::FixPoint*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_KIHNEAOPLJC_2 { static constexpr ::std::uintptr_t rva = 0x17285D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIHNEAOPLJC"; using Fn = Fn_KIHNEAOPLJC_2; };
    ::System::Boolean KIHNEAOPLJC_2(::RPG::GameCore::AntiLockHPStrength a1, ::RPG::GameCore::FixPoint* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPPEPDIFAG_KIHNEAOPLJC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AntiLockHPStrength, ::RPG::GameCore::FixPoint*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPPEPDIFAG_KIHNEAOPLJC_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKPPEPDIFAG) == 0x28, "FKPPEPDIFAG size mismatch");
static_assert(offsetof(FKPPEPDIFAG, CABOBIEGMEM) == 0x20, "FKPPEPDIFAG.CABOBIEGMEM offset mismatch");
UNITYSDK_DIAG_POP
