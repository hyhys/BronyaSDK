#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHJOLLEAHIJ_CEOGIAPOHKP_OFFSET UNITYSDK_OFFSET(0xD3938A0)
#define PHJOLLEAHIJ_HLBKLCMEFFP_OFFSET UNITYSDK_OFFSET(0xD3947E0)
#define PHJOLLEAHIJ_DPCNJNKHHHM_OFFSET UNITYSDK_OFFSET(0xD395230)
#define PHJOLLEAHIJ_BFPGOJLHFNL_OFFSET UNITYSDK_OFFSET(0xD395350)

namespace offsets {
struct PHJOLLEAHIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77503u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CEOGIAPOHKP = 0xD3938A0u;
    static constexpr ::std::uintptr_t kRva_HLBKLCMEFFP = 0xD3947E0u;
    static constexpr ::std::uintptr_t kRva_DPCNJNKHHHM = 0xD395230u;
    static constexpr ::std::uintptr_t kRva_BFPGOJLHFNL = 0xD395350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHJOLLEAHIJ_TypeDefinitionIndex = 77503u;
#pragma pack(push, 1)
class PHJOLLEAHIJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CEOGIAPOHKP = ::RPG::Client::ActivityAlley::ClientAlleyPlacingShip* (*)(::RPG::Client::ActivityAlley::AlleyPackShipData*, const ::MethodInfo*);
    struct Hook_CEOGIAPOHKP { static constexpr ::std::uintptr_t rva = 0xD3938A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEOGIAPOHKP"; using Fn = Fn_CEOGIAPOHKP; };
    static ::RPG::Client::ActivityAlley::ClientAlleyPlacingShip* CEOGIAPOHKP(::RPG::Client::ActivityAlley::AlleyPackShipData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJOLLEAHIJ_CEOGIAPOHKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::ClientAlleyPlacingShip* (*)(::RPG::Client::ActivityAlley::AlleyPackShipData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJOLLEAHIJ_CEOGIAPOHKP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLBKLCMEFFP = ::RPG::Client::ActivityAlley::AlleyPackGroupData* (*)(::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*);
    struct Hook_HLBKLCMEFFP { static constexpr ::std::uintptr_t rva = 0xD3947E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLBKLCMEFFP"; using Fn = Fn_HLBKLCMEFFP; };
    static ::RPG::Client::ActivityAlley::AlleyPackGroupData* HLBKLCMEFFP(::RPG::Client::ActivityAlley::AlleyPackGoodData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJOLLEAHIJ_HLBKLCMEFFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackGroupData* (*)(::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJOLLEAHIJ_HLBKLCMEFFP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPCNJNKHHHM = ::System::Boolean (*)(::RPG::Client::ActivityAlley::AlleyPackGoodData*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*);
    struct Hook_DPCNJNKHHHM { static constexpr ::std::uintptr_t rva = 0xD395230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCNJNKHHHM"; using Fn = Fn_DPCNJNKHHHM; };
    static ::System::Boolean DPCNJNKHHHM(::RPG::Client::ActivityAlley::AlleyPackGoodData* a1, ::RPG::Client::ActivityAlley::AlleyPackGoodData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJOLLEAHIJ_DPCNJNKHHHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityAlley::AlleyPackGoodData*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJOLLEAHIJ_DPCNJNKHHHM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BFPGOJLHFNL = ::System::Boolean (*)(::RPG::Client::ActivityAlley::AlleyPackGroupData*, ::RPG::Client::ActivityAlley::AlleyPackGroupData*, const ::MethodInfo*);
    struct Hook_BFPGOJLHFNL { static constexpr ::std::uintptr_t rva = 0xD395350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFPGOJLHFNL"; using Fn = Fn_BFPGOJLHFNL; };
    static ::System::Boolean BFPGOJLHFNL(::RPG::Client::ActivityAlley::AlleyPackGroupData* a1, ::RPG::Client::ActivityAlley::AlleyPackGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHJOLLEAHIJ_BFPGOJLHFNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityAlley::AlleyPackGroupData*, ::RPG::Client::ActivityAlley::AlleyPackGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHJOLLEAHIJ_BFPGOJLHFNL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHJOLLEAHIJ) == 0x10, "PHJOLLEAHIJ size mismatch");
UNITYSDK_DIAG_POP
