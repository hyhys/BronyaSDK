#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECDNCIBDELM_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0x15225390)
#define ECDNCIBDELM_EAGMKDOAOJF_OFFSET UNITYSDK_OFFSET(0x15225500)

namespace offsets {
struct ECDNCIBDELM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66626u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0x15225390u;
    static constexpr ::std::uintptr_t kRva_EAGMKDOAOJF = 0x15225500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECDNCIBDELM_TypeDefinitionIndex = 66626u;
#pragma pack(push, 1)
class ECDNCIBDELM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(::RPG::GameCore::FateEmergentBroadcastConditionType, ::Il2CppArray<::System::String*>*, ::RPG::Client::FateGameData*, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0x15225390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    static ::System::Boolean JJNFOPNOPBF(::RPG::GameCore::FateEmergentBroadcastConditionType a1, ::Il2CppArray<::System::String*>* a2, ::RPG::Client::FateGameData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECDNCIBDELM_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FateEmergentBroadcastConditionType, ::Il2CppArray<::System::String*>*, ::RPG::Client::FateGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECDNCIBDELM_JJNFOPNOPBF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EAGMKDOAOJF = ::FPKNBOLOOJM* (*)(::RPG::GameCore::FateEmergentBroadcastConditionType, const ::MethodInfo*);
    struct Hook_EAGMKDOAOJF { static constexpr ::std::uintptr_t rva = 0x15225500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAGMKDOAOJF"; using Fn = Fn_EAGMKDOAOJF; };
    static ::FPKNBOLOOJM* EAGMKDOAOJF(::RPG::GameCore::FateEmergentBroadcastConditionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECDNCIBDELM_EAGMKDOAOJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPKNBOLOOJM* (*)(::RPG::GameCore::FateEmergentBroadcastConditionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECDNCIBDELM_EAGMKDOAOJF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECDNCIBDELM) == 0x10, "ECDNCIBDELM size mismatch");
UNITYSDK_DIAG_POP
