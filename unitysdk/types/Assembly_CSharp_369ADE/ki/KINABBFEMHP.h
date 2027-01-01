#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KINABBFEMHP_ONMPNLGIHFL_OFFSET UNITYSDK_OFFSET(0xC3C4B70)
#define KINABBFEMHP_OMDKHKBHMDN_OFFSET UNITYSDK_OFFSET(0xC3C4BB0)
#define KINABBFEMHP_CMMGOIMMOPD_OFFSET UNITYSDK_OFFSET(0xC3C4C00)

namespace offsets {
struct KINABBFEMHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64378u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ONMPNLGIHFL = 0xC3C4B70u;
    static constexpr ::std::uintptr_t kRva_OMDKHKBHMDN = 0xC3C4BB0u;
    static constexpr ::std::uintptr_t kRva_CMMGOIMMOPD = 0xC3C4C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KINABBFEMHP_TypeDefinitionIndex = 64378u;
#pragma pack(push, 1)
class KINABBFEMHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ONMPNLGIHFL = ::RPG::Client::MaterialSubmitter* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ONMPNLGIHFL { static constexpr ::std::uintptr_t rva = 0xC3C4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONMPNLGIHFL"; using Fn = Fn_ONMPNLGIHFL; };
    static ::RPG::Client::MaterialSubmitter* ONMPNLGIHFL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KINABBFEMHP_ONMPNLGIHFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MaterialSubmitter* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KINABBFEMHP_ONMPNLGIHFL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OMDKHKBHMDN = ::System::Boolean (*)(::System::UInt32, ::RPG::Client::MaterialSubmitter**, const ::MethodInfo*);
    struct Hook_OMDKHKBHMDN { static constexpr ::std::uintptr_t rva = 0xC3C4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMDKHKBHMDN"; using Fn = Fn_OMDKHKBHMDN; };
    static ::System::Boolean OMDKHKBHMDN(::System::UInt32 a1, ::RPG::Client::MaterialSubmitter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KINABBFEMHP_OMDKHKBHMDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::Client::MaterialSubmitter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KINABBFEMHP_OMDKHKBHMDN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CMMGOIMMOPD = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CMMGOIMMOPD { static constexpr ::std::uintptr_t rva = 0xC3C4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMGOIMMOPD"; using Fn = Fn_CMMGOIMMOPD; };
    static ::System::Boolean CMMGOIMMOPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KINABBFEMHP_CMMGOIMMOPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KINABBFEMHP_CMMGOIMMOPD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KINABBFEMHP) == 0x10, "KINABBFEMHP size mismatch");
UNITYSDK_DIAG_POP
