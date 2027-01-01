#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKFMMMELMHM_EEPKIGPAIFJ_OFFSET UNITYSDK_OFFSET(0xCCC5920)
#define NKFMMMELMHM_EDNCJPHBPNC_OFFSET UNITYSDK_OFFSET(0xCCC5970)
#define NKFMMMELMHM_EAIEDNEBEPJ_OFFSET UNITYSDK_OFFSET(0xCCC59E0)
#define NKFMMMELMHM_DGNFJFEHODC_OFFSET UNITYSDK_OFFSET(0xCCC5A50)

namespace offsets {
struct NKFMMMELMHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81429u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EEPKIGPAIFJ = 0xCCC5920u;
    static constexpr ::std::uintptr_t kRva_EDNCJPHBPNC = 0xCCC5970u;
    static constexpr ::std::uintptr_t kRva_EAIEDNEBEPJ = 0xCCC59E0u;
    static constexpr ::std::uintptr_t kRva_DGNFJFEHODC = 0xCCC5A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKFMMMELMHM_TypeDefinitionIndex = 81429u;
#pragma pack(push, 1)
class NKFMMMELMHM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EEPKIGPAIFJ = ::System::Boolean (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EEPKIGPAIFJ { static constexpr ::std::uintptr_t rva = 0xCCC5920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEPKIGPAIFJ"; using Fn = Fn_EEPKIGPAIFJ; };
    static ::System::Boolean EEPKIGPAIFJ(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKFMMMELMHM_EEPKIGPAIFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKFMMMELMHM_EEPKIGPAIFJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EDNCJPHBPNC = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EDNCJPHBPNC { static constexpr ::std::uintptr_t rva = 0xCCC5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDNCJPHBPNC"; using Fn = Fn_EDNCJPHBPNC; };
    static ::System::Boolean EDNCJPHBPNC(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKFMMMELMHM_EDNCJPHBPNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKFMMMELMHM_EDNCJPHBPNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EAIEDNEBEPJ = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EAIEDNEBEPJ { static constexpr ::std::uintptr_t rva = 0xCCC59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAIEDNEBEPJ"; using Fn = Fn_EAIEDNEBEPJ; };
    static ::System::Boolean EAIEDNEBEPJ(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKFMMMELMHM_EAIEDNEBEPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKFMMMELMHM_EAIEDNEBEPJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGNFJFEHODC = ::System::Boolean (*)(::System::Boolean, ::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::BasketTier, const ::MethodInfo*);
    struct Hook_DGNFJFEHODC { static constexpr ::std::uintptr_t rva = 0xCCC5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGNFJFEHODC"; using Fn = Fn_DGNFJFEHODC; };
    static ::System::Boolean DGNFJFEHODC(::System::Boolean a1, ::System::Boolean a2, ::RPG::Client::LittleGame::ComicDessert::BasketTier a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKFMMMELMHM_DGNFJFEHODC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::BasketTier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKFMMMELMHM_DGNFJFEHODC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKFMMMELMHM) == 0x10, "NKFMMMELMHM size mismatch");
UNITYSDK_DIAG_POP
