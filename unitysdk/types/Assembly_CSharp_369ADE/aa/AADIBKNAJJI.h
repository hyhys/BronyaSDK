#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AADIBKNAJJI_CTOR_OFFSET UNITYSDK_OFFSET(0xBA6B8E0)
#define AADIBKNAJJI_GET_TEAMHEALTH_OFFSET UNITYSDK_OFFSET(0xBA6B8A0)
#define AADIBKNAJJI_GET_TEAMSTATUSES_OFFSET UNITYSDK_OFFSET(0xBA6B8B0)
#define AADIBKNAJJI_GET_MASTER_OFFSET UNITYSDK_OFFSET(0xBA6B8C0)
#define AADIBKNAJJI_GET_SERVANT_OFFSET UNITYSDK_OFFSET(0xBA6B8D0)

namespace offsets {
struct AADIBKNAJJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85528u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Master_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TeamStatuses_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TeamHealth_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Servant_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA6B8E0u;
    static constexpr ::std::uintptr_t kRva_get_TeamHealth = 0xBA6B8A0u;
    static constexpr ::std::uintptr_t kRva_get_TeamStatuses = 0xBA6B8B0u;
    static constexpr ::std::uintptr_t kRva_get_Master = 0xBA6B8C0u;
    static constexpr ::std::uintptr_t kRva_get_Servant = 0xBA6B8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AADIBKNAJJI_TypeDefinitionIndex = 85528u;
#pragma pack(push, 1)
class AADIBKNAJJI : public ::Il2CppObject {
public:
    ::IEODIJJGAGM* m_Master_k_u_BackingField; // 0x10
    ::Il2CppList<::AOFHFKPKKJI*>* m_TeamStatuses_k_u_BackingField; // 0x18
    ::DCCEKONOPCK* m_TeamHealth_k_u_BackingField; // 0x20
    ::IEODIJJGAGM* m_Servant_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA6B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADIBKNAJJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADIBKNAJJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamHealth = ::DCCEKONOPCK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamHealth { static constexpr ::std::uintptr_t rva = 0xBA6B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamHealth"; using Fn = Fn_get_TeamHealth; };
    ::DCCEKONOPCK* get_TeamHealth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADIBKNAJJI_GET_TEAMHEALTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCCEKONOPCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADIBKNAJJI_GET_TEAMHEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamStatuses = ::Il2CppList<::AOFHFKPKKJI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamStatuses { static constexpr ::std::uintptr_t rva = 0xBA6B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamStatuses"; using Fn = Fn_get_TeamStatuses; };
    ::Il2CppList<::AOFHFKPKKJI*>* get_TeamStatuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADIBKNAJJI_GET_TEAMSTATUSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AOFHFKPKKJI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADIBKNAJJI_GET_TEAMSTATUSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Master = ::IEODIJJGAGM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Master { static constexpr ::std::uintptr_t rva = 0xBA6B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Master"; using Fn = Fn_get_Master; };
    ::IEODIJJGAGM* get_Master(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADIBKNAJJI_GET_MASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IEODIJJGAGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADIBKNAJJI_GET_MASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Servant = ::IEODIJJGAGM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Servant { static constexpr ::std::uintptr_t rva = 0xBA6B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Servant"; using Fn = Fn_get_Servant; };
    ::IEODIJJGAGM* get_Servant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AADIBKNAJJI_GET_SERVANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IEODIJJGAGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AADIBKNAJJI_GET_SERVANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AADIBKNAJJI) == 0x30, "AADIBKNAJJI size mismatch");
static_assert(offsetof(AADIBKNAJJI, m_Master_k_u_BackingField) == 0x10, "AADIBKNAJJI.m_Master_k_u_BackingField offset mismatch");
static_assert(offsetof(AADIBKNAJJI, m_TeamStatuses_k_u_BackingField) == 0x18, "AADIBKNAJJI.m_TeamStatuses_k_u_BackingField offset mismatch");
static_assert(offsetof(AADIBKNAJJI, m_TeamHealth_k_u_BackingField) == 0x20, "AADIBKNAJJI.m_TeamHealth_k_u_BackingField offset mismatch");
static_assert(offsetof(AADIBKNAJJI, m_Servant_k_u_BackingField) == 0x28, "AADIBKNAJJI.m_Servant_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
