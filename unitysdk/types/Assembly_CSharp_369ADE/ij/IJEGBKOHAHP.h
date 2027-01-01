#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJEGBKOHAHP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBDEC7C0)
#define IJEGBKOHAHP_NOPICKIAFKN_OFFSET UNITYSDK_OFFSET(0xBDECDF0)
#define IJEGBKOHAHP_NNNFBPCJMEF_OFFSET UNITYSDK_OFFSET(0xBDED370)
#define IJEGBKOHAHP_CKKBLBJHGDB_OFFSET UNITYSDK_OFFSET(0xBDED870)
#define IJEGBKOHAHP_NJABADNBNLB_OFFSET UNITYSDK_OFFSET(0xBDEDC30)
#define IJEGBKOHAHP_HFIGKGHKCAL_OFFSET UNITYSDK_OFFSET(0xBDEDFD0)
#define IJEGBKOHAHP_PNHDBOMBDCK_OFFSET UNITYSDK_OFFSET(0xBDEE3E0)

namespace offsets {
struct IJEGBKOHAHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81052u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBDEC7C0u;
    static constexpr ::std::uintptr_t kRva_NOPICKIAFKN = 0xBDECDF0u;
    static constexpr ::std::uintptr_t kRva_NNNFBPCJMEF = 0xBDED370u;
    static constexpr ::std::uintptr_t kRva_CKKBLBJHGDB = 0xBDED870u;
    static constexpr ::std::uintptr_t kRva_NJABADNBNLB = 0xBDEDC30u;
    static constexpr ::std::uintptr_t kRva_HFIGKGHKCAL = 0xBDEDFD0u;
    static constexpr ::std::uintptr_t kRva_PNHDBOMBDCK = 0xBDEE3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJEGBKOHAHP_TypeDefinitionIndex = 81052u;
#pragma pack(push, 1)
class IJEGBKOHAHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::System::Void (*)(::IMPIEEHBDPL*, ::CHFJHNMEPEO*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBDEC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::System::Void BPLPBPMEODA(::IMPIEEHBDPL* a1, ::CHFJHNMEPEO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEGBKOHAHP_BPLPBPMEODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IMPIEEHBDPL*, ::CHFJHNMEPEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEGBKOHAHP_BPLPBPMEODA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NOPICKIAFKN = ::System::Void (*)(::IMPIEEHBDPL*, ::OKIBCDEFAAM*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::NONNLPDBNAL*>*, const ::MethodInfo*);
    struct Hook_NOPICKIAFKN { static constexpr ::std::uintptr_t rva = 0xBDECDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOPICKIAFKN"; using Fn = Fn_NOPICKIAFKN; };
    static ::System::Void NOPICKIAFKN(::IMPIEEHBDPL* a1, ::OKIBCDEFAAM* a2, ::Il2CppObject* a3, ::Il2CppList<::System::UInt32>* a4, ::Il2CppList<::NONNLPDBNAL*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEGBKOHAHP_NOPICKIAFKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IMPIEEHBDPL*, ::OKIBCDEFAAM*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::NONNLPDBNAL*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEGBKOHAHP_NOPICKIAFKN_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NNNFBPCJMEF = ::System::Void (*)(::IMPIEEHBDPL*, ::OKIBCDEFAAM*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_NNNFBPCJMEF { static constexpr ::std::uintptr_t rva = 0xBDED370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNNFBPCJMEF"; using Fn = Fn_NNNFBPCJMEF; };
    static ::System::Void NNNFBPCJMEF(::IMPIEEHBDPL* a1, ::OKIBCDEFAAM* a2, ::Il2CppObject* a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEGBKOHAHP_NNNFBPCJMEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IMPIEEHBDPL*, ::OKIBCDEFAAM*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEGBKOHAHP_NNNFBPCJMEF_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CKKBLBJHGDB = ::System::Void (*)(::IMPIEEHBDPL*, ::OKIBCDEFAAM*, ::Il2CppObject*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, const ::MethodInfo*);
    struct Hook_CKKBLBJHGDB { static constexpr ::std::uintptr_t rva = 0xBDED870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKBLBJHGDB"; using Fn = Fn_CKKBLBJHGDB; };
    static ::System::Void CKKBLBJHGDB(::IMPIEEHBDPL* a1, ::OKIBCDEFAAM* a2, ::Il2CppObject* a3, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEGBKOHAHP_CKKBLBJHGDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IMPIEEHBDPL*, ::OKIBCDEFAAM*, ::Il2CppObject*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEGBKOHAHP_CKKBLBJHGDB_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NJABADNBNLB = ::System::Void (*)(::IMPIEEHBDPL*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::Il2CppList<::NONNLPDBNAL*>*, const ::MethodInfo*);
    struct Hook_NJABADNBNLB { static constexpr ::std::uintptr_t rva = 0xBDEDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJABADNBNLB"; using Fn = Fn_NJABADNBNLB; };
    static ::System::Void NJABADNBNLB(::IMPIEEHBDPL* a1, ::OKIBCDEFAAM* a2, ::OKIBCDEFAAM* a3, ::Il2CppList<::NONNLPDBNAL*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEGBKOHAHP_NJABADNBNLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IMPIEEHBDPL*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::Il2CppList<::NONNLPDBNAL*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEGBKOHAHP_NJABADNBNLB_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HFIGKGHKCAL = ::OKIBCDEFAAM* (*)(::IMPIEEHBDPL*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HFIGKGHKCAL { static constexpr ::std::uintptr_t rva = 0xBDEDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFIGKGHKCAL"; using Fn = Fn_HFIGKGHKCAL; };
    static ::OKIBCDEFAAM* HFIGKGHKCAL(::IMPIEEHBDPL* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEGBKOHAHP_HFIGKGHKCAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::IMPIEEHBDPL*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEGBKOHAHP_HFIGKGHKCAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PNHDBOMBDCK = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory (*)(::POHHCLONHCI, const ::MethodInfo*);
    struct Hook_PNHDBOMBDCK { static constexpr ::std::uintptr_t rva = 0xBDEE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNHDBOMBDCK"; using Fn = Fn_PNHDBOMBDCK; };
    static ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory PNHDBOMBDCK(::POHHCLONHCI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJEGBKOHAHP_PNHDBOMBDCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory (*)(::POHHCLONHCI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJEGBKOHAHP_PNHDBOMBDCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJEGBKOHAHP) == 0x10, "IJEGBKOHAHP size mismatch");
UNITYSDK_DIAG_POP
