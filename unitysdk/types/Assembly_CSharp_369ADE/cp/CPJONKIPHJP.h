#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CPJONKIPHJP_GET_HPBASE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define CPJONKIPHJP_SET_HPBASE_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define CPJONKIPHJP_GET_HPINHERIT_OFFSET UNITYSDK_OFFSET(0x1D40)
#define CPJONKIPHJP_SET_HPINHERIT_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define CPJONKIPHJP_GET_HPSKILL_OFFSET UNITYSDK_OFFSET(0x3260)
#define CPJONKIPHJP_SET_HPSKILL_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define CPJONKIPHJP_GET_SPEEDBASE_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define CPJONKIPHJP_SET_SPEEDBASE_OFFSET UNITYSDK_OFFSET(0x9B00)
#define CPJONKIPHJP_GET_SPEEDINHERIT_OFFSET UNITYSDK_OFFSET(0xB300)
#define CPJONKIPHJP_SET_SPEEDINHERIT_OFFSET UNITYSDK_OFFSET(0xB310)
#define CPJONKIPHJP_GET_SPEEDSKILL_OFFSET UNITYSDK_OFFSET(0xB320)
#define CPJONKIPHJP_SET_SPEEDSKILL_OFFSET UNITYSDK_OFFSET(0xB330)
#define CPJONKIPHJP_GET_AGGRO_OFFSET UNITYSDK_OFFSET(0x2080)
#define CPJONKIPHJP_SET_AGGRO_OFFSET UNITYSDK_OFFSET(0xB340)

namespace offsets {
struct CPJONKIPHJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54188u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HPBase_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_HPInherit_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_HPSkill_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SpeedBase_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SpeedInherit_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SpeedSkill_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Aggro_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva_get_HPBase = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_HPBase = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_HPInherit = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_HPInherit = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_HPSkill = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_HPSkill = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_get_SpeedBase = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_SpeedBase = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_SpeedInherit = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_SpeedInherit = 0xB310u;
    static constexpr ::std::uintptr_t kRva_get_SpeedSkill = 0xB320u;
    static constexpr ::std::uintptr_t kRva_set_SpeedSkill = 0xB330u;
    static constexpr ::std::uintptr_t kRva_get_Aggro = 0x2080u;
    static constexpr ::std::uintptr_t kRva_set_Aggro = 0xB340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPJONKIPHJP_TypeDefinitionIndex = 54188u;
#pragma pack(push, 1)
struct CPJONKIPHJP {
    ::System::String* m_HPBase_k_u_BackingField; // 0x0
    ::System::String* m_HPInherit_k_u_BackingField; // 0x8
    ::System::UInt32 m_HPSkill_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* m_SpeedBase_k_u_BackingField; // 0x18
    ::System::String* m_SpeedInherit_k_u_BackingField; // 0x20
    ::System::UInt32 m_SpeedSkill_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::FixPoint m_Aggro_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_HPBase = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPBase { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPBase"; using Fn = Fn_get_HPBase; };
    ::System::String* get_HPBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_GET_HPBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_GET_HPBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HPBase = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HPBase { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPBase"; using Fn = Fn_set_HPBase; };
    ::System::Void set_HPBase(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_SET_HPBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_SET_HPBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPInherit = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPInherit { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPInherit"; using Fn = Fn_get_HPInherit; };
    ::System::String* get_HPInherit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_GET_HPINHERIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_GET_HPINHERIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HPInherit = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HPInherit { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPInherit"; using Fn = Fn_set_HPInherit; };
    ::System::Void set_HPInherit(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_SET_HPINHERIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_SET_HPINHERIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPSkill = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPSkill { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPSkill"; using Fn = Fn_get_HPSkill; };
    ::System::UInt32 get_HPSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_GET_HPSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_GET_HPSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HPSkill = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HPSkill { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPSkill"; using Fn = Fn_set_HPSkill; };
    ::System::Void set_HPSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_SET_HPSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_SET_HPSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedBase = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedBase { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedBase"; using Fn = Fn_get_SpeedBase; };
    ::System::String* get_SpeedBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_GET_SPEEDBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_GET_SPEEDBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeedBase = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SpeedBase { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeedBase"; using Fn = Fn_set_SpeedBase; };
    ::System::Void set_SpeedBase(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_SET_SPEEDBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_SET_SPEEDBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedInherit = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedInherit { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedInherit"; using Fn = Fn_get_SpeedInherit; };
    ::System::String* get_SpeedInherit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_GET_SPEEDINHERIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_GET_SPEEDINHERIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeedInherit = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SpeedInherit { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeedInherit"; using Fn = Fn_set_SpeedInherit; };
    ::System::Void set_SpeedInherit(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_SET_SPEEDINHERIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_SET_SPEEDINHERIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedSkill = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedSkill { static constexpr ::std::uintptr_t rva = 0xB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedSkill"; using Fn = Fn_get_SpeedSkill; };
    ::System::UInt32 get_SpeedSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_GET_SPEEDSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_GET_SPEEDSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeedSkill = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpeedSkill { static constexpr ::std::uintptr_t rva = 0xB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeedSkill"; using Fn = Fn_set_SpeedSkill; };
    ::System::Void set_SpeedSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_SET_SPEEDSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_SET_SPEEDSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Aggro = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Aggro { static constexpr ::std::uintptr_t rva = 0x2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Aggro"; using Fn = Fn_get_Aggro; };
    ::RPG::GameCore::FixPoint get_Aggro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_GET_AGGRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_GET_AGGRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Aggro = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_Aggro { static constexpr ::std::uintptr_t rva = 0xB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Aggro"; using Fn = Fn_set_Aggro; };
    ::System::Void set_Aggro(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJONKIPHJP_SET_AGGRO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJONKIPHJP_SET_AGGRO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPJONKIPHJP) == 0x38, "CPJONKIPHJP size mismatch");
static_assert(offsetof(CPJONKIPHJP, m_HPBase_k_u_BackingField) == 0x0, "CPJONKIPHJP.m_HPBase_k_u_BackingField offset mismatch");
static_assert(offsetof(CPJONKIPHJP, m_HPInherit_k_u_BackingField) == 0x8, "CPJONKIPHJP.m_HPInherit_k_u_BackingField offset mismatch");
static_assert(offsetof(CPJONKIPHJP, m_HPSkill_k_u_BackingField) == 0x10, "CPJONKIPHJP.m_HPSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(CPJONKIPHJP, m_SpeedBase_k_u_BackingField) == 0x18, "CPJONKIPHJP.m_SpeedBase_k_u_BackingField offset mismatch");
static_assert(offsetof(CPJONKIPHJP, m_SpeedInherit_k_u_BackingField) == 0x20, "CPJONKIPHJP.m_SpeedInherit_k_u_BackingField offset mismatch");
static_assert(offsetof(CPJONKIPHJP, m_SpeedSkill_k_u_BackingField) == 0x28, "CPJONKIPHJP.m_SpeedSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(CPJONKIPHJP, m_Aggro_k_u_BackingField) == 0x30, "CPJONKIPHJP.m_Aggro_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
