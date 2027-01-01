#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HLDNAPBFKHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17833700)
#define HLDNAPBFKHJ_HJBDDDLEGKE_OFFSET UNITYSDK_OFFSET(0x17833480)
#define HLDNAPBFKHJ_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x178334D0)
#define HLDNAPBFKHJ_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x178334F0)
#define HLDNAPBFKHJ_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x17833500)
#define HLDNAPBFKHJ_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x17833510)
#define HLDNAPBFKHJ_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x17833520)
#define HLDNAPBFKHJ_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x17833530)
#define HLDNAPBFKHJ_GET_LITTLEGAMEENTITYID_OFFSET UNITYSDK_OFFSET(0x17833540)
#define HLDNAPBFKHJ_SET_LITTLEGAMEENTITYID_OFFSET UNITYSDK_OFFSET(0x17833550)
#define HLDNAPBFKHJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17833560)

namespace offsets {
struct HLDNAPBFKHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77970u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LittleGameEntityID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17833700u;
    static constexpr ::std::uintptr_t kRva_HJBDDDLEGKE = 0x17833480u;
    static constexpr int kSlot_HJBDDDLEGKE = 7;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x178334D0u;
    static constexpr int kSlot_get_Position = 8;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x178334F0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0x17833500u;
    static constexpr int kSlot_get_GroupID = 4;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0x17833510u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0x17833520u;
    static constexpr int kSlot_get_InstanceID = 5;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0x17833530u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameEntityID = 0x17833540u;
    static constexpr int kSlot_get_LittleGameEntityID = 6;
    static constexpr ::std::uintptr_t kRva_set_LittleGameEntityID = 0x17833550u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17833560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLDNAPBFKHJ_TypeDefinitionIndex = 77970u;
#pragma pack(push, 1)
class HLDNAPBFKHJ : public ::Il2CppObject {
public:
    ::System::UInt32 m_LittleGameEntityID_k_u_BackingField; // 0x10
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x14
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x18
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17833700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDNAPBFKHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDNAPBFKHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJBDDDLEGKE = ::RPG::Client::NavMap::NavSpaceType (*)(void*, const ::MethodInfo*);
    struct Hook_HJBDDDLEGKE { static constexpr ::std::uintptr_t rva = 0x17833480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HJBDDDLEGKE"; using Fn = Fn_HJBDDDLEGKE; };
    ::RPG::Client::NavMap::NavSpaceType HJBDDDLEGKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDNAPBFKHJ_HJBDDDLEGKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::NavSpaceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDNAPBFKHJ_HJBDDDLEGKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::NavSpaceType CallVirtual_HJBDDDLEGKE() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::NavSpaceType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x178334D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDNAPBFKHJ_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDNAPBFKHJ_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x178334F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDNAPBFKHJ_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDNAPBFKHJ_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0x17833500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDNAPBFKHJ_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDNAPBFKHJ_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0x17833510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDNAPBFKHJ_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDNAPBFKHJ_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0x17833520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDNAPBFKHJ_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDNAPBFKHJ_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0x17833530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDNAPBFKHJ_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDNAPBFKHJ_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LittleGameEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameEntityID { static constexpr ::std::uintptr_t rva = 0x17833540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_LittleGameEntityID"; using Fn = Fn_get_LittleGameEntityID; };
    ::System::UInt32 get_LittleGameEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDNAPBFKHJ_GET_LITTLEGAMEENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDNAPBFKHJ_GET_LITTLEGAMEENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LittleGameEntityID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_LittleGameEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LittleGameEntityID { static constexpr ::std::uintptr_t rva = 0x17833550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LittleGameEntityID"; using Fn = Fn_set_LittleGameEntityID; };
    ::System::Void set_LittleGameEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDNAPBFKHJ_SET_LITTLEGAMEENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDNAPBFKHJ_SET_LITTLEGAMEENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HLDNAPBFKHJ* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17833560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HLDNAPBFKHJ* BPLPBPMEODA(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLDNAPBFKHJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLDNAPBFKHJ* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLDNAPBFKHJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLDNAPBFKHJ) == 0x28, "HLDNAPBFKHJ size mismatch");
static_assert(offsetof(HLDNAPBFKHJ, m_LittleGameEntityID_k_u_BackingField) == 0x10, "HLDNAPBFKHJ.m_LittleGameEntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(HLDNAPBFKHJ, m_GroupID_k_u_BackingField) == 0x14, "HLDNAPBFKHJ.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(HLDNAPBFKHJ, m_InstanceID_k_u_BackingField) == 0x18, "HLDNAPBFKHJ.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(HLDNAPBFKHJ, m_Position_k_u_BackingField) == 0x1C, "HLDNAPBFKHJ.m_Position_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
