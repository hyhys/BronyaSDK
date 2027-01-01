#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJEGNALJODF_CTOR_OFFSET UNITYSDK_OFFSET(0x11019720)
#define DJEGNALJODF_DCFAKMPMNFJ_OFFSET UNITYSDK_OFFSET(0x11019990)
#define DJEGNALJODF_PENLOOKMGKI_OFFSET UNITYSDK_OFFSET(0x11019D60)
#define DJEGNALJODF_PPGMAACEAPL_OFFSET UNITYSDK_OFFSET(0x1101A3A0)
#define DJEGNALJODF_FPGFDAOLNOC_OFFSET UNITYSDK_OFFSET(0x1101A1A0)

namespace offsets {
struct DJEGNALJODF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68691u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOPCLGFHEJF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11019720u;
    static constexpr ::std::uintptr_t kRva_DCFAKMPMNFJ = 0x11019990u;
    static constexpr int kSlot_DCFAKMPMNFJ = 4;
    static constexpr ::std::uintptr_t kRva_PENLOOKMGKI = 0x11019D60u;
    static constexpr ::std::uintptr_t kRva_PPGMAACEAPL = 0x1101A3A0u;
    static constexpr ::std::uintptr_t kRva_FPGFDAOLNOC = 0x1101A1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJEGNALJODF_TypeDefinitionIndex = 68691u;
#pragma pack(push, 1)
class DJEGNALJODF : public ::Il2CppObject {
public:
    using u_u_c = ::DJEGNALJODF__u_u_c;
    ::Il2CppList<::KOENIOPIGHK*>* OOPCLGFHEJF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11019720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJEGNALJODF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJEGNALJODF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCFAKMPMNFJ = ::Il2CppList<::NHPAANINLPK*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_DCFAKMPMNFJ { static constexpr ::std::uintptr_t rva = 0x11019990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DCFAKMPMNFJ"; using Fn = Fn_DCFAKMPMNFJ; };
    ::Il2CppList<::NHPAANINLPK*>* DCFAKMPMNFJ(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJEGNALJODF_DCFAKMPMNFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHPAANINLPK*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJEGNALJODF_DCFAKMPMNFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::NHPAANINLPK*>* CallVirtual_DCFAKMPMNFJ(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::NHPAANINLPK*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PENLOOKMGKI = ::Il2CppList<::NHPAANINLPK*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_PENLOOKMGKI { static constexpr ::std::uintptr_t rva = 0x11019D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PENLOOKMGKI"; using Fn = Fn_PENLOOKMGKI; };
    ::Il2CppList<::NHPAANINLPK*>* PENLOOKMGKI(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJEGNALJODF_PENLOOKMGKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHPAANINLPK*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJEGNALJODF_PENLOOKMGKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPGMAACEAPL = ::RPG::Client::RecommendRelicGrowthGuideItem* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*);
    struct Hook_PPGMAACEAPL { static constexpr ::std::uintptr_t rva = 0x1101A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPGMAACEAPL"; using Fn = Fn_PPGMAACEAPL; };
    ::RPG::Client::RecommendRelicGrowthGuideItem* PPGMAACEAPL(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJEGNALJODF_PPGMAACEAPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RecommendRelicGrowthGuideItem* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJEGNALJODF_PPGMAACEAPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FPGFDAOLNOC = ::RPG::Client::RecommendRelicGrowthGuideItem* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*);
    struct Hook_FPGFDAOLNOC { static constexpr ::std::uintptr_t rva = 0x1101A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPGFDAOLNOC"; using Fn = Fn_FPGFDAOLNOC; };
    ::RPG::Client::RecommendRelicGrowthGuideItem* FPGFDAOLNOC(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJEGNALJODF_FPGFDAOLNOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RecommendRelicGrowthGuideItem* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJEGNALJODF_FPGFDAOLNOC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJEGNALJODF) == 0x18, "DJEGNALJODF size mismatch");
static_assert(offsetof(DJEGNALJODF, OOPCLGFHEJF) == 0x10, "DJEGNALJODF.OOPCLGFHEJF offset mismatch");
UNITYSDK_DIAG_POP
