#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE8BC450)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_CREATEBYROW_OFFSET UNITYSDK_OFFSET(0xE8BC460)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_LEFT1_OFFSET UNITYSDK_OFFSET(0xE8BC4F0)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_LEFT1_OFFSET UNITYSDK_OFFSET(0xE8BC500)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_LEFT2_OFFSET UNITYSDK_OFFSET(0xE8BC510)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_LEFT2_OFFSET UNITYSDK_OFFSET(0xE8BC520)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_LEFT3_OFFSET UNITYSDK_OFFSET(0xE8BC530)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_LEFT3_OFFSET UNITYSDK_OFFSET(0xE8BC540)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_LEFT4_OFFSET UNITYSDK_OFFSET(0xE8BC550)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_LEFT4_OFFSET UNITYSDK_OFFSET(0xE8BC560)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_RIGHT1_OFFSET UNITYSDK_OFFSET(0xE8BC570)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_RIGHT1_OFFSET UNITYSDK_OFFSET(0xE8BC580)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_RIGHT2_OFFSET UNITYSDK_OFFSET(0xE8BC590)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_RIGHT2_OFFSET UNITYSDK_OFFSET(0xE8BC5A0)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_RIGHT3_OFFSET UNITYSDK_OFFSET(0xE8BC5B0)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_RIGHT3_OFFSET UNITYSDK_OFFSET(0xE8BC5C0)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_RIGHT4_OFFSET UNITYSDK_OFFSET(0xE8BC5D0)
#define RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_RIGHT4_OFFSET UNITYSDK_OFFSET(0xE8BC5E0)

