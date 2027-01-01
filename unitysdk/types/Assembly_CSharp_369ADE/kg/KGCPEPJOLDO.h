#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KGCPEPJOLDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC34C170)
#define KGCPEPJOLDO_HJBDDDLEGKE_OFFSET UNITYSDK_OFFSET(0xC34BF70)
#define KGCPEPJOLDO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xC34BFC0)
#define KGCPEPJOLDO_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xC34BFE0)
#define KGCPEPJOLDO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC34BFF0)
#define KGCPEPJOLDO_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xC34C0F0)

namespace offsets {
struct KGCPEPJOLDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77969u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC34C170u;
    static constexpr ::std::uintptr_t kRva_HJBDDDLEGKE = 0xC34BF70u;
    static constexpr int kSlot_HJBDDDLEGKE = 4;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xC34BFC0u;
    static constexpr int kSlot_get_Position = 5;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xC34BFE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC34BFF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xC34C0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGCPEPJOLDO_TypeDefinitionIndex = 77969u;
#pragma pack(push, 1)
class KGCPEPJOLDO : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC34C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCPEPJOLDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCPEPJOLDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJBDDDLEGKE = ::RPG::Client::NavMap::NavSpaceType (*)(void*, const ::MethodInfo*);
    struct Hook_HJBDDDLEGKE { static constexpr ::std::uintptr_t rva = 0xC34BF70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJBDDDLEGKE"; using Fn = Fn_HJBDDDLEGKE; };
    ::RPG::Client::NavMap::NavSpaceType HJBDDDLEGKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCPEPJOLDO_HJBDDDLEGKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::NavSpaceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCPEPJOLDO_HJBDDDLEGKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::NavSpaceType CallVirtual_HJBDDDLEGKE() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::NavSpaceType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xC34BFC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCPEPJOLDO_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCPEPJOLDO_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xC34BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCPEPJOLDO_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCPEPJOLDO_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KGCPEPJOLDO* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC34BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KGCPEPJOLDO* BPLPBPMEODA(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCPEPJOLDO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGCPEPJOLDO* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCPEPJOLDO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::KGCPEPJOLDO* (*)(::RPG::Client::NavMap::IMapDataSource*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xC34C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::KGCPEPJOLDO* BPLPBPMEODA_2(::RPG::Client::NavMap::IMapDataSource* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCPEPJOLDO_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGCPEPJOLDO* (*)(::RPG::Client::NavMap::IMapDataSource*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCPEPJOLDO_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGCPEPJOLDO) == 0x20, "KGCPEPJOLDO size mismatch");
static_assert(offsetof(KGCPEPJOLDO, m_Position_k_u_BackingField) == 0x10, "KGCPEPJOLDO.m_Position_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
