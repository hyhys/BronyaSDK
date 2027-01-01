#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GEDKNEFIADK.h"

#define MNHLCMPBNFH_NHEGBODLDFH_OFFSET UNITYSDK_OFFSET(0xCA5E6D0)
#define MNHLCMPBNFH_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xCA5E700)
#define MNHLCMPBNFH_AJEHIAFLLGB_OFFSET UNITYSDK_OFFSET(0xCA5E9A0)

namespace offsets {
struct MNHLCMPBNFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79203u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NHEGBODLDFH = 0xCA5E6D0u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xCA5E700u;
    static constexpr ::std::uintptr_t kRva_AJEHIAFLLGB = 0xCA5E9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNHLCMPBNFH_TypeDefinitionIndex = 79203u;
#pragma pack(push, 1)
class MNHLCMPBNFH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NHEGBODLDFH = ::RPG::GameCore::PetLineupPlacementConfig* (*)(const ::MethodInfo*);
    struct Hook_NHEGBODLDFH { static constexpr ::std::uintptr_t rva = 0xCA5E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHEGBODLDFH"; using Fn = Fn_NHEGBODLDFH; };
    static ::RPG::GameCore::PetLineupPlacementConfig* NHEGBODLDFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHLCMPBNFH_NHEGBODLDFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetLineupPlacementConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHLCMPBNFH_NHEGBODLDFH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::GEDKNEFIADK (*)(::RPG::Client::Pet::PetLineupShape, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xCA5E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    static ::GEDKNEFIADK KHJNHDOJDDP(::RPG::Client::Pet::PetLineupShape a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHLCMPBNFH_KHJNHDOJDDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GEDKNEFIADK (*)(::RPG::Client::Pet::PetLineupShape, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHLCMPBNFH_KHJNHDOJDDP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AJEHIAFLLGB = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_AJEHIAFLLGB { static constexpr ::std::uintptr_t rva = 0xCA5E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJEHIAFLLGB"; using Fn = Fn_AJEHIAFLLGB; };
    static ::System::Int32 AJEHIAFLLGB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHLCMPBNFH_AJEHIAFLLGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHLCMPBNFH_AJEHIAFLLGB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNHLCMPBNFH) == 0x10, "MNHLCMPBNFH size mismatch");
UNITYSDK_DIAG_POP
