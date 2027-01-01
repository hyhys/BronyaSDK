#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKLGNFKAOKB_NCOALEFDIIM_OFFSET UNITYSDK_OFFSET(0xD425230)
#define PKLGNFKAOKB_IJIOACLNELM_OFFSET UNITYSDK_OFFSET(0xD427070)
#define PKLGNFKAOKB_MBNHPMFIABH_OFFSET UNITYSDK_OFFSET(0xD4271A0)
#define PKLGNFKAOKB_HDDCMIAALFC_OFFSET UNITYSDK_OFFSET(0xD42BD80)
#define PKLGNFKAOKB_KOMAOMGJLCC_OFFSET UNITYSDK_OFFSET(0xD42BE90)
#define PKLGNFKAOKB_OOCAEGPBMBO_OFFSET UNITYSDK_OFFSET(0xD430A30)

namespace offsets {
struct PKLGNFKAOKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78696u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NCOALEFDIIM = 0xD425230u;
    static constexpr ::std::uintptr_t kRva_IJIOACLNELM = 0xD427070u;
    static constexpr ::std::uintptr_t kRva_MBNHPMFIABH = 0xD4271A0u;
    static constexpr ::std::uintptr_t kRva_HDDCMIAALFC = 0xD42BD80u;
    static constexpr ::std::uintptr_t kRva_KOMAOMGJLCC = 0xD42BE90u;
    static constexpr ::std::uintptr_t kRva_OOCAEGPBMBO = 0xD430A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKLGNFKAOKB_TypeDefinitionIndex = 78696u;
#pragma pack(push, 1)
class PKLGNFKAOKB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NCOALEFDIIM = ::System::Void (*)(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_NCOALEFDIIM { static constexpr ::std::uintptr_t rva = 0xD425230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCOALEFDIIM"; using Fn = Fn_NCOALEFDIIM; };
    static ::System::Void NCOALEFDIIM(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* a1, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLGNFKAOKB_NCOALEFDIIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLGNFKAOKB_NCOALEFDIIM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IJIOACLNELM = ::System::Void (*)(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_IJIOACLNELM { static constexpr ::std::uintptr_t rva = 0xD427070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJIOACLNELM"; using Fn = Fn_IJIOACLNELM; };
    static ::System::Void IJIOACLNELM(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLGNFKAOKB_IJIOACLNELM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLGNFKAOKB_IJIOACLNELM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MBNHPMFIABH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MBNHPMFIABH { static constexpr ::std::uintptr_t rva = 0xD4271A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNHPMFIABH"; using Fn = Fn_MBNHPMFIABH; };
    static ::System::Void MBNHPMFIABH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLGNFKAOKB_MBNHPMFIABH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLGNFKAOKB_MBNHPMFIABH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HDDCMIAALFC = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HDDCMIAALFC { static constexpr ::std::uintptr_t rva = 0xD42BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDDCMIAALFC"; using Fn = Fn_HDDCMIAALFC; };
    static ::System::Void HDDCMIAALFC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLGNFKAOKB_HDDCMIAALFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLGNFKAOKB_HDDCMIAALFC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KOMAOMGJLCC = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_KOMAOMGJLCC { static constexpr ::std::uintptr_t rva = 0xD42BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOMAOMGJLCC"; using Fn = Fn_KOMAOMGJLCC; };
    static ::System::String* KOMAOMGJLCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLGNFKAOKB_KOMAOMGJLCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLGNFKAOKB_KOMAOMGJLCC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OOCAEGPBMBO = ::System::String* (*)(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_OOCAEGPBMBO { static constexpr ::std::uintptr_t rva = 0xD430A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCAEGPBMBO"; using Fn = Fn_OOCAEGPBMBO; };
    static ::System::String* OOCAEGPBMBO(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* a1, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLGNFKAOKB_OOCAEGPBMBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLGNFKAOKB_OOCAEGPBMBO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKLGNFKAOKB) == 0x10, "PKLGNFKAOKB size mismatch");
UNITYSDK_DIAG_POP
