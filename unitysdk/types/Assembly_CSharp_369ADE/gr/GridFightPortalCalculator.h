#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPORTALCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D1480)
#define RPG_CLIENT_GRIDFIGHTPORTALCALCULATOR_CALCULATE_OFFSET UNITYSDK_OFFSET(0xE5D0D70)
#define RPG_CLIENT_GRIDFIGHTPORTALCALCULATOR_CALCULATEPORTALSCORE_OFFSET UNITYSDK_OFFSET(0xE5D0DC0)

namespace RPG::Client {
namespace offsets {
struct GridFightPortalCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67546u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Portals = 0x14700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D1480u;
    static constexpr ::std::uintptr_t kRva_Calculate = 0xE5D0D70u;
    static constexpr ::std::uintptr_t kRva_m_CalculatePortalScore = 0xE5D0DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPortalCalculator_TypeDefinitionIndex = 67546u;
#pragma pack(push, 1)
class GridFightPortalCalculator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::GridFightPortalData*>** StaticGet_Portals() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::GridFightPortalData*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPortalCalculator_TypeDefinitionIndex, 0x14700u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Calculate = ::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_Calculate { static constexpr ::std::uintptr_t rva = 0xE5D0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Calculate"; using Fn = Fn_Calculate; };
    ::System::Single Calculate(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALCALCULATOR_CALCULATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALCALCULATOR_CALCULATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculatePortalScore = ::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_m_CalculatePortalScore { static constexpr ::std::uintptr_t rva = 0xE5D0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculatePortalScore"; using Fn = Fn_m_CalculatePortalScore; };
    ::System::Single m_CalculatePortalScore(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALCALCULATOR_CALCULATEPORTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALCALCULATOR_CALCULATEPORTALSCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPortalCalculator) == 0x10, "GridFightPortalCalculator size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
