#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIKJKAEJKDB_GNIEBGLNOGP_OFFSET UNITYSDK_OFFSET(0x177C01F0)
#define HIKJKAEJKDB_HGJJFLNONLA_OFFSET UNITYSDK_OFFSET(0x177C03D0)
#define HIKJKAEJKDB_FIOHBFLANOP_OFFSET UNITYSDK_OFFSET(0x177C0770)
#define HIKJKAEJKDB_KMGIAJLFPCN_OFFSET UNITYSDK_OFFSET(0x177C0870)

namespace offsets {
struct HIKJKAEJKDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81894u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GNIEBGLNOGP = 0x177C01F0u;
    static constexpr ::std::uintptr_t kRva_HGJJFLNONLA = 0x177C03D0u;
    static constexpr ::std::uintptr_t kRva_FIOHBFLANOP = 0x177C0770u;
    static constexpr ::std::uintptr_t kRva_KMGIAJLFPCN = 0x177C0870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIKJKAEJKDB_TypeDefinitionIndex = 81894u;
#pragma pack(push, 1)
class HIKJKAEJKDB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GNIEBGLNOGP = ::System::Boolean (*)(::RPG::GameCore::ChimeraDuelCompareType, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GNIEBGLNOGP { static constexpr ::std::uintptr_t rva = 0x177C01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNIEBGLNOGP"; using Fn = Fn_GNIEBGLNOGP; };
    static ::System::Boolean GNIEBGLNOGP(::RPG::GameCore::ChimeraDuelCompareType a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKJKAEJKDB_GNIEBGLNOGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ChimeraDuelCompareType, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKJKAEJKDB_GNIEBGLNOGP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HGJJFLNONLA = ::System::Single (*)(::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelAttributeSelectorType, const ::MethodInfo*);
    struct Hook_HGJJFLNONLA { static constexpr ::std::uintptr_t rva = 0x177C03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGJJFLNONLA"; using Fn = Fn_HGJJFLNONLA; };
    static ::System::Single HGJJFLNONLA(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelAttributeSelectorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKJKAEJKDB_HGJJFLNONLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelAttributeSelectorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKJKAEJKDB_HGJJFLNONLA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FIOHBFLANOP = ::RPG::GameCore::ChimeraDuelTeamType (*)(::RPG::GameCore::ChimeraDuelTeamType, ::RPG::GameCore::ChimeraDuelTeamSelectorType, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_FIOHBFLANOP { static constexpr ::std::uintptr_t rva = 0x177C0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOHBFLANOP"; using Fn = Fn_FIOHBFLANOP; };
    static ::RPG::GameCore::ChimeraDuelTeamType FIOHBFLANOP(::RPG::GameCore::ChimeraDuelTeamType a1, ::RPG::GameCore::ChimeraDuelTeamSelectorType a2, ::RPG::GameCore::ChimeraDuelTeamType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKJKAEJKDB_FIOHBFLANOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelTeamType (*)(::RPG::GameCore::ChimeraDuelTeamType, ::RPG::GameCore::ChimeraDuelTeamSelectorType, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKJKAEJKDB_FIOHBFLANOP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KMGIAJLFPCN = ::System::Boolean (*)(::RPG::GameCore::ChimeraDuelTeamType, ::RPG::GameCore::ChimeraDuelTeamType, ::RPG::GameCore::ChimeraDuelTeamSelectorType, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_KMGIAJLFPCN { static constexpr ::std::uintptr_t rva = 0x177C0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMGIAJLFPCN"; using Fn = Fn_KMGIAJLFPCN; };
    static ::System::Boolean KMGIAJLFPCN(::RPG::GameCore::ChimeraDuelTeamType a1, ::RPG::GameCore::ChimeraDuelTeamType a2, ::RPG::GameCore::ChimeraDuelTeamSelectorType a3, ::RPG::GameCore::ChimeraDuelTeamType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKJKAEJKDB_KMGIAJLFPCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ChimeraDuelTeamType, ::RPG::GameCore::ChimeraDuelTeamType, ::RPG::GameCore::ChimeraDuelTeamSelectorType, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKJKAEJKDB_KMGIAJLFPCN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIKJKAEJKDB) == 0x10, "HIKJKAEJKDB size mismatch");
UNITYSDK_DIAG_POP
