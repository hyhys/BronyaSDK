#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKJDKGMNKBP_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA7B10)
#define CKJDKGMNKBP_OLPAEPFGFIE_OFFSET UNITYSDK_OFFSET(0xEAA79D0)
#define CKJDKGMNKBP_PIMCHDILMMJ_OFFSET UNITYSDK_OFFSET(0xEAA7A60)

namespace offsets {
struct CKJDKGMNKBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85492u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA7B10u;
    static constexpr ::std::uintptr_t kRva_OLPAEPFGFIE = 0xEAA79D0u;
    static constexpr int kSlot_OLPAEPFGFIE = 4;
    static constexpr ::std::uintptr_t kRva_PIMCHDILMMJ = 0xEAA7A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKJDKGMNKBP_TypeDefinitionIndex = 85492u;
#pragma pack(push, 1)
class CKJDKGMNKBP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJDKGMNKBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJDKGMNKBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLPAEPFGFIE = ::HCAJLDIJJOH* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*);
    struct Hook_OLPAEPFGFIE { static constexpr ::std::uintptr_t rva = 0xEAA79D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OLPAEPFGFIE"; using Fn = Fn_OLPAEPFGFIE; };
    ::HCAJLDIJJOH* OLPAEPFGFIE(::RPG::GameCore::FateRinCaseBoardTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJDKGMNKBP_OLPAEPFGFIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCAJLDIJJOH* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJDKGMNKBP_OLPAEPFGFIE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HCAJLDIJJOH* CallVirtual_OLPAEPFGFIE(::RPG::GameCore::FateRinCaseBoardTeamType a1) {
        return ::unitysdk::invoke_virtual<::HCAJLDIJJOH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PIMCHDILMMJ = ::HCAJLDIJJOH* (*)(::PKHEJCHNMGI*, const ::MethodInfo*);
    struct Hook_PIMCHDILMMJ { static constexpr ::std::uintptr_t rva = 0xEAA7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIMCHDILMMJ"; using Fn = Fn_PIMCHDILMMJ; };
    static ::HCAJLDIJJOH* PIMCHDILMMJ(::PKHEJCHNMGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJDKGMNKBP_PIMCHDILMMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCAJLDIJJOH* (*)(::PKHEJCHNMGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJDKGMNKBP_PIMCHDILMMJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKJDKGMNKBP) == 0x10, "CKJDKGMNKBP size mismatch");
UNITYSDK_DIAG_POP
