#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OJIEDKBPIGG_AHNDFMPEMPM_OFFSET UNITYSDK_OFFSET(0xCFA7640)
#define OJIEDKBPIGG_JEAFEADEIBL_OFFSET UNITYSDK_OFFSET(0xCFA7740)
#define OJIEDKBPIGG_HKDOBJEOIJD_OFFSET UNITYSDK_OFFSET(0xCFA7850)

namespace offsets {
struct OJIEDKBPIGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56319u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AHNDFMPEMPM = 0xCFA7640u;
    static constexpr ::std::uintptr_t kRva_JEAFEADEIBL = 0xCFA7740u;
    static constexpr ::std::uintptr_t kRva_HKDOBJEOIJD = 0xCFA7850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJIEDKBPIGG_TypeDefinitionIndex = 56319u;
#pragma pack(push, 1)
class OJIEDKBPIGG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AHNDFMPEMPM = ::MOMODPMFIKE* (*)(::MOMODPMFIKE*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AHNDFMPEMPM { static constexpr ::std::uintptr_t rva = 0xCFA7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHNDFMPEMPM"; using Fn = Fn_AHNDFMPEMPM; };
    static ::MOMODPMFIKE* AHNDFMPEMPM(::MOMODPMFIKE* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIEDKBPIGG_AHNDFMPEMPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOMODPMFIKE* (*)(::MOMODPMFIKE*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIEDKBPIGG_AHNDFMPEMPM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JEAFEADEIBL = ::MOMODPMFIKE* (*)(::MOMODPMFIKE*, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JEAFEADEIBL { static constexpr ::std::uintptr_t rva = 0xCFA7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEAFEADEIBL"; using Fn = Fn_JEAFEADEIBL; };
    static ::MOMODPMFIKE* JEAFEADEIBL(::MOMODPMFIKE* a1, ::RPG::GameCore::FixPoint a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIEDKBPIGG_JEAFEADEIBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOMODPMFIKE* (*)(::MOMODPMFIKE*, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIEDKBPIGG_JEAFEADEIBL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HKDOBJEOIJD = ::MOMODPMFIKE* (*)(::MOMODPMFIKE*, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HKDOBJEOIJD { static constexpr ::std::uintptr_t rva = 0xCFA7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKDOBJEOIJD"; using Fn = Fn_HKDOBJEOIJD; };
    static ::MOMODPMFIKE* HKDOBJEOIJD(::MOMODPMFIKE* a1, ::RPG::GameCore::FixPoint a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIEDKBPIGG_HKDOBJEOIJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOMODPMFIKE* (*)(::MOMODPMFIKE*, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIEDKBPIGG_HKDOBJEOIJD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJIEDKBPIGG) == 0x10, "OJIEDKBPIGG size mismatch");
UNITYSDK_DIAG_POP