namespace RPG::Client {
namespace offsets {
struct LittleWheelSelectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63846u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Right3_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Left3_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Left1_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Right2_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Right4_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Left4_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Left2_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Right1_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8BC450u;
    static constexpr ::std::uintptr_t kRva_CreateByRow = 0xE8BC460u;
    static constexpr ::std::uintptr_t kRva_get_Left1 = 0xE8BC4F0u;
    static constexpr ::std::uintptr_t kRva_set_Left1 = 0xE8BC500u;
    static constexpr ::std::uintptr_t kRva_get_Left2 = 0xE8BC510u;
    static constexpr ::std::uintptr_t kRva_set_Left2 = 0xE8BC520u;
    static constexpr ::std::uintptr_t kRva_get_Left3 = 0xE8BC530u;
    static constexpr ::std::uintptr_t kRva_set_Left3 = 0xE8BC540u;
    static constexpr ::std::uintptr_t kRva_get_Left4 = 0xE8BC550u;
    static constexpr ::std::uintptr_t kRva_set_Left4 = 0xE8BC560u;
    static constexpr ::std::uintptr_t kRva_get_Right1 = 0xE8BC570u;
    static constexpr ::std::uintptr_t kRva_set_Right1 = 0xE8BC580u;
    static constexpr ::std::uintptr_t kRva_get_Right2 = 0xE8BC590u;
    static constexpr ::std::uintptr_t kRva_set_Right2 = 0xE8BC5A0u;
    static constexpr ::std::uintptr_t kRva_get_Right3 = 0xE8BC5B0u;
    static constexpr ::std::uintptr_t kRva_set_Right3 = 0xE8BC5C0u;
    static constexpr ::std::uintptr_t kRva_get_Right4 = 0xE8BC5D0u;
    static constexpr ::std::uintptr_t kRva_set_Right4 = 0xE8BC5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleWheelSelectConfig_TypeDefinitionIndex = 63846u;
#pragma pack(push, 1)
class LittleWheelSelectConfig : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_Right3_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* m_Left3_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::UInt32>* m_Left1_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::UInt32>* m_Right2_k_u_BackingField; // 0x28
    ::Il2CppArray<::System::UInt32>* m_Right4_k_u_BackingField; // 0x30
    ::Il2CppArray<::System::UInt32>* m_Left4_k_u_BackingField; // 0x38
    ::Il2CppArray<::System::UInt32>* m_Left2_k_u_BackingField; // 0x40
    ::Il2CppArray<::System::UInt32>* m_Right1_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8BC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateByRow = ::RPG::Client::LittleWheelSelectConfig* (*)(::RPG::GameCore::LittleWheelSelectConfigRow*, const ::MethodInfo*);
    struct Hook_CreateByRow { static constexpr ::std::uintptr_t rva = 0xE8BC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByRow"; using Fn = Fn_CreateByRow; };
    static ::RPG::Client::LittleWheelSelectConfig* CreateByRow(::RPG::GameCore::LittleWheelSelectConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_CREATEBYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleWheelSelectConfig* (*)(::RPG::GameCore::LittleWheelSelectConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_CREATEBYROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Left1 = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Left1 { static constexpr ::std::uintptr_t rva = 0xE8BC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Left1"; using Fn = Fn_get_Left1; };
    ::Il2CppArray<::System::UInt32>* get_Left1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_LEFT1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_LEFT1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Left1 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Left1 { static constexpr ::std::uintptr_t rva = 0xE8BC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Left1"; using Fn = Fn_set_Left1; };
    ::System::Void set_Left1(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_LEFT1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_LEFT1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Left2 = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Left2 { static constexpr ::std::uintptr_t rva = 0xE8BC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Left2"; using Fn = Fn_get_Left2; };
    ::Il2CppArray<::System::UInt32>* get_Left2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_LEFT2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_LEFT2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Left2 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Left2 { static constexpr ::std::uintptr_t rva = 0xE8BC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Left2"; using Fn = Fn_set_Left2; };
    ::System::Void set_Left2(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_LEFT2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_LEFT2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Left3 = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Left3 { static constexpr ::std::uintptr_t rva = 0xE8BC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Left3"; using Fn = Fn_get_Left3; };
    ::Il2CppArray<::System::UInt32>* get_Left3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_LEFT3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_LEFT3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Left3 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Left3 { static constexpr ::std::uintptr_t rva = 0xE8BC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Left3"; using Fn = Fn_set_Left3; };
    ::System::Void set_Left3(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_LEFT3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_LEFT3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Left4 = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Left4 { static constexpr ::std::uintptr_t rva = 0xE8BC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Left4"; using Fn = Fn_get_Left4; };
    ::Il2CppArray<::System::UInt32>* get_Left4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_LEFT4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_LEFT4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Left4 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Left4 { static constexpr ::std::uintptr_t rva = 0xE8BC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Left4"; using Fn = Fn_set_Left4; };
    ::System::Void set_Left4(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_LEFT4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_LEFT4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Right1 = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right1 { static constexpr ::std::uintptr_t rva = 0xE8BC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right1"; using Fn = Fn_get_Right1; };
    ::Il2CppArray<::System::UInt32>* get_Right1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_RIGHT1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_RIGHT1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Right1 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Right1 { static constexpr ::std::uintptr_t rva = 0xE8BC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Right1"; using Fn = Fn_set_Right1; };
    ::System::Void set_Right1(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_RIGHT1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_RIGHT1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Right2 = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right2 { static constexpr ::std::uintptr_t rva = 0xE8BC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right2"; using Fn = Fn_get_Right2; };
    ::Il2CppArray<::System::UInt32>* get_Right2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_RIGHT2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_RIGHT2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Right2 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Right2 { static constexpr ::std::uintptr_t rva = 0xE8BC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Right2"; using Fn = Fn_set_Right2; };
    ::System::Void set_Right2(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_RIGHT2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_RIGHT2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Right3 = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right3 { static constexpr ::std::uintptr_t rva = 0xE8BC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right3"; using Fn = Fn_get_Right3; };
    ::Il2CppArray<::System::UInt32>* get_Right3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_RIGHT3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_RIGHT3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Right3 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Right3 { static constexpr ::std::uintptr_t rva = 0xE8BC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Right3"; using Fn = Fn_set_Right3; };
    ::System::Void set_Right3(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_RIGHT3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_RIGHT3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Right4 = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right4 { static constexpr ::std::uintptr_t rva = 0xE8BC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right4"; using Fn = Fn_get_Right4; };
    ::Il2CppArray<::System::UInt32>* get_Right4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_RIGHT4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_GET_RIGHT4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Right4 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Right4 { static constexpr ::std::uintptr_t rva = 0xE8BC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Right4"; using Fn = Fn_set_Right4; };
    ::System::Void set_Right4(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_RIGHT4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEWHEELSELECTCONFIG_SET_RIGHT4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleWheelSelectConfig) == 0x50, "LittleWheelSelectConfig size mismatch");
static_assert(offsetof(LittleWheelSelectConfig, m_Right3_k_u_BackingField) == 0x10, "LittleWheelSelectConfig.m_Right3_k_u_BackingField offset mismatch");
static_assert(offsetof(LittleWheelSelectConfig, m_Left3_k_u_BackingField) == 0x18, "LittleWheelSelectConfig.m_Left3_k_u_BackingField offset mismatch");
static_assert(offsetof(LittleWheelSelectConfig, m_Left1_k_u_BackingField) == 0x20, "LittleWheelSelectConfig.m_Left1_k_u_BackingField offset mismatch");
static_assert(offsetof(LittleWheelSelectConfig, m_Right2_k_u_BackingField) == 0x28, "LittleWheelSelectConfig.m_Right2_k_u_BackingField offset mismatch");
static_assert(offsetof(LittleWheelSelectConfig, m_Right4_k_u_BackingField) == 0x30, "LittleWheelSelectConfig.m_Right4_k_u_BackingField offset mismatch");
static_assert(offsetof(LittleWheelSelectConfig, m_Left4_k_u_BackingField) == 0x38, "LittleWheelSelectConfig.m_Left4_k_u_BackingField offset mismatch");
static_assert(offsetof(LittleWheelSelectConfig, m_Left2_k_u_BackingField) == 0x40, "LittleWheelSelectConfig.m_Left2_k_u_BackingField offset mismatch");
static_assert(offsetof(LittleWheelSelectConfig, m_Right1_k_u_BackingField) == 0x48, "LittleWheelSelectConfig.m_Right1_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
