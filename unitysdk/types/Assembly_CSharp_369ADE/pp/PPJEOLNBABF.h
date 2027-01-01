#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPJEOLNBABF_CTOR_OFFSET UNITYSDK_OFFSET(0xD4F0000)
#define PPJEOLNBABF_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4F03C0)
#define PPJEOLNBABF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD4F0170)
#define PPJEOLNBABF_GET_FINISH_OFFSET UNITYSDK_OFFSET(0xD4F03A0)
#define PPJEOLNBABF_SET_FINISH_OFFSET UNITYSDK_OFFSET(0xD4F03B0)

namespace offsets {
struct PPJEOLNBABF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83168u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJCPOOIKDGH = 0x10u;
    static constexpr ::std::size_t kField_BOMHPPBMBPN = 0x18u;
    static constexpr ::std::size_t kField_ONEFCLJPGLE = 0x20u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x28u;
    static constexpr ::std::size_t kField_ELCEJCOGOFJ = 0x2Cu;
    static constexpr ::std::size_t kField_m_Finish_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x34u;
    static constexpr ::std::uint32_t kStatic_MFEFDCONKCC = 0x6690u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4F0000u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4F03C0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD4F0170u;
    static constexpr ::std::uintptr_t kRva_get_Finish = 0xD4F03A0u;
    static constexpr ::std::uintptr_t kRva_set_Finish = 0xD4F03B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPJEOLNBABF_TypeDefinitionIndex = 83168u;
#pragma pack(push, 1)
class PPJEOLNBABF : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Color>* NJCPOOIKDGH; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* BOMHPPBMBPN; // 0x18
    ::UnityEngine::LineRenderer* ONEFCLJPGLE; // 0x20
    ::System::Single PMHMEGEJDGP; // 0x28
    ::System::Single ELCEJCOGOFJ; // 0x2C
    ::System::Boolean m_Finish_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single IEHPFADHJFD; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_MFEFDCONKCC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PPJEOLNBABF_TypeDefinitionIndex, 0x6690u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::LineRenderer*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4F0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::LineRenderer* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJEOLNBABF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineRenderer*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJEOLNBABF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4F03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJEOLNBABF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJEOLNBABF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD4F0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJEOLNBABF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJEOLNBABF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Finish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Finish { static constexpr ::std::uintptr_t rva = 0xD4F03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Finish"; using Fn = Fn_get_Finish; };
    ::System::Boolean get_Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJEOLNBABF_GET_FINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJEOLNBABF_GET_FINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Finish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Finish { static constexpr ::std::uintptr_t rva = 0xD4F03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Finish"; using Fn = Fn_set_Finish; };
    ::System::Void set_Finish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJEOLNBABF_SET_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJEOLNBABF_SET_FINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPJEOLNBABF) == 0x38, "PPJEOLNBABF size mismatch");
static_assert(offsetof(PPJEOLNBABF, NJCPOOIKDGH) == 0x10, "PPJEOLNBABF.NJCPOOIKDGH offset mismatch");
static_assert(offsetof(PPJEOLNBABF, BOMHPPBMBPN) == 0x18, "PPJEOLNBABF.BOMHPPBMBPN offset mismatch");
static_assert(offsetof(PPJEOLNBABF, ONEFCLJPGLE) == 0x20, "PPJEOLNBABF.ONEFCLJPGLE offset mismatch");
static_assert(offsetof(PPJEOLNBABF, PMHMEGEJDGP) == 0x28, "PPJEOLNBABF.PMHMEGEJDGP offset mismatch");
static_assert(offsetof(PPJEOLNBABF, ELCEJCOGOFJ) == 0x2C, "PPJEOLNBABF.ELCEJCOGOFJ offset mismatch");
static_assert(offsetof(PPJEOLNBABF, m_Finish_k_u_BackingField) == 0x30, "PPJEOLNBABF.m_Finish_k_u_BackingField offset mismatch");
static_assert(offsetof(PPJEOLNBABF, IEHPFADHJFD) == 0x34, "PPJEOLNBABF.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
