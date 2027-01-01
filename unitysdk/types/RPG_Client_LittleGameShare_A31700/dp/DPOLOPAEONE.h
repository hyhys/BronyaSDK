#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPOLOPAEONE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5BEFC0)
#define DPOLOPAEONE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E5BEF30)
#define DPOLOPAEONE_ISMATCHIMPL_OFFSET UNITYSDK_OFFSET(0x1E5BEFE0)

namespace offsets {
struct DPOLOPAEONE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39002u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5BEFC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E5BEF30u;
    static constexpr ::std::uintptr_t kRva_IsMatchImpl = 0x1E5BEFE0u;
    static constexpr int kSlot_IsMatchImpl = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPOLOPAEONE_TypeDefinitionIndex = 39002u;
#pragma pack(push, 1)
class DPOLOPAEONE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CakeRacePropertyComparePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5BEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CakeRacePropertyComparePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOLOPAEONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRacePropertyComparePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOLOPAEONE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DPOLOPAEONE* (*)(::RPG::GameCore::CakeRacePropertyComparePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E5BEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DPOLOPAEONE* BPLPBPMEODA(::RPG::GameCore::CakeRacePropertyComparePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOLOPAEONE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPOLOPAEONE* (*)(::RPG::GameCore::CakeRacePropertyComparePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOLOPAEONE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMatchImpl = ::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_IsMatchImpl { static constexpr ::std::uintptr_t rva = 0x1E5BEFE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsMatchImpl"; using Fn = Fn_IsMatchImpl; };
    ::System::Boolean IsMatchImpl(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOLOPAEONE_ISMATCHIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOLOPAEONE_ISMATCHIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMatchImpl(::IFBFJDCECML* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
