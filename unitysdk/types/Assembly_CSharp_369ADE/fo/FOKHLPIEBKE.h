#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FOKHLPIEBKE_KJNNMNGFKLF_OFFSET UNITYSDK_OFFSET(0x17320F50)
#define FOKHLPIEBKE_GCKKKFFCGBH_OFFSET UNITYSDK_OFFSET(0x17321030)
#define FOKHLPIEBKE_EKJNEAEEGHO_OFFSET UNITYSDK_OFFSET(0x17321170)
#define FOKHLPIEBKE_CELIPHHBDII_OFFSET UNITYSDK_OFFSET(0x173212A0)

namespace offsets {
struct FOKHLPIEBKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KJNNMNGFKLF = 0x17320F50u;
    static constexpr ::std::uintptr_t kRva_GCKKKFFCGBH = 0x17321030u;
    static constexpr ::std::uintptr_t kRva_EKJNEAEEGHO = 0x17321170u;
    static constexpr ::std::uintptr_t kRva_CELIPHHBDII = 0x173212A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOKHLPIEBKE_TypeDefinitionIndex = 86974u;
#pragma pack(push, 1)
class FOKHLPIEBKE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KJNNMNGFKLF = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_KJNNMNGFKLF { static constexpr ::std::uintptr_t rva = 0x17320F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJNNMNGFKLF"; using Fn = Fn_KJNNMNGFKLF; };
    static ::System::Boolean KJNNMNGFKLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOKHLPIEBKE_KJNNMNGFKLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOKHLPIEBKE_KJNNMNGFKLF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GCKKKFFCGBH = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GCKKKFFCGBH { static constexpr ::std::uintptr_t rva = 0x17321030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKKKFFCGBH"; using Fn = Fn_GCKKKFFCGBH; };
    static ::Il2CppObject* GCKKKFFCGBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOKHLPIEBKE_GCKKKFFCGBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOKHLPIEBKE_GCKKKFFCGBH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EKJNEAEEGHO = ::System::Void (*)(::RPG::Client::ChallengeGroupData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EKJNEAEEGHO { static constexpr ::std::uintptr_t rva = 0x17321170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKJNEAEEGHO"; using Fn = Fn_EKJNEAEEGHO; };
    static ::System::Void EKJNEAEEGHO(::RPG::Client::ChallengeGroupData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOKHLPIEBKE_EKJNEAEEGHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ChallengeGroupData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOKHLPIEBKE_EKJNEAEEGHO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CELIPHHBDII = ::RPG::Client::TextID (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CELIPHHBDII { static constexpr ::std::uintptr_t rva = 0x173212A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CELIPHHBDII"; using Fn = Fn_CELIPHHBDII; };
    static ::RPG::Client::TextID CELIPHHBDII(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOKHLPIEBKE_CELIPHHBDII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOKHLPIEBKE_CELIPHHBDII_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOKHLPIEBKE) == 0x10, "FOKHLPIEBKE size mismatch");
UNITYSDK_DIAG_POP
