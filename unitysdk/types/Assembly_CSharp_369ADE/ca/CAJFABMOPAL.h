#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAJFABMOPAL_CTOR_OFFSET UNITYSDK_OFFSET(0xD535C50)
#define CAJFABMOPAL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD535BE0)
#define CAJFABMOPAL_BJGKHOJINFH_OFFSET UNITYSDK_OFFSET(0xD535C80)
#define CAJFABMOPAL_MJDEIPBNMOB_OFFSET UNITYSDK_OFFSET(0xD535CD0)

namespace offsets {
struct CAJFABMOPAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71322u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLNFAODGPMD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD535C50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD535BE0u;
    static constexpr ::std::uintptr_t kRva_BJGKHOJINFH = 0xD535C80u;
    static constexpr ::std::uintptr_t kRva_MJDEIPBNMOB = 0xD535CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAJFABMOPAL_TypeDefinitionIndex = 71322u;
#pragma pack(push, 1)
class CAJFABMOPAL : public ::Il2CppObject {
public:
    ::RPG::Client::ConditionChecker* OLNFAODGPMD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MapEntranceUnlockRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD535C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MapEntranceUnlockRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJFABMOPAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MapEntranceUnlockRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJFABMOPAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CAJFABMOPAL* (*)(::RPG::GameCore::MapEntranceUnlockRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD535BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CAJFABMOPAL* BPLPBPMEODA(::RPG::GameCore::MapEntranceUnlockRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJFABMOPAL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAJFABMOPAL* (*)(::RPG::GameCore::MapEntranceUnlockRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJFABMOPAL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BJGKHOJINFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJGKHOJINFH { static constexpr ::std::uintptr_t rva = 0xD535C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJGKHOJINFH"; using Fn = Fn_BJGKHOJINFH; };
    ::System::Void BJGKHOJINFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJFABMOPAL_BJGKHOJINFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJFABMOPAL_BJGKHOJINFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJDEIPBNMOB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MJDEIPBNMOB { static constexpr ::std::uintptr_t rva = 0xD535CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDEIPBNMOB"; using Fn = Fn_MJDEIPBNMOB; };
    ::System::Boolean MJDEIPBNMOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJFABMOPAL_MJDEIPBNMOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJFABMOPAL_MJDEIPBNMOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAJFABMOPAL) == 0x18, "CAJFABMOPAL size mismatch");
static_assert(offsetof(CAJFABMOPAL, OLNFAODGPMD) == 0x10, "CAJFABMOPAL.OLNFAODGPMD offset mismatch");
UNITYSDK_DIAG_POP
