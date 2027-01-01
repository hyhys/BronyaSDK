#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PMCMFJMFOCH_CTOR_OFFSET UNITYSDK_OFFSET(0xD470860)
#define PMCMFJMFOCH_PNLLINHJDJF_OFFSET UNITYSDK_OFFSET(0xD470790)
#define PMCMFJMFOCH_HONGLJECAAC_OFFSET UNITYSDK_OFFSET(0xD470800)

namespace offsets {
struct PMCMFJMFOCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84347u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKIJFPIPCKF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD470860u;
    static constexpr ::std::uintptr_t kRva_PNLLINHJDJF = 0xD470790u;
    static constexpr ::std::uintptr_t kRva_HONGLJECAAC = 0xD470800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMCMFJMFOCH_TypeDefinitionIndex = 84347u;
#pragma pack(push, 1)
class PMCMFJMFOCH : public ::Il2CppObject {
public:
    using AHGDMDGFFCE = ::PMCMFJMFOCH__AHGDMDGFFCE;
    ::DPDHMOALAFG* EKIJFPIPCKF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DPDHMOALAFG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD470860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DPDHMOALAFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCMFJMFOCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPDHMOALAFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCMFJMFOCH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNLLINHJDJF = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_PNLLINHJDJF { static constexpr ::std::uintptr_t rva = 0xD470790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLLINHJDJF"; using Fn = Fn_PNLLINHJDJF; };
    ::RPG::Client::TextID PNLLINHJDJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCMFJMFOCH_PNLLINHJDJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCMFJMFOCH_PNLLINHJDJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HONGLJECAAC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HONGLJECAAC { static constexpr ::std::uintptr_t rva = 0xD470800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HONGLJECAAC"; using Fn = Fn_HONGLJECAAC; };
    ::Il2CppObject* HONGLJECAAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCMFJMFOCH_HONGLJECAAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCMFJMFOCH_HONGLJECAAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMCMFJMFOCH) == 0x18, "PMCMFJMFOCH size mismatch");
static_assert(offsetof(PMCMFJMFOCH, EKIJFPIPCKF) == 0x10, "PMCMFJMFOCH.EKIJFPIPCKF offset mismatch");
UNITYSDK_DIAG_POP
