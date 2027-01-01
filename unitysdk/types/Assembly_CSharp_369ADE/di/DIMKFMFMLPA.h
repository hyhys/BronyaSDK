#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIMKFMFMLPA_HOPNINFFJHM_OFFSET UNITYSDK_OFFSET(0x109FF300)
#define DIMKFMFMLPA_JFIDLIHKBFP_OFFSET UNITYSDK_OFFSET(0x109FF390)
#define DIMKFMFMLPA_ELKFFEIOGDN_OFFSET UNITYSDK_OFFSET(0x109FF420)

namespace offsets {
struct DIMKFMFMLPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81436u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HOPNINFFJHM = 0x109FF300u;
    static constexpr ::std::uintptr_t kRva_JFIDLIHKBFP = 0x109FF390u;
    static constexpr ::std::uintptr_t kRva_ELKFFEIOGDN = 0x109FF420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIMKFMFMLPA_TypeDefinitionIndex = 81436u;
#pragma pack(push, 1)
class DIMKFMFMLPA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HOPNINFFJHM = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HOPNINFFJHM { static constexpr ::std::uintptr_t rva = 0x109FF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOPNINFFJHM"; using Fn = Fn_HOPNINFFJHM; };
    static ::System::Single HOPNINFFJHM(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMKFMFMLPA_HOPNINFFJHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMKFMFMLPA_HOPNINFFJHM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JFIDLIHKBFP = ::RPG::Client::LittleGame::ComicDessert::PatienceStage (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JFIDLIHKBFP { static constexpr ::std::uintptr_t rva = 0x109FF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFIDLIHKBFP"; using Fn = Fn_JFIDLIHKBFP; };
    static ::RPG::Client::LittleGame::ComicDessert::PatienceStage JFIDLIHKBFP(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMKFMFMLPA_JFIDLIHKBFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::PatienceStage (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMKFMFMLPA_JFIDLIHKBFP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ELKFFEIOGDN = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_ELKFFEIOGDN { static constexpr ::std::uintptr_t rva = 0x109FF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELKFFEIOGDN"; using Fn = Fn_ELKFFEIOGDN; };
    static ::System::Boolean ELKFFEIOGDN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMKFMFMLPA_ELKFFEIOGDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMKFMFMLPA_ELKFFEIOGDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIMKFMFMLPA) == 0x10, "DIMKFMFMLPA size mismatch");
UNITYSDK_DIAG_POP
