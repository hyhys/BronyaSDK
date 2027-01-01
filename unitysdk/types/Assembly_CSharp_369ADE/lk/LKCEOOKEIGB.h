#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKCEOOKEIGB_CTOR_OFFSET UNITYSDK_OFFSET(0xC729DF0)
#define LKCEOOKEIGB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC729A50)
#define LKCEOOKEIGB_GET_FINISH_OFFSET UNITYSDK_OFFSET(0xC729DD0)
#define LKCEOOKEIGB_SET_FINISH_OFFSET UNITYSDK_OFFSET(0xC729DE0)

namespace offsets {
struct LKCEOOKEIGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83167u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_LOHJNDDJAJE = 0x18u;
    static constexpr ::std::size_t kField_EDPIEOEAIMF = 0x20u;
    static constexpr ::std::size_t kField_DPANHIICMLD = 0x28u;
    static constexpr ::std::size_t kField_GAIENNLBCMM = 0x30u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x38u;
    static constexpr ::std::size_t kField_AMGLFFNJGFN = 0x3Cu;
    static constexpr ::std::size_t kField_GEMLHAGDHKA = 0x40u;
    static constexpr ::std::size_t kField_EKOBCMPNOCP = 0x41u;
    static constexpr ::std::size_t kField_m_Finish_k_u_BackingField = 0x42u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC729DF0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC729A50u;
    static constexpr ::std::uintptr_t kRva_get_Finish = 0xC729DD0u;
    static constexpr ::std::uintptr_t kRva_set_Finish = 0xC729DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKCEOOKEIGB_TypeDefinitionIndex = 83167u;
#pragma pack(push, 1)
class LKCEOOKEIGB : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* MCLLALGABAB; // 0x10
    ::UnityEngine::AnimationCurve* LOHJNDDJAJE; // 0x18
    ::UnityEngine::AnimationCurve* EDPIEOEAIMF; // 0x20
    ::System::Action* DPANHIICMLD; // 0x28
    ::RPG::Client::Prop::DeployPuzzleBoard* GAIENNLBCMM; // 0x30
    ::System::Single IEHPFADHJFD; // 0x38
    ::System::UInt32 AMGLFFNJGFN; // 0x3C
    ::System::Boolean GEMLHAGDHKA; // 0x40
    ::System::Boolean EKOBCMPNOCP; // 0x41
    ::System::Boolean m_Finish_k_u_BackingField; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::System::Single PMHMEGEJDGP; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC729DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKCEOOKEIGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKCEOOKEIGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC729A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKCEOOKEIGB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKCEOOKEIGB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Finish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Finish { static constexpr ::std::uintptr_t rva = 0xC729DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Finish"; using Fn = Fn_get_Finish; };
    ::System::Boolean get_Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKCEOOKEIGB_GET_FINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKCEOOKEIGB_GET_FINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Finish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Finish { static constexpr ::std::uintptr_t rva = 0xC729DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Finish"; using Fn = Fn_set_Finish; };
    ::System::Void set_Finish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKCEOOKEIGB_SET_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKCEOOKEIGB_SET_FINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKCEOOKEIGB) == 0x48, "LKCEOOKEIGB size mismatch");
static_assert(offsetof(LKCEOOKEIGB, MCLLALGABAB) == 0x10, "LKCEOOKEIGB.MCLLALGABAB offset mismatch");
static_assert(offsetof(LKCEOOKEIGB, LOHJNDDJAJE) == 0x18, "LKCEOOKEIGB.LOHJNDDJAJE offset mismatch");
static_assert(offsetof(LKCEOOKEIGB, EDPIEOEAIMF) == 0x20, "LKCEOOKEIGB.EDPIEOEAIMF offset mismatch");
static_assert(offsetof(LKCEOOKEIGB, DPANHIICMLD) == 0x28, "LKCEOOKEIGB.DPANHIICMLD offset mismatch");
static_assert(offsetof(LKCEOOKEIGB, GAIENNLBCMM) == 0x30, "LKCEOOKEIGB.GAIENNLBCMM offset mismatch");
static_assert(offsetof(LKCEOOKEIGB, IEHPFADHJFD) == 0x38, "LKCEOOKEIGB.IEHPFADHJFD offset mismatch");
static_assert(offsetof(LKCEOOKEIGB, AMGLFFNJGFN) == 0x3C, "LKCEOOKEIGB.AMGLFFNJGFN offset mismatch");
static_assert(offsetof(LKCEOOKEIGB, GEMLHAGDHKA) == 0x40, "LKCEOOKEIGB.GEMLHAGDHKA offset mismatch");
static_assert(offsetof(LKCEOOKEIGB, EKOBCMPNOCP) == 0x41, "LKCEOOKEIGB.EKOBCMPNOCP offset mismatch");
static_assert(offsetof(LKCEOOKEIGB, m_Finish_k_u_BackingField) == 0x42, "LKCEOOKEIGB.m_Finish_k_u_BackingField offset mismatch");
static_assert(offsetof(LKCEOOKEIGB, PMHMEGEJDGP) == 0x44, "LKCEOOKEIGB.PMHMEGEJDGP offset mismatch");
UNITYSDK_DIAG_POP
