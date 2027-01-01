#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAAEINLBPAK_CTOR_OFFSET UNITYSDK_OFFSET(0x170472C0)
#define FAAEINLBPAK_GET_SHOWRULESREQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0x17047120)
#define FAAEINLBPAK_SET_SHOWRULESREQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0x17047130)
#define FAAEINLBPAK_GET_CLOSEREQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0x17047140)
#define FAAEINLBPAK_SET_CLOSEREQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0x17047150)
#define FAAEINLBPAK_GAPCBNFPHAL_OFFSET UNITYSDK_OFFSET(0x17047160)
#define FAAEINLBPAK_EJPHOCLCAIC_OFFSET UNITYSDK_OFFSET(0x17047210)
#define FAAEINLBPAK_KDNKFMMCBFL_OFFSET UNITYSDK_OFFSET(0x17047270)

namespace offsets {
struct FAAEINLBPAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87428u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowRulesRequestCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CloseRequestCount_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170472C0u;
    static constexpr ::std::uintptr_t kRva_get_ShowRulesRequestCount = 0x17047120u;
    static constexpr ::std::uintptr_t kRva_set_ShowRulesRequestCount = 0x17047130u;
    static constexpr ::std::uintptr_t kRva_get_CloseRequestCount = 0x17047140u;
    static constexpr ::std::uintptr_t kRva_set_CloseRequestCount = 0x17047150u;
    static constexpr ::std::uintptr_t kRva_GAPCBNFPHAL = 0x17047160u;
    static constexpr ::std::uintptr_t kRva_EJPHOCLCAIC = 0x17047210u;
    static constexpr int kSlot_EJPHOCLCAIC = 4;
    static constexpr ::std::uintptr_t kRva_KDNKFMMCBFL = 0x17047270u;
    static constexpr int kSlot_KDNKFMMCBFL = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAAEINLBPAK_TypeDefinitionIndex = 87428u;
#pragma pack(push, 1)
class FAAEINLBPAK : public ::Il2CppObject {
public:
    ::System::Int32 m_ShowRulesRequestCount_k_u_BackingField; // 0x10
    ::System::Int32 m_CloseRequestCount_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170472C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAEINLBPAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAEINLBPAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRulesRequestCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRulesRequestCount { static constexpr ::std::uintptr_t rva = 0x17047120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRulesRequestCount"; using Fn = Fn_get_ShowRulesRequestCount; };
    ::System::Int32 get_ShowRulesRequestCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAEINLBPAK_GET_SHOWRULESREQUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAEINLBPAK_GET_SHOWRULESREQUESTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowRulesRequestCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ShowRulesRequestCount { static constexpr ::std::uintptr_t rva = 0x17047130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowRulesRequestCount"; using Fn = Fn_set_ShowRulesRequestCount; };
    ::System::Void set_ShowRulesRequestCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAEINLBPAK_SET_SHOWRULESREQUESTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAEINLBPAK_SET_SHOWRULESREQUESTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CloseRequestCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseRequestCount { static constexpr ::std::uintptr_t rva = 0x17047140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseRequestCount"; using Fn = Fn_get_CloseRequestCount; };
    ::System::Int32 get_CloseRequestCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAEINLBPAK_GET_CLOSEREQUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAEINLBPAK_GET_CLOSEREQUESTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseRequestCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CloseRequestCount { static constexpr ::std::uintptr_t rva = 0x17047150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseRequestCount"; using Fn = Fn_set_CloseRequestCount; };
    ::System::Void set_CloseRequestCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAEINLBPAK_SET_CLOSEREQUESTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAEINLBPAK_SET_CLOSEREQUESTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAPCBNFPHAL = ::IDCOJJANCCK* (*)(void*, const ::MethodInfo*);
    struct Hook_GAPCBNFPHAL { static constexpr ::std::uintptr_t rva = 0x17047160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAPCBNFPHAL"; using Fn = Fn_GAPCBNFPHAL; };
    ::IDCOJJANCCK* GAPCBNFPHAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAEINLBPAK_GAPCBNFPHAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCOJJANCCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAEINLBPAK_GAPCBNFPHAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJPHOCLCAIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJPHOCLCAIC { static constexpr ::std::uintptr_t rva = 0x17047210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJPHOCLCAIC"; using Fn = Fn_EJPHOCLCAIC; };
    ::System::Void EJPHOCLCAIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAEINLBPAK_EJPHOCLCAIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAEINLBPAK_EJPHOCLCAIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EJPHOCLCAIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KDNKFMMCBFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDNKFMMCBFL { static constexpr ::std::uintptr_t rva = 0x17047270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KDNKFMMCBFL"; using Fn = Fn_KDNKFMMCBFL; };
    ::System::Void KDNKFMMCBFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAEINLBPAK_KDNKFMMCBFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAEINLBPAK_KDNKFMMCBFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KDNKFMMCBFL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAAEINLBPAK) == 0x18, "FAAEINLBPAK size mismatch");
static_assert(offsetof(FAAEINLBPAK, m_ShowRulesRequestCount_k_u_BackingField) == 0x10, "FAAEINLBPAK.m_ShowRulesRequestCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FAAEINLBPAK, m_CloseRequestCount_k_u_BackingField) == 0x14, "FAAEINLBPAK.m_CloseRequestCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
