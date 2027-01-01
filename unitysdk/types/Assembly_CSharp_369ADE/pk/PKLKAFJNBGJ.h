#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKLKAFJNBGJ_OOALCJGALCP_OFFSET UNITYSDK_OFFSET(0xD4389A0)
#define PKLKAFJNBGJ_GMHGKPNMHDC_OFFSET UNITYSDK_OFFSET(0xD438B40)
#define PKLKAFJNBGJ_MOLDJEAMJIP_OFFSET UNITYSDK_OFFSET(0xD439080)
#define PKLKAFJNBGJ_BBJPICAMMPK_OFFSET UNITYSDK_OFFSET(0xD439130)
#define PKLKAFJNBGJ_MJINHMDADME_OFFSET UNITYSDK_OFFSET(0xD4391E0)
#define PKLKAFJNBGJ_LADIJJAJMFO_OFFSET UNITYSDK_OFFSET(0xD439290)

namespace offsets {
struct PKLKAFJNBGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77494u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OOALCJGALCP = 0xD4389A0u;
    static constexpr ::std::uintptr_t kRva_GMHGKPNMHDC = 0xD438B40u;
    static constexpr ::std::uintptr_t kRva_MOLDJEAMJIP = 0xD439080u;
    static constexpr ::std::uintptr_t kRva_BBJPICAMMPK = 0xD439130u;
    static constexpr ::std::uintptr_t kRva_MJINHMDADME = 0xD4391E0u;
    static constexpr ::std::uintptr_t kRva_LADIJJAJMFO = 0xD439290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKLKAFJNBGJ_TypeDefinitionIndex = 77494u;
#pragma pack(push, 1)
class PKLKAFJNBGJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OOALCJGALCP = ::RPG::Client::ActivityAlley::AlleyPackShipData* (*)(::System::UInt32, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_OOALCJGALCP { static constexpr ::std::uintptr_t rva = 0xD4389A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOALCJGALCP"; using Fn = Fn_OOALCJGALCP; };
    static ::RPG::Client::ActivityAlley::AlleyPackShipData* OOALCJGALCP(::System::UInt32 a1, ::RPG::Client::ActivityAlley::AlleyPackComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLKAFJNBGJ_OOALCJGALCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackShipData* (*)(::System::UInt32, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLKAFJNBGJ_OOALCJGALCP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GMHGKPNMHDC = ::RPG::Client::ActivityAlley::AlleyPackGoodData* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_GMHGKPNMHDC { static constexpr ::std::uintptr_t rva = 0xD438B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMHGKPNMHDC"; using Fn = Fn_GMHGKPNMHDC; };
    static ::RPG::Client::ActivityAlley::AlleyPackGoodData* GMHGKPNMHDC(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::ActivityAlley::AlleyPackComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLKAFJNBGJ_GMHGKPNMHDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackGoodData* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLKAFJNBGJ_GMHGKPNMHDC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MOLDJEAMJIP = ::IBNAFGFFJLJ* (*)(::RPG::Client::ActivityAlley::AlleyPackAnchor*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*);
    struct Hook_MOLDJEAMJIP { static constexpr ::std::uintptr_t rva = 0xD439080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOLDJEAMJIP"; using Fn = Fn_MOLDJEAMJIP; };
    static ::IBNAFGFFJLJ* MOLDJEAMJIP(::RPG::Client::ActivityAlley::AlleyPackAnchor* a1, ::RPG::Client::ActivityAlley::AlleyPackGoodData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLKAFJNBGJ_MOLDJEAMJIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBNAFGFFJLJ* (*)(::RPG::Client::ActivityAlley::AlleyPackAnchor*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLKAFJNBGJ_MOLDJEAMJIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BBJPICAMMPK = ::JLJHFLEECLF* (*)(::RPG::Client::ActivityAlley::AlleyPackAnchor*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, ::RPG::GameCore::AlleyPackAnchorType, const ::MethodInfo*);
    struct Hook_BBJPICAMMPK { static constexpr ::std::uintptr_t rva = 0xD439130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBJPICAMMPK"; using Fn = Fn_BBJPICAMMPK; };
    static ::JLJHFLEECLF* BBJPICAMMPK(::RPG::Client::ActivityAlley::AlleyPackAnchor* a1, ::RPG::Client::ActivityAlley::AlleyPackGoodData* a2, ::RPG::GameCore::AlleyPackAnchorType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLKAFJNBGJ_BBJPICAMMPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLJHFLEECLF* (*)(::RPG::Client::ActivityAlley::AlleyPackAnchor*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, ::RPG::GameCore::AlleyPackAnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLKAFJNBGJ_BBJPICAMMPK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MJINHMDADME = ::CIMOKFGNKCB* (*)(::RPG::Client::ActivityAlley::AlleyPackAnchor*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, ::RPG::GameCore::AlleyPackAnchorType, const ::MethodInfo*);
    struct Hook_MJINHMDADME { static constexpr ::std::uintptr_t rva = 0xD4391E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJINHMDADME"; using Fn = Fn_MJINHMDADME; };
    static ::CIMOKFGNKCB* MJINHMDADME(::RPG::Client::ActivityAlley::AlleyPackAnchor* a1, ::RPG::Client::ActivityAlley::AlleyPackGoodData* a2, ::RPG::GameCore::AlleyPackAnchorType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLKAFJNBGJ_MJINHMDADME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIMOKFGNKCB* (*)(::RPG::Client::ActivityAlley::AlleyPackAnchor*, ::RPG::Client::ActivityAlley::AlleyPackGoodData*, ::RPG::GameCore::AlleyPackAnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLKAFJNBGJ_MJINHMDADME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LADIJJAJMFO = ::RPG::Client::ActivityAlley::AlleyPackGroupData* (*)(::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>*, const ::MethodInfo*);
    struct Hook_LADIJJAJMFO { static constexpr ::std::uintptr_t rva = 0xD439290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADIJJAJMFO"; using Fn = Fn_LADIJJAJMFO; };
    static ::RPG::Client::ActivityAlley::AlleyPackGroupData* LADIJJAJMFO(::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLKAFJNBGJ_LADIJJAJMFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAlley::AlleyPackGroupData* (*)(::Il2CppList<::RPG::Client::ActivityAlley::AlleyPackGoodData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLKAFJNBGJ_LADIJJAJMFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKLKAFJNBGJ) == 0x10, "PKLKAFJNBGJ size mismatch");
UNITYSDK_DIAG_POP
