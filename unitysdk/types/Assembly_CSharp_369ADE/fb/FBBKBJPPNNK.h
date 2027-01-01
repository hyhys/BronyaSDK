#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBBKBJPPNNK_ICJAOABNLKP_OFFSET UNITYSDK_OFFSET(0x170C6E70)
#define FBBKBJPPNNK_DJCGCCCKDNF_OFFSET UNITYSDK_OFFSET(0x170C6EC0)
#define FBBKBJPPNNK_FJCBNKBKNHO_OFFSET UNITYSDK_OFFSET(0x170C6F00)
#define FBBKBJPPNNK_PIELALOLCIB_OFFSET UNITYSDK_OFFSET(0x170C6F50)

namespace offsets {
struct FBBKBJPPNNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81427u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ICJAOABNLKP = 0x170C6E70u;
    static constexpr ::std::uintptr_t kRva_DJCGCCCKDNF = 0x170C6EC0u;
    static constexpr ::std::uintptr_t kRva_FJCBNKBKNHO = 0x170C6F00u;
    static constexpr ::std::uintptr_t kRva_PIELALOLCIB = 0x170C6F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBBKBJPPNNK_TypeDefinitionIndex = 81427u;
#pragma pack(push, 1)
class FBBKBJPPNNK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ICJAOABNLKP = ::System::Boolean (*)(::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::ClickBehaviour, const ::MethodInfo*);
    struct Hook_ICJAOABNLKP { static constexpr ::std::uintptr_t rva = 0x170C6E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJAOABNLKP"; using Fn = Fn_ICJAOABNLKP; };
    static ::System::Boolean ICJAOABNLKP(::System::Boolean a1, ::RPG::Client::LittleGame::ComicDessert::ClickBehaviour a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBKBJPPNNK_ICJAOABNLKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::ClickBehaviour, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBKBJPPNNK_ICJAOABNLKP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DJCGCCCKDNF = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_DJCGCCCKDNF { static constexpr ::std::uintptr_t rva = 0x170C6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJCGCCCKDNF"; using Fn = Fn_DJCGCCCKDNF; };
    static ::System::Boolean DJCGCCCKDNF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBKBJPPNNK_DJCGCCCKDNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBKBJPPNNK_DJCGCCCKDNF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FJCBNKBKNHO = ::System::Boolean (*)(::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FJCBNKBKNHO { static constexpr ::std::uintptr_t rva = 0x170C6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJCBNKBKNHO"; using Fn = Fn_FJCBNKBKNHO; };
    static ::System::Boolean FJCBNKBKNHO(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBKBJPPNNK_FJCBNKBKNHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBKBJPPNNK_FJCBNKBKNHO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PIELALOLCIB = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_PIELALOLCIB { static constexpr ::std::uintptr_t rva = 0x170C6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIELALOLCIB"; using Fn = Fn_PIELALOLCIB; };
    static ::System::Boolean PIELALOLCIB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBKBJPPNNK_PIELALOLCIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBKBJPPNNK_PIELALOLCIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBBKBJPPNNK) == 0x10, "FBBKBJPPNNK size mismatch");
UNITYSDK_DIAG_POP
