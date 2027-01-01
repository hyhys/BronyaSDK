#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RedDotType.h"

#define ELENICENJKP_CTOR_OFFSET UNITYSDK_OFFSET(0x16F2A6A0)
#define ELENICENJKP_GET_KEY_OFFSET UNITYSDK_OFFSET(0x16F2A6E0)
#define ELENICENJKP_GET_REDDOTID_OFFSET UNITYSDK_OFFSET(0x16F2A6F0)
#define ELENICENJKP_GET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0x16F2A700)
#define ELENICENJKP_GET_REDDOTTYPE_OFFSET UNITYSDK_OFFSET(0x16F2A710)
#define ELENICENJKP_GET_HASINSTANCEKEYS_OFFSET UNITYSDK_OFFSET(0x16F2A720)
#define ELENICENJKP_KPPCFNJMHIC_OFFSET UNITYSDK_OFFSET(0x16F2A730)
#define ELENICENJKP_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x16F2A870)
#define ELENICENJKP_GET_CHILDWEIGHTS_OFFSET UNITYSDK_OFFSET(0x16F2A880)
#define ELENICENJKP_GET_PARENTS_OFFSET UNITYSDK_OFFSET(0x16F2A890)

namespace offsets {
struct ELENICENJKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83845u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChildWeights_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Key_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Children_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Parents_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RedDotID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UnlockID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_HasInstanceKeys_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RedDotType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F2A6A0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x16F2A6E0u;
    static constexpr ::std::uintptr_t kRva_get_RedDotID = 0x16F2A6F0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockID = 0x16F2A700u;
    static constexpr ::std::uintptr_t kRva_get_RedDotType = 0x16F2A710u;
    static constexpr ::std::uintptr_t kRva_get_HasInstanceKeys = 0x16F2A720u;
    static constexpr ::std::uintptr_t kRva_KPPCFNJMHIC = 0x16F2A730u;
    static constexpr ::std::uintptr_t kRva_get_Children = 0x16F2A870u;
    static constexpr ::std::uintptr_t kRva_get_ChildWeights = 0x16F2A880u;
    static constexpr ::std::uintptr_t kRva_get_Parents = 0x16F2A890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELENICENJKP_TypeDefinitionIndex = 83845u;
#pragma pack(push, 1)
class ELENICENJKP : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ChildWeights_k_u_BackingField; // 0x10
    ::System::String* m_Key_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Children_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Parents_k_u_BackingField; // 0x28
    ::System::UInt32 m_RedDotID_k_u_BackingField; // 0x30
    ::System::UInt32 m_UnlockID_k_u_BackingField; // 0x34
    ::System::Boolean m_HasInstanceKeys_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::GameCore::RedDotType m_RedDotType_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::RedDotType, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F2A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, ::RPG::GameCore::RedDotType a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELENICENJKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::RedDotType, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELENICENJKP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_Key = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x16F2A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::String* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELENICENJKP_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELENICENJKP_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedDotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotID { static constexpr ::std::uintptr_t rva = 0x16F2A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotID"; using Fn = Fn_get_RedDotID; };
    ::System::UInt32 get_RedDotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELENICENJKP_GET_REDDOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELENICENJKP_GET_REDDOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockID { static constexpr ::std::uintptr_t rva = 0x16F2A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockID"; using Fn = Fn_get_UnlockID; };
    ::System::UInt32 get_UnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELENICENJKP_GET_UNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELENICENJKP_GET_UNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedDotType = ::RPG::GameCore::RedDotType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotType { static constexpr ::std::uintptr_t rva = 0x16F2A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotType"; using Fn = Fn_get_RedDotType; };
    ::RPG::GameCore::RedDotType get_RedDotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELENICENJKP_GET_REDDOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RedDotType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELENICENJKP_GET_REDDOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasInstanceKeys = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInstanceKeys { static constexpr ::std::uintptr_t rva = 0x16F2A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInstanceKeys"; using Fn = Fn_get_HasInstanceKeys; };
    ::System::Boolean get_HasInstanceKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELENICENJKP_GET_HASINSTANCEKEYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELENICENJKP_GET_HASINSTANCEKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPPCFNJMHIC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPPCFNJMHIC { static constexpr ::std::uintptr_t rva = 0x16F2A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPPCFNJMHIC"; using Fn = Fn_KPPCFNJMHIC; };
    ::System::Boolean KPPCFNJMHIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELENICENJKP_KPPCFNJMHIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELENICENJKP_KPPCFNJMHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Children = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Children { static constexpr ::std::uintptr_t rva = 0x16F2A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Children"; using Fn = Fn_get_Children; };
    ::Il2CppObject* get_Children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELENICENJKP_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELENICENJKP_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChildWeights = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildWeights { static constexpr ::std::uintptr_t rva = 0x16F2A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChildWeights"; using Fn = Fn_get_ChildWeights; };
    ::Il2CppObject* get_ChildWeights(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELENICENJKP_GET_CHILDWEIGHTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELENICENJKP_GET_CHILDWEIGHTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parents = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parents { static constexpr ::std::uintptr_t rva = 0x16F2A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parents"; using Fn = Fn_get_Parents; };
    ::Il2CppObject* get_Parents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELENICENJKP_GET_PARENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELENICENJKP_GET_PARENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELENICENJKP) == 0x40, "ELENICENJKP size mismatch");
static_assert(offsetof(ELENICENJKP, m_ChildWeights_k_u_BackingField) == 0x10, "ELENICENJKP.m_ChildWeights_k_u_BackingField offset mismatch");
static_assert(offsetof(ELENICENJKP, m_Key_k_u_BackingField) == 0x18, "ELENICENJKP.m_Key_k_u_BackingField offset mismatch");
static_assert(offsetof(ELENICENJKP, m_Children_k_u_BackingField) == 0x20, "ELENICENJKP.m_Children_k_u_BackingField offset mismatch");
static_assert(offsetof(ELENICENJKP, m_Parents_k_u_BackingField) == 0x28, "ELENICENJKP.m_Parents_k_u_BackingField offset mismatch");
static_assert(offsetof(ELENICENJKP, m_RedDotID_k_u_BackingField) == 0x30, "ELENICENJKP.m_RedDotID_k_u_BackingField offset mismatch");
static_assert(offsetof(ELENICENJKP, m_UnlockID_k_u_BackingField) == 0x34, "ELENICENJKP.m_UnlockID_k_u_BackingField offset mismatch");
static_assert(offsetof(ELENICENJKP, m_HasInstanceKeys_k_u_BackingField) == 0x38, "ELENICENJKP.m_HasInstanceKeys_k_u_BackingField offset mismatch");
static_assert(offsetof(ELENICENJKP, m_RedDotType_k_u_BackingField) == 0x3C, "ELENICENJKP.m_RedDotType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
