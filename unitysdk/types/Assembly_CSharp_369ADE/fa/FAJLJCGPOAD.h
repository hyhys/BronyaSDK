#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAJLJCGPOAD_PALGPNHPCDL_OFFSET UNITYSDK_OFFSET(0x17070AB0)
#define FAJLJCGPOAD_DGDDJKKJILI_OFFSET UNITYSDK_OFFSET(0x17070DB0)
#define FAJLJCGPOAD_MCOMLHMNNDB_OFFSET UNITYSDK_OFFSET(0x17070E20)
#define FAJLJCGPOAD_GLLDLKKMPNL_OFFSET UNITYSDK_OFFSET(0x17071120)
#define FAJLJCGPOAD_FELIEFKCAFF_OFFSET UNITYSDK_OFFSET(0x170712C0)
#define FAJLJCGPOAD_HMPMBJAOHKO_OFFSET UNITYSDK_OFFSET(0x17070CB0)
#define FAJLJCGPOAD_MHNCBJPMAGE_OFFSET UNITYSDK_OFFSET(0x170715C0)

namespace offsets {
struct FAJLJCGPOAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81115u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PALGPNHPCDL = 0x17070AB0u;
    static constexpr ::std::uintptr_t kRva_DGDDJKKJILI = 0x17070DB0u;
    static constexpr ::std::uintptr_t kRva_MCOMLHMNNDB = 0x17070E20u;
    static constexpr ::std::uintptr_t kRva_GLLDLKKMPNL = 0x17071120u;
    static constexpr ::std::uintptr_t kRva_FELIEFKCAFF = 0x170712C0u;
    static constexpr ::std::uintptr_t kRva_HMPMBJAOHKO = 0x17070CB0u;
    static constexpr ::std::uintptr_t kRva_MHNCBJPMAGE = 0x170715C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAJLJCGPOAD_TypeDefinitionIndex = 81115u;
#pragma pack(push, 1)
class FAJLJCGPOAD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PALGPNHPCDL = ::OKIBCDEFAAM* (*)(::IMPIEEHBDPL*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_PALGPNHPCDL { static constexpr ::std::uintptr_t rva = 0x17070AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PALGPNHPCDL"; using Fn = Fn_PALGPNHPCDL; };
    static ::OKIBCDEFAAM* PALGPNHPCDL(::IMPIEEHBDPL* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJLJCGPOAD_PALGPNHPCDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::IMPIEEHBDPL*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJLJCGPOAD_PALGPNHPCDL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGDDJKKJILI = ::System::Int32 (*)(::IMPIEEHBDPL*, const ::MethodInfo*);
    struct Hook_DGDDJKKJILI { static constexpr ::std::uintptr_t rva = 0x17070DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGDDJKKJILI"; using Fn = Fn_DGDDJKKJILI; };
    static ::System::Int32 DGDDJKKJILI(::IMPIEEHBDPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJLJCGPOAD_DGDDJKKJILI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::IMPIEEHBDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJLJCGPOAD_DGDDJKKJILI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MCOMLHMNNDB = ::OKIBCDEFAAM* (*)(::IMPIEEHBDPL*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCOMLHMNNDB { static constexpr ::std::uintptr_t rva = 0x17070E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOMLHMNNDB"; using Fn = Fn_MCOMLHMNNDB; };
    static ::OKIBCDEFAAM* MCOMLHMNNDB(::IMPIEEHBDPL* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJLJCGPOAD_MCOMLHMNNDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::IMPIEEHBDPL*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJLJCGPOAD_MCOMLHMNNDB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GLLDLKKMPNL = ::OKIBCDEFAAM* (*)(::IMPIEEHBDPL*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GLLDLKKMPNL { static constexpr ::std::uintptr_t rva = 0x17071120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLLDLKKMPNL"; using Fn = Fn_GLLDLKKMPNL; };
    static ::OKIBCDEFAAM* GLLDLKKMPNL(::IMPIEEHBDPL* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJLJCGPOAD_GLLDLKKMPNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::IMPIEEHBDPL*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJLJCGPOAD_GLLDLKKMPNL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FELIEFKCAFF = ::OKIBCDEFAAM* (*)(::IMPIEEHBDPL*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FELIEFKCAFF { static constexpr ::std::uintptr_t rva = 0x170712C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FELIEFKCAFF"; using Fn = Fn_FELIEFKCAFF; };
    static ::OKIBCDEFAAM* FELIEFKCAFF(::IMPIEEHBDPL* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJLJCGPOAD_FELIEFKCAFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::IMPIEEHBDPL*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJLJCGPOAD_FELIEFKCAFF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HMPMBJAOHKO = ::LMOMCJICPKP* (*)(::IMPIEEHBDPL*, const ::MethodInfo*);
    struct Hook_HMPMBJAOHKO { static constexpr ::std::uintptr_t rva = 0x17070CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPMBJAOHKO"; using Fn = Fn_HMPMBJAOHKO; };
    static ::LMOMCJICPKP* HMPMBJAOHKO(::IMPIEEHBDPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJLJCGPOAD_HMPMBJAOHKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMOMCJICPKP* (*)(::IMPIEEHBDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJLJCGPOAD_HMPMBJAOHKO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MHNCBJPMAGE = ::System::Int32 (*)(::IMPIEEHBDPL*, ::FDEMIEJIALL*, const ::MethodInfo*);
    struct Hook_MHNCBJPMAGE { static constexpr ::std::uintptr_t rva = 0x170715C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHNCBJPMAGE"; using Fn = Fn_MHNCBJPMAGE; };
    static ::System::Int32 MHNCBJPMAGE(::IMPIEEHBDPL* a1, ::FDEMIEJIALL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJLJCGPOAD_MHNCBJPMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::IMPIEEHBDPL*, ::FDEMIEJIALL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJLJCGPOAD_MHNCBJPMAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAJLJCGPOAD) == 0x10, "FAJLJCGPOAD size mismatch");
UNITYSDK_DIAG_POP
