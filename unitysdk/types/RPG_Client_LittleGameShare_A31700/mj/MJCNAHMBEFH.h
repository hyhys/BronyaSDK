#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJCNAHMBEFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E712210)
#define MJCNAHMBEFH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E712180)
#define MJCNAHMBEFH_ISMATCHIMPL_OFFSET UNITYSDK_OFFSET(0x1E712230)

namespace offsets {
struct MJCNAHMBEFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39003u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E712210u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E712180u;
    static constexpr ::std::uintptr_t kRva_IsMatchImpl = 0x1E712230u;
    static constexpr int kSlot_IsMatchImpl = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJCNAHMBEFH_TypeDefinitionIndex = 39003u;
#pragma pack(push, 1)
class MJCNAHMBEFH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceGamePropertyComparePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E712210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CakeRaceGamePropertyComparePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCNAHMBEFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceGamePropertyComparePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCNAHMBEFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MJCNAHMBEFH* (*)(::RPG::GameCore::CakeRaceGamePropertyComparePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E712180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MJCNAHMBEFH* BPLPBPMEODA(::RPG::GameCore::CakeRaceGamePropertyComparePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCNAHMBEFH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJCNAHMBEFH* (*)(::RPG::GameCore::CakeRaceGamePropertyComparePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCNAHMBEFH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMatchImpl = ::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_IsMatchImpl { static constexpr ::std::uintptr_t rva = 0x1E712230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsMatchImpl"; using Fn = Fn_IsMatchImpl; };
    ::System::Boolean IsMatchImpl(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCNAHMBEFH_ISMATCHIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCNAHMBEFH_ISMATCHIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMatchImpl(::IFBFJDCECML* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
