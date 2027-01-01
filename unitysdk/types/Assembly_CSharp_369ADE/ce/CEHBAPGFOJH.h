#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CEHBAPGFOJH_CTOR_OFFSET UNITYSDK_OFFSET(0xDD47280)
#define CEHBAPGFOJH_HJBDDDLEGKE_OFFSET UNITYSDK_OFFSET(0xDD470F0)
#define CEHBAPGFOJH_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xDD47150)
#define CEHBAPGFOJH_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xDD47170)
#define CEHBAPGFOJH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDD47180)
#define CEHBAPGFOJH_PCGLHHKFPBJ_OFFSET UNITYSDK_OFFSET(0xDD47200)
#define CEHBAPGFOJH_ALJJIMKOKIE_OFFSET UNITYSDK_OFFSET(0xDD47290)
#define CEHBAPGFOJH_CFFPGAIMKAE_OFFSET UNITYSDK_OFFSET(0xDD47340)

namespace offsets {
struct CEHBAPGFOJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77968u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD47280u;
    static constexpr ::std::uintptr_t kRva_HJBDDDLEGKE = 0xDD470F0u;
    static constexpr int kSlot_HJBDDDLEGKE = 4;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xDD47150u;
    static constexpr int kSlot_get_Position = 5;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xDD47170u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDD47180u;
    static constexpr ::std::uintptr_t kRva_PCGLHHKFPBJ = 0xDD47200u;
    static constexpr ::std::uintptr_t kRva_ALJJIMKOKIE = 0xDD47290u;
    static constexpr ::std::uintptr_t kRva_CFFPGAIMKAE = 0xDD47340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEHBAPGFOJH_TypeDefinitionIndex = 77968u;
#pragma pack(push, 1)
class CEHBAPGFOJH : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD47280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHBAPGFOJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHBAPGFOJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJBDDDLEGKE = ::RPG::Client::NavMap::NavSpaceType (*)(void*, const ::MethodInfo*);
    struct Hook_HJBDDDLEGKE { static constexpr ::std::uintptr_t rva = 0xDD470F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJBDDDLEGKE"; using Fn = Fn_HJBDDDLEGKE; };
    ::RPG::Client::NavMap::NavSpaceType HJBDDDLEGKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHBAPGFOJH_HJBDDDLEGKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::NavSpaceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHBAPGFOJH_HJBDDDLEGKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::NavSpaceType CallVirtual_HJBDDDLEGKE() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::NavSpaceType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xDD47150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHBAPGFOJH_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHBAPGFOJH_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xDD47170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHBAPGFOJH_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHBAPGFOJH_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CEHBAPGFOJH* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDD47180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CEHBAPGFOJH* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHBAPGFOJH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEHBAPGFOJH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHBAPGFOJH_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PCGLHHKFPBJ = ::System::Boolean (*)(::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_PCGLHHKFPBJ { static constexpr ::std::uintptr_t rva = 0xDD47200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCGLHHKFPBJ"; using Fn = Fn_PCGLHHKFPBJ; };
    static ::System::Boolean PCGLHHKFPBJ(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHBAPGFOJH_PCGLHHKFPBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHBAPGFOJH_PCGLHHKFPBJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ALJJIMKOKIE = ::System::Boolean (*)(::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ALJJIMKOKIE { static constexpr ::std::uintptr_t rva = 0xDD47290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJIMKOKIE"; using Fn = Fn_ALJJIMKOKIE; };
    static ::System::Boolean ALJJIMKOKIE(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHBAPGFOJH_ALJJIMKOKIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHBAPGFOJH_ALJJIMKOKIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CFFPGAIMKAE = ::System::Boolean (*)(::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_CFFPGAIMKAE { static constexpr ::std::uintptr_t rva = 0xDD47340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFFPGAIMKAE"; using Fn = Fn_CFFPGAIMKAE; };
    static ::System::Boolean CFFPGAIMKAE(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHBAPGFOJH_CFFPGAIMKAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHBAPGFOJH_CFFPGAIMKAE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEHBAPGFOJH) == 0x20, "CEHBAPGFOJH size mismatch");
static_assert(offsetof(CEHBAPGFOJH, m_Position_k_u_BackingField) == 0x10, "CEHBAPGFOJH.m_Position_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
