#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFFEPDFGNNN_JHBCCLOFBEN_OFFSET UNITYSDK_OFFSET(0xC9264E0)
#define MFFEPDFGNNN_LJNFLLLICCN_OFFSET UNITYSDK_OFFSET(0xC926580)
#define MFFEPDFGNNN_DCJLBCPAKJF_OFFSET UNITYSDK_OFFSET(0xC926650)
#define MFFEPDFGNNN_ADAMOADIAPO_OFFSET UNITYSDK_OFFSET(0xC9266F0)

namespace offsets {
struct MFFEPDFGNNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85913u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JHBCCLOFBEN = 0xC9264E0u;
    static constexpr ::std::uintptr_t kRva_LJNFLLLICCN = 0xC926580u;
    static constexpr ::std::uintptr_t kRva_DCJLBCPAKJF = 0xC926650u;
    static constexpr ::std::uintptr_t kRva_ADAMOADIAPO = 0xC9266F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFFEPDFGNNN_TypeDefinitionIndex = 85913u;
#pragma pack(push, 1)
class MFFEPDFGNNN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JHBCCLOFBEN = ::RPG::GameCore::FateRinCardCasterSource (*)(::JBNOMIECJDO*, const ::MethodInfo*);
    struct Hook_JHBCCLOFBEN { static constexpr ::std::uintptr_t rva = 0xC9264E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHBCCLOFBEN"; using Fn = Fn_JHBCCLOFBEN; };
    static ::RPG::GameCore::FateRinCardCasterSource JHBCCLOFBEN(::JBNOMIECJDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFEPDFGNNN_JHBCCLOFBEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCardCasterSource (*)(::JBNOMIECJDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFEPDFGNNN_JHBCCLOFBEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LJNFLLLICCN = ::System::Boolean (*)(::JBNOMIECJDO*, const ::MethodInfo*);
    struct Hook_LJNFLLLICCN { static constexpr ::std::uintptr_t rva = 0xC926580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNFLLLICCN"; using Fn = Fn_LJNFLLLICCN; };
    static ::System::Boolean LJNFLLLICCN(::JBNOMIECJDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFEPDFGNNN_LJNFLLLICCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JBNOMIECJDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFEPDFGNNN_LJNFLLLICCN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DCJLBCPAKJF = ::System::Boolean (*)(::JBNOMIECJDO*, const ::MethodInfo*);
    struct Hook_DCJLBCPAKJF { static constexpr ::std::uintptr_t rva = 0xC926650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJLBCPAKJF"; using Fn = Fn_DCJLBCPAKJF; };
    static ::System::Boolean DCJLBCPAKJF(::JBNOMIECJDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFEPDFGNNN_DCJLBCPAKJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JBNOMIECJDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFEPDFGNNN_DCJLBCPAKJF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ADAMOADIAPO = ::System::Boolean (*)(::JBNOMIECJDO*, const ::MethodInfo*);
    struct Hook_ADAMOADIAPO { static constexpr ::std::uintptr_t rva = 0xC9266F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADAMOADIAPO"; using Fn = Fn_ADAMOADIAPO; };
    static ::System::Boolean ADAMOADIAPO(::JBNOMIECJDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFEPDFGNNN_ADAMOADIAPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JBNOMIECJDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFEPDFGNNN_ADAMOADIAPO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFFEPDFGNNN) == 0x10, "MFFEPDFGNNN size mismatch");
UNITYSDK_DIAG_POP
