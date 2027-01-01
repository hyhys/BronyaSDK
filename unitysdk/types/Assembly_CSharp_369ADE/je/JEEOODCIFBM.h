#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEEOODCIFBM_ECIAEOJIOKI_OFFSET UNITYSDK_OFFSET(0xC047830)
#define JEEOODCIFBM_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xC047E30)
#define JEEOODCIFBM_DLGFMPNEHGO_OFFSET UNITYSDK_OFFSET(0xC048090)

namespace offsets {
struct JEEOODCIFBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77980u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ECIAEOJIOKI = 0xC047830u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xC047E30u;
    static constexpr ::std::uintptr_t kRva_DLGFMPNEHGO = 0xC048090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEEOODCIFBM_TypeDefinitionIndex = 77980u;
#pragma pack(push, 1)
class JEEOODCIFBM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ECIAEOJIOKI = ::System::String* (*)(::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*);
    struct Hook_ECIAEOJIOKI { static constexpr ::std::uintptr_t rva = 0xC047830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECIAEOJIOKI"; using Fn = Fn_ECIAEOJIOKI; };
    static ::System::String* ECIAEOJIOKI(::RPG::Client::NavMap::ITrackPointInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEOODCIFBM_ECIAEOJIOKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEOODCIFBM_ECIAEOJIOKI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xC047E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    static ::System::Boolean KKKIONIDKFA(::RPG::Client::NavMap::ITrackPointInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEOODCIFBM_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEOODCIFBM_KKKIONIDKFA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DLGFMPNEHGO = ::System::Boolean (*)(::BJJBALMBMFD*, const ::MethodInfo*);
    struct Hook_DLGFMPNEHGO { static constexpr ::std::uintptr_t rva = 0xC048090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGFMPNEHGO"; using Fn = Fn_DLGFMPNEHGO; };
    static ::System::Boolean DLGFMPNEHGO(::BJJBALMBMFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEOODCIFBM_DLGFMPNEHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BJJBALMBMFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEOODCIFBM_DLGFMPNEHGO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEEOODCIFBM) == 0x10, "JEEOODCIFBM size mismatch");
UNITYSDK_DIAG_POP
