#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LONLABFNMJF_NOOAOPKBDKN_OFFSET UNITYSDK_OFFSET(0xC7DD890)

namespace offsets {
struct LONLABFNMJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78819u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NOOAOPKBDKN = 0xC7DD890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LONLABFNMJF_TypeDefinitionIndex = 78819u;
#pragma pack(push, 1)
class LONLABFNMJF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::LONLABFNMJF__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NOOAOPKBDKN = ::Il2CppList<::System::Int32>* (*)(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*);
    struct Hook_NOOAOPKBDKN { static constexpr ::std::uintptr_t rva = 0xC7DD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOOAOPKBDKN"; using Fn = Fn_NOOAOPKBDKN; };
    static ::Il2CppList<::System::Int32>* NOOAOPKBDKN(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* a1, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONLABFNMJF_NOOAOPKBDKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONLABFNMJF_NOOAOPKBDKN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LONLABFNMJF) == 0x10, "LONLABFNMJF size mismatch");
UNITYSDK_DIAG_POP
