#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCPCFGHPHDM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCB93EE0)
#define NCPCFGHPHDM_DBBLBFFPENN_OFFSET UNITYSDK_OFFSET(0xCB94180)
#define NCPCFGHPHDM_DAPHFFEGBGB_OFFSET UNITYSDK_OFFSET(0xCB94530)
#define NCPCFGHPHDM_KNLEEEGBCCC_OFFSET UNITYSDK_OFFSET(0xCB93F80)
#define NCPCFGHPHDM_AFOPFOOENDJ_OFFSET UNITYSDK_OFFSET(0xCB94920)

namespace offsets {
struct NCPCFGHPHDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65095u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCB93EE0u;
    static constexpr ::std::uintptr_t kRva_DBBLBFFPENN = 0xCB94180u;
    static constexpr ::std::uintptr_t kRva_DAPHFFEGBGB = 0xCB94530u;
    static constexpr ::std::uintptr_t kRva_KNLEEEGBCCC = 0xCB93F80u;
    static constexpr ::std::uintptr_t kRva_AFOPFOOENDJ = 0xCB94920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCPCFGHPHDM_TypeDefinitionIndex = 65095u;
#pragma pack(push, 1)
class NCPCFGHPHDM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::AvatarOutfitUnit* (*)(::RPG::GameCore::PlayerOutfitBaseRow*, ::RPG::Client::AvatarOutfitSlot*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCB93EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::AvatarOutfitUnit* BPLPBPMEODA(::RPG::GameCore::PlayerOutfitBaseRow* a1, ::RPG::Client::AvatarOutfitSlot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPCFGHPHDM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitUnit* (*)(::RPG::GameCore::PlayerOutfitBaseRow*, ::RPG::Client::AvatarOutfitSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPCFGHPHDM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DBBLBFFPENN = ::Il2CppDictionary<::RPG::GameCore::TargetGenderType, ::DKJDEDPEMPJ*>* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBBLBFFPENN { static constexpr ::std::uintptr_t rva = 0xCB94180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBLBFFPENN"; using Fn = Fn_DBBLBFFPENN; };
    static ::Il2CppDictionary<::RPG::GameCore::TargetGenderType, ::DKJDEDPEMPJ*>* DBBLBFFPENN(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPCFGHPHDM_DBBLBFFPENN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::TargetGenderType, ::DKJDEDPEMPJ*>* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPCFGHPHDM_DBBLBFFPENN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DAPHFFEGBGB = ::DKJDEDPEMPJ* (*)(::RPG::GameCore::PlayerOutfitDetailRow*, ::RPG::Client::ItemData*, ::OKEFHOAGJGH*, const ::MethodInfo*);
    struct Hook_DAPHFFEGBGB { static constexpr ::std::uintptr_t rva = 0xCB94530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAPHFFEGBGB"; using Fn = Fn_DAPHFFEGBGB; };
    static ::DKJDEDPEMPJ* DAPHFFEGBGB(::RPG::GameCore::PlayerOutfitDetailRow* a1, ::RPG::Client::ItemData* a2, ::OKEFHOAGJGH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPCFGHPHDM_DAPHFFEGBGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKJDEDPEMPJ* (*)(::RPG::GameCore::PlayerOutfitDetailRow*, ::RPG::Client::ItemData*, ::OKEFHOAGJGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPCFGHPHDM_DAPHFFEGBGB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KNLEEEGBCCC = ::Il2CppDictionary<::RPG::GameCore::TargetGenderType, ::DKJDEDPEMPJ*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_KNLEEEGBCCC { static constexpr ::std::uintptr_t rva = 0xCB93F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNLEEEGBCCC"; using Fn = Fn_KNLEEEGBCCC; };
    static ::Il2CppDictionary<::RPG::GameCore::TargetGenderType, ::DKJDEDPEMPJ*>* KNLEEEGBCCC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPCFGHPHDM_KNLEEEGBCCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::TargetGenderType, ::DKJDEDPEMPJ*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPCFGHPHDM_KNLEEEGBCCC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AFOPFOOENDJ = ::DKJDEDPEMPJ* (*)(::System::UInt32, ::RPG::GameCore::TargetGenderType, const ::MethodInfo*);
    struct Hook_AFOPFOOENDJ { static constexpr ::std::uintptr_t rva = 0xCB94920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFOPFOOENDJ"; using Fn = Fn_AFOPFOOENDJ; };
    static ::DKJDEDPEMPJ* AFOPFOOENDJ(::System::UInt32 a1, ::RPG::GameCore::TargetGenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPCFGHPHDM_AFOPFOOENDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKJDEDPEMPJ* (*)(::System::UInt32, ::RPG::GameCore::TargetGenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPCFGHPHDM_AFOPFOOENDJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCPCFGHPHDM) == 0x10, "NCPCFGHPHDM size mismatch");
UNITYSDK_DIAG_POP
