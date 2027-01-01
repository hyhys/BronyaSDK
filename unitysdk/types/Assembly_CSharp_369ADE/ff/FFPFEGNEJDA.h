#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFPFEGNEJDA_CTOR_OFFSET UNITYSDK_OFFSET(0x17197DE0)
#define FFPFEGNEJDA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17197D00)
#define FFPFEGNEJDA_ONFNDLAJNGO_OFFSET UNITYSDK_OFFSET(0x17197E50)
#define FFPFEGNEJDA_HGGABIEGFJB_OFFSET UNITYSDK_OFFSET(0x17197DF0)
#define FFPFEGNEJDA_GET_UID_OFFSET UNITYSDK_OFFSET(0x17197EE0)
#define FFPFEGNEJDA_SET_UID_OFFSET UNITYSDK_OFFSET(0x17197EF0)
#define FFPFEGNEJDA_GET_POS_OFFSET UNITYSDK_OFFSET(0x17197F00)
#define FFPFEGNEJDA_SET_POS_OFFSET UNITYSDK_OFFSET(0x17197F10)
#define FFPFEGNEJDA_GET_EQUIPID_OFFSET UNITYSDK_OFFSET(0x17197F20)
#define FFPFEGNEJDA_SET_EQUIPID_OFFSET UNITYSDK_OFFSET(0x17197F30)
#define FFPFEGNEJDA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x17197F40)
#define FFPFEGNEJDA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x17197F50)

namespace offsets {
struct FFPFEGNEJDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83904u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pos_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_EquipID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17197DE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17197D00u;
    static constexpr ::std::uintptr_t kRva_ONFNDLAJNGO = 0x17197E50u;
    static constexpr ::std::uintptr_t kRva_HGGABIEGFJB = 0x17197DF0u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0x17197EE0u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0x17197EF0u;
    static constexpr ::std::uintptr_t kRva_get_Pos = 0x17197F00u;
    static constexpr ::std::uintptr_t kRva_set_Pos = 0x17197F10u;
    static constexpr ::std::uintptr_t kRva_get_EquipID = 0x17197F20u;
    static constexpr ::std::uintptr_t kRva_set_EquipID = 0x17197F30u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x17197F40u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x17197F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFPFEGNEJDA_TypeDefinitionIndex = 83904u;
#pragma pack(push, 1)
class FFPFEGNEJDA : public ::Il2CppObject {
public:
    ::System::UInt32 m_Pos_k_u_BackingField; // 0x10
    ::System::UInt32 m_Level_k_u_BackingField; // 0x14
    ::System::UInt32 m_EquipID_k_u_BackingField; // 0x18
    ::System::UInt32 m_UID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17197DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPFEGNEJDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPFEGNEJDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FFPFEGNEJDA* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17197D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FFPFEGNEJDA* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPFEGNEJDA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFPFEGNEJDA* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPFEGNEJDA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ONFNDLAJNGO = ::FFPFEGNEJDA* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONFNDLAJNGO { static constexpr ::std::uintptr_t rva = 0x17197E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONFNDLAJNGO"; using Fn = Fn_ONFNDLAJNGO; };
    static ::FFPFEGNEJDA* ONFNDLAJNGO(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPFEGNEJDA_ONFNDLAJNGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFPFEGNEJDA* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPFEGNEJDA_ONFNDLAJNGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HGGABIEGFJB = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HGGABIEGFJB { static constexpr ::std::uintptr_t rva = 0x17197DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGGABIEGFJB"; using Fn = Fn_HGGABIEGFJB; };
    ::System::Void HGGABIEGFJB(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPFEGNEJDA_HGGABIEGFJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPFEGNEJDA_HGGABIEGFJB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0x17197EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPFEGNEJDA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPFEGNEJDA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0x17197EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPFEGNEJDA_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPFEGNEJDA_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pos = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pos { static constexpr ::std::uintptr_t rva = 0x17197F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pos"; using Fn = Fn_get_Pos; };
    ::System::UInt32 get_Pos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPFEGNEJDA_GET_POS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPFEGNEJDA_GET_POS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pos = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Pos { static constexpr ::std::uintptr_t rva = 0x17197F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pos"; using Fn = Fn_set_Pos; };
    ::System::Void set_Pos(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPFEGNEJDA_SET_POS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPFEGNEJDA_SET_POS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipID { static constexpr ::std::uintptr_t rva = 0x17197F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipID"; using Fn = Fn_get_EquipID; };
    ::System::UInt32 get_EquipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPFEGNEJDA_GET_EQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPFEGNEJDA_GET_EQUIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquipID { static constexpr ::std::uintptr_t rva = 0x17197F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipID"; using Fn = Fn_set_EquipID; };
    ::System::Void set_EquipID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPFEGNEJDA_SET_EQUIPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPFEGNEJDA_SET_EQUIPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x17197F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPFEGNEJDA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPFEGNEJDA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x17197F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPFEGNEJDA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPFEGNEJDA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFPFEGNEJDA) == 0x20, "FFPFEGNEJDA size mismatch");
static_assert(offsetof(FFPFEGNEJDA, m_Pos_k_u_BackingField) == 0x10, "FFPFEGNEJDA.m_Pos_k_u_BackingField offset mismatch");
static_assert(offsetof(FFPFEGNEJDA, m_Level_k_u_BackingField) == 0x14, "FFPFEGNEJDA.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(FFPFEGNEJDA, m_EquipID_k_u_BackingField) == 0x18, "FFPFEGNEJDA.m_EquipID_k_u_BackingField offset mismatch");
static_assert(offsetof(FFPFEGNEJDA, m_UID_k_u_BackingField) == 0x1C, "FFPFEGNEJDA.m_UID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
