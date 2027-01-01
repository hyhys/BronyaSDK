#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_FLAGMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x31A3090)
#define RPG_CUSTOMRP_FLAGMASK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB540)
#define RPG_CUSTOMRP_FLAGMASK_SETFLAG_OFFSET UNITYSDK_OFFSET(0x3ED1680)
#define RPG_CUSTOMRP_FLAGMASK_HASFLAG_OFFSET UNITYSDK_OFFSET(0x3ED16A0)
#define RPG_CUSTOMRP_FLAGMASK_HASALLFLAG_OFFSET UNITYSDK_OFFSET(0x3ED16B0)
#define RPG_CUSTOMRP_FLAGMASK_ADDFLAG_OFFSET UNITYSDK_OFFSET(0x3ED16C0)
#define RPG_CUSTOMRP_FLAGMASK_RESET_OFFSET UNITYSDK_OFFSET(0x31A3090)
#define RPG_CUSTOMRP_FLAGMASK_RESETFLAG_OFFSET UNITYSDK_OFFSET(0xB540)
#define RPG_CUSTOMRP_FLAGMASK_SETFLAG_OFFSET_2 UNITYSDK_OFFSET(0x1EC3EA60)
#define RPG_CUSTOMRP_FLAGMASK_ADDFLAG_OFFSET_2 UNITYSDK_OFFSET(0x1EC3EAD0)
#define RPG_CUSTOMRP_FLAGMASK_HASFLAG_OFFSET_2 UNITYSDK_OFFSET(0x1EC3EA90)
#define RPG_CUSTOMRP_FLAGMASK_HASALLFLAG_OFFSET_2 UNITYSDK_OFFSET(0x1EC3EAB0)

namespace RPG::CustomRP {
namespace offsets {
struct FlagMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39473u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Flag = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x31A3090u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB540u;
    static constexpr ::std::uintptr_t kRva_SetFlag = 0x3ED1680u;
    static constexpr ::std::uintptr_t kRva_HasFlag = 0x3ED16A0u;
    static constexpr ::std::uintptr_t kRva_HasAllFlag = 0x3ED16B0u;
    static constexpr ::std::uintptr_t kRva_AddFlag = 0x3ED16C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x31A3090u;
    static constexpr ::std::uintptr_t kRva_ResetFlag = 0xB540u;
    static constexpr ::std::uintptr_t kRva_SetFlag_2 = 0x1EC3EA60u;
    static constexpr ::std::uintptr_t kRva_AddFlag_2 = 0x1EC3EAD0u;
    static constexpr ::std::uintptr_t kRva_HasFlag_2 = 0x1EC3EA90u;
    static constexpr ::std::uintptr_t kRva_HasAllFlag_2 = 0x1EC3EAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlagMask_TypeDefinitionIndex = 39473u;
#pragma pack(push, 1)
struct FlagMask {
    ::System::UInt32 m_Flag; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x31A3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FLAGMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FLAGMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FLAGMASK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FLAGMASK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFlag = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag { static constexpr ::std::uintptr_t rva = 0x3ED1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag; };
    ::System::Void SetFlag(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FLAGMASK_SETFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FLAGMASK_SETFLAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasFlag = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasFlag { static constexpr ::std::uintptr_t rva = 0x3ED16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag; };
    ::System::Boolean HasFlag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FLAGMASK_HASFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FLAGMASK_HASFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAllFlag = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasAllFlag { static constexpr ::std::uintptr_t rva = 0x3ED16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAllFlag"; using Fn = Fn_HasAllFlag; };
    ::System::Boolean HasAllFlag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FLAGMASK_HASALLFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FLAGMASK_HASALLFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFlag = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddFlag { static constexpr ::std::uintptr_t rva = 0x3ED16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFlag"; using Fn = Fn_AddFlag; };
    ::System::Void AddFlag(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FLAGMASK_ADDFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FLAGMASK_ADDFLAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x31A3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FLAGMASK_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FLAGMASK_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetFlag = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ResetFlag { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFlag"; using Fn = Fn_ResetFlag; };
    ::System::Void ResetFlag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FLAGMASK_RESETFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FLAGMASK_RESETFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFlag_2 = ::System::Void (*)(::System::UInt32*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag_2 { static constexpr ::std::uintptr_t rva = 0x1EC3EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag_2; };
    static ::System::Void SetFlag_2(::System::UInt32* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FLAGMASK_SETFLAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FLAGMASK_SETFLAG_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddFlag_2 = ::System::Void (*)(::System::UInt32*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddFlag_2 { static constexpr ::std::uintptr_t rva = 0x1EC3EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFlag"; using Fn = Fn_AddFlag_2; };
    static ::System::Void AddFlag_2(::System::UInt32* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FLAGMASK_ADDFLAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FLAGMASK_ADDFLAG_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasFlag_2 = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasFlag_2 { static constexpr ::std::uintptr_t rva = 0x1EC3EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag_2; };
    static ::System::Boolean HasFlag_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FLAGMASK_HASFLAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FLAGMASK_HASFLAG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasAllFlag_2 = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasAllFlag_2 { static constexpr ::std::uintptr_t rva = 0x1EC3EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAllFlag"; using Fn = Fn_HasAllFlag_2; };
    static ::System::Boolean HasAllFlag_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FLAGMASK_HASALLFLAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FLAGMASK_HASALLFLAG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlagMask) == 0x4, "FlagMask size mismatch");
static_assert(offsetof(FlagMask, m_Flag) == 0x0, "FlagMask.m_Flag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
