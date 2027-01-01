#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJJAAKKPEPP_CTOR_OFFSET UNITYSDK_OFFSET(0x177F2240)
#define HJJAAKKPEPP_GET_REQUIREDCASTTIME_OFFSET UNITYSDK_OFFSET(0x177F2160)
#define HJJAAKKPEPP_SET_REQUIREDCASTTIME_OFFSET UNITYSDK_OFFSET(0x177F2170)
#define HJJAAKKPEPP_GET_LV2REQUIRECASTTIME_OFFSET UNITYSDK_OFFSET(0x177F2180)
#define HJJAAKKPEPP_SET_LV2REQUIRECASTTIME_OFFSET UNITYSDK_OFFSET(0x177F2190)
#define HJJAAKKPEPP_GET_LV2TOGGLENAME_OFFSET UNITYSDK_OFFSET(0x177F21A0)
#define HJJAAKKPEPP_SET_LV2TOGGLENAME_OFFSET UNITYSDK_OFFSET(0x177F21B0)
#define HJJAAKKPEPP_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x177F21C0)
#define HJJAAKKPEPP_SET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x177F21D0)
#define HJJAAKKPEPP_GET_CURRENTSTAGE_OFFSET UNITYSDK_OFFSET(0x177F21E0)
#define HJJAAKKPEPP_SET_CURRENTSTAGE_OFFSET UNITYSDK_OFFSET(0x177F21F0)
#define HJJAAKKPEPP_GET_TARGETS_OFFSET UNITYSDK_OFFSET(0x177F2200)
#define HJJAAKKPEPP_SET_TARGETS_OFFSET UNITYSDK_OFFSET(0x177F2210)
#define HJJAAKKPEPP_GET_ACTUALFIRELEVEL_OFFSET UNITYSDK_OFFSET(0x177F2220)
#define HJJAAKKPEPP_SET_ACTUALFIRELEVEL_OFFSET UNITYSDK_OFFSET(0x177F2230)

