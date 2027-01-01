#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CMOJGMOMFPK_CTOR_OFFSET UNITYSDK_OFFSET(0xEFE1E10)
#define CMOJGMOMFPK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEFE1620)
#define CMOJGMOMFPK_HBHAFMJNNLD_OFFSET UNITYSDK_OFFSET(0xEFE18E0)
#define CMOJGMOMFPK_MEGJEOFGDND_OFFSET UNITYSDK_OFFSET(0xEFE1C70)
#define CMOJGMOMFPK_HFOEHLHMDDI_OFFSET UNITYSDK_OFFSET(0xEFE1D80)

namespace offsets {
struct CMOJGMOMFPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64141u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFE1E10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEFE1620u;
    static constexpr ::std::uintptr_t kRva_HBHAFMJNNLD = 0xEFE18E0u;
    static constexpr ::std::uintptr_t kRva_MEGJEOFGDND = 0xEFE1C70u;
    static constexpr ::std::uintptr_t kRva_HFOEHLHMDDI = 0xEFE1D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMOJGMOMFPK_TypeDefinitionIndex = 64141u;
#pragma pack(push, 1)
class CMOJGMOMFPK : public ::Il2CppObject {
public:
    using u_u_c = ::CMOJGMOMFPK__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFE1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOJGMOMFPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOJGMOMFPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::ActivityLocalLegendRewardData* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEFE1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::ActivityLocalLegendRewardData* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOJGMOMFPK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLocalLegendRewardData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOJGMOMFPK_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HBHAFMJNNLD = ::Il2CppDictionary<::RPG::GameCore::ActivityLocalLegendRewardType, ::Il2CppList<::FHDJBLEGAHH*>*>* (*)(const ::MethodInfo*);
    struct Hook_HBHAFMJNNLD { static constexpr ::std::uintptr_t rva = 0xEFE18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHAFMJNNLD"; using Fn = Fn_HBHAFMJNNLD; };
    static ::Il2CppDictionary<::RPG::GameCore::ActivityLocalLegendRewardType, ::Il2CppList<::FHDJBLEGAHH*>*>* HBHAFMJNNLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOJGMOMFPK_HBHAFMJNNLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ActivityLocalLegendRewardType, ::Il2CppList<::FHDJBLEGAHH*>*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOJGMOMFPK_HBHAFMJNNLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MEGJEOFGDND = ::RPG::Client::TextID (*)(::RPG::GameCore::ActivityLocalLegendRewardType, const ::MethodInfo*);
    struct Hook_MEGJEOFGDND { static constexpr ::std::uintptr_t rva = 0xEFE1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEGJEOFGDND"; using Fn = Fn_MEGJEOFGDND; };
    static ::RPG::Client::TextID MEGJEOFGDND(::RPG::GameCore::ActivityLocalLegendRewardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOJGMOMFPK_MEGJEOFGDND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::GameCore::ActivityLocalLegendRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOJGMOMFPK_MEGJEOFGDND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HFOEHLHMDDI = ::System::String* (*)(::RPG::GameCore::ActivityLocalLegendRewardType, const ::MethodInfo*);
    struct Hook_HFOEHLHMDDI { static constexpr ::std::uintptr_t rva = 0xEFE1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFOEHLHMDDI"; using Fn = Fn_HFOEHLHMDDI; };
    static ::System::String* HFOEHLHMDDI(::RPG::GameCore::ActivityLocalLegendRewardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMOJGMOMFPK_HFOEHLHMDDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::ActivityLocalLegendRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMOJGMOMFPK_HFOEHLHMDDI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMOJGMOMFPK) == 0x10, "CMOJGMOMFPK size mismatch");
UNITYSDK_DIAG_POP
