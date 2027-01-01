#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mm/MMFGAMNPHDJ.h"

#define BHADOKGFLHO_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2399C0)
#define BHADOKGFLHO_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC239590)
#define BHADOKGFLHO_LFPEICPKKMF_OFFSET UNITYSDK_OFFSET(0xC239660)
#define BHADOKGFLHO_DFLBMLAMMIN_OFFSET UNITYSDK_OFFSET(0xC239880)

namespace offsets {
struct BHADOKGFLHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68850u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GDDICPCFJON = 0x128E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC2399C0u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xC239590u;
    static constexpr ::std::uintptr_t kRva_LFPEICPKKMF = 0xC239660u;
    static constexpr ::std::uintptr_t kRva_DFLBMLAMMIN = 0xC239880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHADOKGFLHO_TypeDefinitionIndex = 68850u;
#pragma pack(push, 1)
class BHADOKGFLHO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_GDDICPCFJON() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(BHADOKGFLHO_TypeDefinitionIndex, 0x128E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC2399C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADOKGFLHO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADOKGFLHO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::MMFGAMNPHDJ (*)(::RPG::Client::ItemCostCalculator*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xC239590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    static ::MMFGAMNPHDJ KHJNHDOJDDP(::RPG::Client::ItemCostCalculator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADOKGFLHO_KHJNHDOJDDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MMFGAMNPHDJ (*)(::RPG::Client::ItemCostCalculator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADOKGFLHO_KHJNHDOJDDP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LFPEICPKKMF = ::System::Void (*)(::MMFGAMNPHDJ*, ::Il2CppList<::RPG::Client::ItemCostCalculateResult*>*, const ::MethodInfo*);
    struct Hook_LFPEICPKKMF { static constexpr ::std::uintptr_t rva = 0xC239660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFPEICPKKMF"; using Fn = Fn_LFPEICPKKMF; };
    static ::System::Void LFPEICPKKMF(::MMFGAMNPHDJ* a1, ::Il2CppList<::RPG::Client::ItemCostCalculateResult*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADOKGFLHO_LFPEICPKKMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MMFGAMNPHDJ*, ::Il2CppList<::RPG::Client::ItemCostCalculateResult*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADOKGFLHO_LFPEICPKKMF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DFLBMLAMMIN = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_DFLBMLAMMIN { static constexpr ::std::uintptr_t rva = 0xC239880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFLBMLAMMIN"; using Fn = Fn_DFLBMLAMMIN; };
    static ::System::Boolean DFLBMLAMMIN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADOKGFLHO_DFLBMLAMMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADOKGFLHO_DFLBMLAMMIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHADOKGFLHO) == 0x10, "BHADOKGFLHO size mismatch");
UNITYSDK_DIAG_POP
