#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAKLAIAGKDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5ED7B0)
#define GAKLAIAGKDN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E5ED720)
#define GAKLAIAGKDN_ISMATCHIMPL_OFFSET UNITYSDK_OFFSET(0x1E5ED7D0)

namespace offsets {
struct GAKLAIAGKDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39005u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJMPDKNIBJI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5ED7B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E5ED720u;
    static constexpr ::std::uintptr_t kRva_IsMatchImpl = 0x1E5ED7D0u;
    static constexpr int kSlot_IsMatchImpl = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAKLAIAGKDN_TypeDefinitionIndex = 39005u;
#pragma pack(push, 1)
class GAKLAIAGKDN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::System::UInt32 MJMPDKNIBJI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceEnterStatePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5ED7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CakeRaceEnterStatePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKLAIAGKDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceEnterStatePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKLAIAGKDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GAKLAIAGKDN* (*)(::RPG::GameCore::CakeRaceEnterStatePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E5ED720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GAKLAIAGKDN* BPLPBPMEODA(::RPG::GameCore::CakeRaceEnterStatePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKLAIAGKDN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GAKLAIAGKDN* (*)(::RPG::GameCore::CakeRaceEnterStatePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKLAIAGKDN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMatchImpl = ::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_IsMatchImpl { static constexpr ::std::uintptr_t rva = 0x1E5ED7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsMatchImpl"; using Fn = Fn_IsMatchImpl; };
    ::System::Boolean IsMatchImpl(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKLAIAGKDN_ISMATCHIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKLAIAGKDN_ISMATCHIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMatchImpl(::IFBFJDCECML* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAKLAIAGKDN) == 0x28, "GAKLAIAGKDN size mismatch");
static_assert(offsetof(GAKLAIAGKDN, MJMPDKNIBJI) == 0x20, "GAKLAIAGKDN.MJMPDKNIBJI offset mismatch");
UNITYSDK_DIAG_POP