namespace offsets {
struct HJJAAKKPEPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79397u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Targets_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LV2ToggleName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ActualFireLevel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentStage_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Lv2RequireCastTime_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RequiredCastTime_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_CurrentTime_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177F2240u;
    static constexpr ::std::uintptr_t kRva_get_RequiredCastTime = 0x177F2160u;
    static constexpr ::std::uintptr_t kRva_set_RequiredCastTime = 0x177F2170u;
    static constexpr ::std::uintptr_t kRva_get_Lv2RequireCastTime = 0x177F2180u;
    static constexpr ::std::uintptr_t kRva_set_Lv2RequireCastTime = 0x177F2190u;
    static constexpr ::std::uintptr_t kRva_get_LV2ToggleName = 0x177F21A0u;
    static constexpr ::std::uintptr_t kRva_set_LV2ToggleName = 0x177F21B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTime = 0x177F21C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTime = 0x177F21D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStage = 0x177F21E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStage = 0x177F21F0u;
    static constexpr ::std::uintptr_t kRva_get_Targets = 0x177F2200u;
    static constexpr ::std::uintptr_t kRva_set_Targets = 0x177F2210u;
    static constexpr ::std::uintptr_t kRva_get_ActualFireLevel = 0x177F2220u;
    static constexpr ::std::uintptr_t kRva_set_ActualFireLevel = 0x177F2230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJJAAKKPEPP_TypeDefinitionIndex = 79397u;
#pragma pack(push, 1)
class HJJAAKKPEPP : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::Il2CppObject* m_Targets_k_u_BackingField; // 0x18
    ::System::String* m_LV2ToggleName_k_u_BackingField; // 0x20
    ::System::Int32 m_ActualFireLevel_k_u_BackingField; // 0x28
    ::System::Int32 m_CurrentStage_k_u_BackingField; // 0x2C
    ::System::Single m_Lv2RequireCastTime_k_u_BackingField; // 0x30
    ::System::Single m_RequiredCastTime_k_u_BackingField; // 0x34
    ::System::Single m_CurrentTime_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177F2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiredCastTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredCastTime { static constexpr ::std::uintptr_t rva = 0x177F2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredCastTime"; using Fn = Fn_get_RequiredCastTime; };
    ::System::Single get_RequiredCastTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_GET_REQUIREDCASTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_GET_REQUIREDCASTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiredCastTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RequiredCastTime { static constexpr ::std::uintptr_t rva = 0x177F2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiredCastTime"; using Fn = Fn_set_RequiredCastTime; };
    ::System::Void set_RequiredCastTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_SET_REQUIREDCASTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_SET_REQUIREDCASTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Lv2RequireCastTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lv2RequireCastTime { static constexpr ::std::uintptr_t rva = 0x177F2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Lv2RequireCastTime"; using Fn = Fn_get_Lv2RequireCastTime; };
    ::System::Single get_Lv2RequireCastTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_GET_LV2REQUIRECASTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_GET_LV2REQUIRECASTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Lv2RequireCastTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Lv2RequireCastTime { static constexpr ::std::uintptr_t rva = 0x177F2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Lv2RequireCastTime"; using Fn = Fn_set_Lv2RequireCastTime; };
    ::System::Void set_Lv2RequireCastTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_SET_LV2REQUIRECASTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_SET_LV2REQUIRECASTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LV2ToggleName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LV2ToggleName { static constexpr ::std::uintptr_t rva = 0x177F21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LV2ToggleName"; using Fn = Fn_get_LV2ToggleName; };
    ::System::String* get_LV2ToggleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_GET_LV2TOGGLENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_GET_LV2TOGGLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LV2ToggleName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LV2ToggleName { static constexpr ::std::uintptr_t rva = 0x177F21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LV2ToggleName"; using Fn = Fn_set_LV2ToggleName; };
    ::System::Void set_LV2ToggleName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_SET_LV2TOGGLENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_SET_LV2TOGGLENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTime { static constexpr ::std::uintptr_t rva = 0x177F21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTime"; using Fn = Fn_get_CurrentTime; };
    ::System::Single get_CurrentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_GET_CURRENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_GET_CURRENTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentTime { static constexpr ::std::uintptr_t rva = 0x177F21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTime"; using Fn = Fn_set_CurrentTime; };
    ::System::Void set_CurrentTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_SET_CURRENTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_SET_CURRENTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStage { static constexpr ::std::uintptr_t rva = 0x177F21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStage"; using Fn = Fn_get_CurrentStage; };
    ::System::Int32 get_CurrentStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_GET_CURRENTSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_GET_CURRENTSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStage = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentStage { static constexpr ::std::uintptr_t rva = 0x177F21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStage"; using Fn = Fn_set_CurrentStage; };
    ::System::Void set_CurrentStage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_SET_CURRENTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_SET_CURRENTSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Targets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Targets { static constexpr ::std::uintptr_t rva = 0x177F2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Targets"; using Fn = Fn_get_Targets; };
    ::Il2CppObject* get_Targets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_GET_TARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_GET_TARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Targets = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Targets { static constexpr ::std::uintptr_t rva = 0x177F2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Targets"; using Fn = Fn_set_Targets; };
    ::System::Void set_Targets(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_SET_TARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_SET_TARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActualFireLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActualFireLevel { static constexpr ::std::uintptr_t rva = 0x177F2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActualFireLevel"; using Fn = Fn_get_ActualFireLevel; };
    ::System::Int32 get_ActualFireLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_GET_ACTUALFIRELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_GET_ACTUALFIRELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActualFireLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ActualFireLevel { static constexpr ::std::uintptr_t rva = 0x177F2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActualFireLevel"; using Fn = Fn_set_ActualFireLevel; };
    ::System::Void set_ActualFireLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJJAAKKPEPP_SET_ACTUALFIRELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJJAAKKPEPP_SET_ACTUALFIRELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJJAAKKPEPP) == 0x40, "HJJAAKKPEPP size mismatch");
static_assert(offsetof(HJJAAKKPEPP, m_Targets_k_u_BackingField) == 0x18, "HJJAAKKPEPP.m_Targets_k_u_BackingField offset mismatch");
static_assert(offsetof(HJJAAKKPEPP, m_LV2ToggleName_k_u_BackingField) == 0x20, "HJJAAKKPEPP.m_LV2ToggleName_k_u_BackingField offset mismatch");
static_assert(offsetof(HJJAAKKPEPP, m_ActualFireLevel_k_u_BackingField) == 0x28, "HJJAAKKPEPP.m_ActualFireLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(HJJAAKKPEPP, m_CurrentStage_k_u_BackingField) == 0x2C, "HJJAAKKPEPP.m_CurrentStage_k_u_BackingField offset mismatch");
static_assert(offsetof(HJJAAKKPEPP, m_Lv2RequireCastTime_k_u_BackingField) == 0x30, "HJJAAKKPEPP.m_Lv2RequireCastTime_k_u_BackingField offset mismatch");
static_assert(offsetof(HJJAAKKPEPP, m_RequiredCastTime_k_u_BackingField) == 0x34, "HJJAAKKPEPP.m_RequiredCastTime_k_u_BackingField offset mismatch");
static_assert(offsetof(HJJAAKKPEPP, m_CurrentTime_k_u_BackingField) == 0x38, "HJJAAKKPEPP.m_CurrentTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
