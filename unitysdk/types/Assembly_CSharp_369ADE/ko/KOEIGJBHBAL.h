#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nh/NHHDCBBMHJJ.h"

#define KOEIGJBHBAL_CGCINCDJCDE_OFFSET UNITYSDK_OFFSET(0xC4F6F50)
#define KOEIGJBHBAL_AOACPMLKOFK_OFFSET UNITYSDK_OFFSET(0xC4F7040)
#define KOEIGJBHBAL_ODAABHPKFON_OFFSET UNITYSDK_OFFSET(0xC4F7080)
#define KOEIGJBHBAL_FKGFGCFAKMO_OFFSET UNITYSDK_OFFSET(0xC4F7120)
#define KOEIGJBHBAL_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC4F7180)

namespace offsets {
struct KOEIGJBHBAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77286u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CGCINCDJCDE = 0xC4F6F50u;
    static constexpr ::std::uintptr_t kRva_AOACPMLKOFK = 0xC4F7040u;
    static constexpr ::std::uintptr_t kRva_ODAABHPKFON = 0xC4F7080u;
    static constexpr ::std::uintptr_t kRva_FKGFGCFAKMO = 0xC4F7120u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xC4F7180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOEIGJBHBAL_TypeDefinitionIndex = 77286u;
#pragma pack(push, 1)
class KOEIGJBHBAL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CGCINCDJCDE = ::System::Boolean (*)(::RPG::Client::OpenWorld::BlockVisibleReason, ::ONLHJBOOLLJ*, const ::MethodInfo*);
    struct Hook_CGCINCDJCDE { static constexpr ::std::uintptr_t rva = 0xC4F6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGCINCDJCDE"; using Fn = Fn_CGCINCDJCDE; };
    static ::System::Boolean CGCINCDJCDE(::RPG::Client::OpenWorld::BlockVisibleReason a1, ::ONLHJBOOLLJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOEIGJBHBAL_CGCINCDJCDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::OpenWorld::BlockVisibleReason, ::ONLHJBOOLLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOEIGJBHBAL_CGCINCDJCDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AOACPMLKOFK = ::System::Boolean (*)(::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*);
    struct Hook_AOACPMLKOFK { static constexpr ::std::uintptr_t rva = 0xC4F7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOACPMLKOFK"; using Fn = Fn_AOACPMLKOFK; };
    static ::System::Boolean AOACPMLKOFK(::RPG::Client::OpenWorld::BlockVisibleReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOEIGJBHBAL_AOACPMLKOFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::OpenWorld::BlockVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOEIGJBHBAL_AOACPMLKOFK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ODAABHPKFON = ::RPG::Client::OpenWorld::BlockVisibilityUpdateAction (*)(::System::Boolean, ::Il2CppObject*, ::NHHDCBBMHJJ, ::RPG::Client::OpenWorld::BlockVisibilityRefreshMode, const ::MethodInfo*);
    struct Hook_ODAABHPKFON { static constexpr ::std::uintptr_t rva = 0xC4F7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODAABHPKFON"; using Fn = Fn_ODAABHPKFON; };
    static ::RPG::Client::OpenWorld::BlockVisibilityUpdateAction ODAABHPKFON(::System::Boolean a1, ::Il2CppObject* a2, ::NHHDCBBMHJJ a3, ::RPG::Client::OpenWorld::BlockVisibilityRefreshMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOEIGJBHBAL_ODAABHPKFON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::BlockVisibilityUpdateAction (*)(::System::Boolean, ::Il2CppObject*, ::NHHDCBBMHJJ, ::RPG::Client::OpenWorld::BlockVisibilityRefreshMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOEIGJBHBAL_ODAABHPKFON_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FKGFGCFAKMO = ::System::Void (*)(::Il2CppObject**, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_FKGFGCFAKMO { static constexpr ::std::uintptr_t rva = 0xC4F7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGFGCFAKMO"; using Fn = Fn_FKGFGCFAKMO; };
    static ::System::Void FKGFGCFAKMO(::Il2CppObject** a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOEIGJBHBAL_FKGFGCFAKMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject**, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOEIGJBHBAL_FKGFGCFAKMO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::NHHDCBBMHJJ (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xC4F7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    static ::NHHDCBBMHJJ KHJNHDOJDDP(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOEIGJBHBAL_KHJNHDOJDDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NHHDCBBMHJJ (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOEIGJBHBAL_KHJNHDOJDDP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOEIGJBHBAL) == 0x10, "KOEIGJBHBAL size mismatch");
UNITYSDK_DIAG_POP
