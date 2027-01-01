#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHEFOIFDDMH_MHOHBOBIHPJ_OFFSET UNITYSDK_OFFSET(0xF584440)
#define AHEFOIFDDMH_KOMEPKKPNKM_OFFSET UNITYSDK_OFFSET(0xF5846D0)
#define AHEFOIFDDMH_KOMEPKKPNKM_OFFSET_2 UNITYSDK_OFFSET(0xF5847B0)
#define AHEFOIFDDMH_KOMEPKKPNKM_OFFSET_3 UNITYSDK_OFFSET(0xF584860)
#define AHEFOIFDDMH_KOMEPKKPNKM_OFFSET_4 UNITYSDK_OFFSET(0xF5848D0)

namespace offsets {
struct AHEFOIFDDMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77673u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MHOHBOBIHPJ = 0xF584440u;
    static constexpr ::std::uintptr_t kRva_KOMEPKKPNKM = 0xF5846D0u;
    static constexpr ::std::uintptr_t kRva_KOMEPKKPNKM_2 = 0xF5847B0u;
    static constexpr ::std::uintptr_t kRva_KOMEPKKPNKM_3 = 0xF584860u;
    static constexpr ::std::uintptr_t kRva_KOMEPKKPNKM_4 = 0xF5848D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHEFOIFDDMH_TypeDefinitionIndex = 77673u;
#pragma pack(push, 1)
class AHEFOIFDDMH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MHOHBOBIHPJ = ::System::Void (*)(::RPG::GameCore::TrainPartyActionConfigBase*, ::RPG::Client::TrainParty::TrainPartyPreviewInfo*, const ::MethodInfo*);
    struct Hook_MHOHBOBIHPJ { static constexpr ::std::uintptr_t rva = 0xF584440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHOHBOBIHPJ"; using Fn = Fn_MHOHBOBIHPJ; };
    static ::System::Void MHOHBOBIHPJ(::RPG::GameCore::TrainPartyActionConfigBase* a1, ::RPG::Client::TrainParty::TrainPartyPreviewInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFOIFDDMH_MHOHBOBIHPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TrainPartyActionConfigBase*, ::RPG::Client::TrainParty::TrainPartyPreviewInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFOIFDDMH_MHOHBOBIHPJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KOMEPKKPNKM = ::System::Void (*)(::RPG::GameCore::TrainPartyActionAddStatConfig*, ::RPG::Client::TrainParty::TrainPartyPreviewInfo*, const ::MethodInfo*);
    struct Hook_KOMEPKKPNKM { static constexpr ::std::uintptr_t rva = 0xF5846D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOMEPKKPNKM"; using Fn = Fn_KOMEPKKPNKM; };
    static ::System::Void KOMEPKKPNKM(::RPG::GameCore::TrainPartyActionAddStatConfig* a1, ::RPG::Client::TrainParty::TrainPartyPreviewInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFOIFDDMH_KOMEPKKPNKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TrainPartyActionAddStatConfig*, ::RPG::Client::TrainParty::TrainPartyPreviewInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFOIFDDMH_KOMEPKKPNKM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KOMEPKKPNKM_2 = ::System::Void (*)(::RPG::GameCore::TrainPartyActionAddStatByStepConfig*, ::RPG::Client::TrainParty::TrainPartyPreviewInfo*, const ::MethodInfo*);
    struct Hook_KOMEPKKPNKM_2 { static constexpr ::std::uintptr_t rva = 0xF5847B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOMEPKKPNKM"; using Fn = Fn_KOMEPKKPNKM_2; };
    static ::System::Void KOMEPKKPNKM_2(::RPG::GameCore::TrainPartyActionAddStatByStepConfig* a1, ::RPG::Client::TrainParty::TrainPartyPreviewInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFOIFDDMH_KOMEPKKPNKM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TrainPartyActionAddStatByStepConfig*, ::RPG::Client::TrainParty::TrainPartyPreviewInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFOIFDDMH_KOMEPKKPNKM_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KOMEPKKPNKM_3 = ::System::Void (*)(::RPG::GameCore::TrainPartyActionAddBuildCoinConfig*, ::RPG::Client::TrainParty::TrainPartyPreviewInfo*, const ::MethodInfo*);
    struct Hook_KOMEPKKPNKM_3 { static constexpr ::std::uintptr_t rva = 0xF584860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOMEPKKPNKM"; using Fn = Fn_KOMEPKKPNKM_3; };
    static ::System::Void KOMEPKKPNKM_3(::RPG::GameCore::TrainPartyActionAddBuildCoinConfig* a1, ::RPG::Client::TrainParty::TrainPartyPreviewInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFOIFDDMH_KOMEPKKPNKM_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TrainPartyActionAddBuildCoinConfig*, ::RPG::Client::TrainParty::TrainPartyPreviewInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFOIFDDMH_KOMEPKKPNKM_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KOMEPKKPNKM_4 = ::System::Void (*)(::RPG::GameCore::TrainPartyActionAddBuildCoinByStepConfig*, ::RPG::Client::TrainParty::TrainPartyPreviewInfo*, const ::MethodInfo*);
    struct Hook_KOMEPKKPNKM_4 { static constexpr ::std::uintptr_t rva = 0xF5848D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOMEPKKPNKM"; using Fn = Fn_KOMEPKKPNKM_4; };
    static ::System::Void KOMEPKKPNKM_4(::RPG::GameCore::TrainPartyActionAddBuildCoinByStepConfig* a1, ::RPG::Client::TrainParty::TrainPartyPreviewInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHEFOIFDDMH_KOMEPKKPNKM_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TrainPartyActionAddBuildCoinByStepConfig*, ::RPG::Client::TrainParty::TrainPartyPreviewInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHEFOIFDDMH_KOMEPKKPNKM_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHEFOIFDDMH) == 0x10, "AHEFOIFDDMH size mismatch");
UNITYSDK_DIAG_POP
