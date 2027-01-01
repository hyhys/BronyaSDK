#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHMHGMNPJKP_EGENFIKENLL_OFFSET UNITYSDK_OFFSET(0xC0C7A00)
#define JHMHGMNPJKP_HKAFCEIDMDO_OFFSET UNITYSDK_OFFSET(0xC0C7BB0)
#define JHMHGMNPJKP_HKAFCEIDMDO_OFFSET_2 UNITYSDK_OFFSET(0xC0C7CE0)
#define JHMHGMNPJKP_ELPMPOGCFKJ_OFFSET UNITYSDK_OFFSET(0xC0C7A90)

namespace offsets {
struct JHMHGMNPJKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64576u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EGENFIKENLL = 0xC0C7A00u;
    static constexpr ::std::uintptr_t kRva_HKAFCEIDMDO = 0xC0C7BB0u;
    static constexpr ::std::uintptr_t kRva_HKAFCEIDMDO_2 = 0xC0C7CE0u;
    static constexpr ::std::uintptr_t kRva_ELPMPOGCFKJ = 0xC0C7A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHMHGMNPJKP_TypeDefinitionIndex = 64576u;
#pragma pack(push, 1)
class JHMHGMNPJKP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::JHMHGMNPJKP__u_u_c_u_DisplayClass3_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EGENFIKENLL = ::RPG::GameCore::LevelGraphComponent* (*)(::RPG::Client::SwordTrainingPerformanceType, ::Il2CppList<::RPG::GameCore::PerformanceIDPair*>*, ::System::Action*, const ::MethodInfo*);
    struct Hook_EGENFIKENLL { static constexpr ::std::uintptr_t rva = 0xC0C7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGENFIKENLL"; using Fn = Fn_EGENFIKENLL; };
    static ::RPG::GameCore::LevelGraphComponent* EGENFIKENLL(::RPG::Client::SwordTrainingPerformanceType a1, ::Il2CppList<::RPG::GameCore::PerformanceIDPair*>* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMHGMNPJKP_EGENFIKENLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(::RPG::Client::SwordTrainingPerformanceType, ::Il2CppList<::RPG::GameCore::PerformanceIDPair*>*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMHGMNPJKP_EGENFIKENLL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HKAFCEIDMDO = ::Il2CppList<::RPG::GameCore::PerformanceIDPair*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HKAFCEIDMDO { static constexpr ::std::uintptr_t rva = 0xC0C7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKAFCEIDMDO"; using Fn = Fn_HKAFCEIDMDO; };
    static ::Il2CppList<::RPG::GameCore::PerformanceIDPair*>* HKAFCEIDMDO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMHGMNPJKP_HKAFCEIDMDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::PerformanceIDPair*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMHGMNPJKP_HKAFCEIDMDO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HKAFCEIDMDO_2 = ::Il2CppList<::RPG::GameCore::PerformanceIDPair*>* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_HKAFCEIDMDO_2 { static constexpr ::std::uintptr_t rva = 0xC0C7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKAFCEIDMDO"; using Fn = Fn_HKAFCEIDMDO_2; };
    static ::Il2CppList<::RPG::GameCore::PerformanceIDPair*>* HKAFCEIDMDO_2(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMHGMNPJKP_HKAFCEIDMDO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::PerformanceIDPair*>* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMHGMNPJKP_HKAFCEIDMDO_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ELPMPOGCFKJ = ::RPG::GameCore::LevelGraphComponent* (*)(::Il2CppList<::RPG::GameCore::PerformanceIDPair*>*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ELPMPOGCFKJ { static constexpr ::std::uintptr_t rva = 0xC0C7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELPMPOGCFKJ"; using Fn = Fn_ELPMPOGCFKJ; };
    static ::RPG::GameCore::LevelGraphComponent* ELPMPOGCFKJ(::Il2CppList<::RPG::GameCore::PerformanceIDPair*>* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHMHGMNPJKP_ELPMPOGCFKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(::Il2CppList<::RPG::GameCore::PerformanceIDPair*>*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHMHGMNPJKP_ELPMPOGCFKJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHMHGMNPJKP) == 0x10, "JHMHGMNPJKP size mismatch");
UNITYSDK_DIAG_POP
