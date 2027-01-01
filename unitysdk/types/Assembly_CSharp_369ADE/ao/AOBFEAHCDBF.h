#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOBFEAHCDBF_CTOR_OFFSET UNITYSDK_OFFSET(0x1738D640)
#define AOBFEAHCDBF_MEFBDHPONOI_OFFSET UNITYSDK_OFFSET(0x1738D240)
#define AOBFEAHCDBF_PLLCOOEJGAF_OFFSET UNITYSDK_OFFSET(0x1738D2D0)

namespace offsets {
struct AOBFEAHCDBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67289u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GDAGMHIHPGP = 0x3C410u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1738D640u;
    static constexpr ::std::uintptr_t kRva_MEFBDHPONOI = 0x1738D240u;
    static constexpr ::std::uintptr_t kRva_PLLCOOEJGAF = 0x1738D2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOBFEAHCDBF_TypeDefinitionIndex = 67289u;
#pragma pack(push, 1)
class AOBFEAHCDBF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::GridFightDivisionLevelShowRow*>*>** StaticGet_GDAGMHIHPGP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::GridFightDivisionLevelShowRow*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(AOBFEAHCDBF_TypeDefinitionIndex, 0x3C410u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1738D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBFEAHCDBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBFEAHCDBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEFBDHPONOI = ::Il2CppList<::RPG::GameCore::GridFightDivisionLevelShowRow*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MEFBDHPONOI { static constexpr ::std::uintptr_t rva = 0x1738D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEFBDHPONOI"; using Fn = Fn_MEFBDHPONOI; };
    static ::Il2CppList<::RPG::GameCore::GridFightDivisionLevelShowRow*>* MEFBDHPONOI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBFEAHCDBF_MEFBDHPONOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GridFightDivisionLevelShowRow*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBFEAHCDBF_MEFBDHPONOI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PLLCOOEJGAF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PLLCOOEJGAF { static constexpr ::std::uintptr_t rva = 0x1738D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLLCOOEJGAF"; using Fn = Fn_PLLCOOEJGAF; };
    static ::System::Void PLLCOOEJGAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBFEAHCDBF_PLLCOOEJGAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBFEAHCDBF_PLLCOOEJGAF_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOBFEAHCDBF) == 0x10, "AOBFEAHCDBF size mismatch");
UNITYSDK_DIAG_POP
