#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/gl/GLBAOKOHKCF.h"

#define ALPLGBPDPIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1708B680)
#define ALPLGBPDPIK_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x1708B690)
#define ALPLGBPDPIK_SET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x1708B6A0)
#define ALPLGBPDPIK_GET_BASEADDSEQUENCE_OFFSET UNITYSDK_OFFSET(0x1708B6B0)
#define ALPLGBPDPIK_SET_BASEADDSEQUENCE_OFFSET UNITYSDK_OFFSET(0x1708B6C0)
#define ALPLGBPDPIK_GET_MULTSEQUENCE_OFFSET UNITYSDK_OFFSET(0x1708B6D0)
#define ALPLGBPDPIK_SET_MULTSEQUENCE_OFFSET UNITYSDK_OFFSET(0x1708B6E0)

namespace offsets {
struct ALPLGBPDPIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79959u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MultSequence_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BaseAddSequence_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PropertyType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1708B680u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0x1708B690u;
    static constexpr ::std::uintptr_t kRva_set_PropertyType = 0x1708B6A0u;
    static constexpr ::std::uintptr_t kRva_get_BaseAddSequence = 0x1708B6B0u;
    static constexpr ::std::uintptr_t kRva_set_BaseAddSequence = 0x1708B6C0u;
    static constexpr ::std::uintptr_t kRva_get_MultSequence = 0x1708B6D0u;
    static constexpr ::std::uintptr_t kRva_set_MultSequence = 0x1708B6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALPLGBPDPIK_TypeDefinitionIndex = 79959u;
#pragma pack(push, 1)
class ALPLGBPDPIK : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::FixPoint>* m_MultSequence_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::GameCore::FixPoint>* m_BaseAddSequence_k_u_BackingField; // 0x18
    ::GLBAOKOHKCF m_PropertyType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GLBAOKOHKCF, ::Il2CppList<::RPG::GameCore::FixPoint>*, ::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1708B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GLBAOKOHKCF a1, ::Il2CppList<::RPG::GameCore::FixPoint>* a2, ::Il2CppList<::RPG::GameCore::FixPoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALPLGBPDPIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLBAOKOHKCF, ::Il2CppList<::RPG::GameCore::FixPoint>*, ::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALPLGBPDPIK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_PropertyType = ::GLBAOKOHKCF (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0x1708B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::GLBAOKOHKCF get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALPLGBPDPIK_GET_PROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GLBAOKOHKCF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALPLGBPDPIK_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyType = ::System::Void (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_set_PropertyType { static constexpr ::std::uintptr_t rva = 0x1708B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyType"; using Fn = Fn_set_PropertyType; };
    ::System::Void set_PropertyType(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALPLGBPDPIK_SET_PROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALPLGBPDPIK_SET_PROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseAddSequence = ::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAddSequence { static constexpr ::std::uintptr_t rva = 0x1708B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseAddSequence"; using Fn = Fn_get_BaseAddSequence; };
    ::Il2CppList<::RPG::GameCore::FixPoint>* get_BaseAddSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALPLGBPDPIK_GET_BASEADDSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALPLGBPDPIK_GET_BASEADDSEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseAddSequence = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_BaseAddSequence { static constexpr ::std::uintptr_t rva = 0x1708B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseAddSequence"; using Fn = Fn_set_BaseAddSequence; };
    ::System::Void set_BaseAddSequence(::Il2CppList<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALPLGBPDPIK_SET_BASEADDSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALPLGBPDPIK_SET_BASEADDSEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MultSequence = ::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultSequence { static constexpr ::std::uintptr_t rva = 0x1708B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultSequence"; using Fn = Fn_get_MultSequence; };
    ::Il2CppList<::RPG::GameCore::FixPoint>* get_MultSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALPLGBPDPIK_GET_MULTSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALPLGBPDPIK_GET_MULTSEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MultSequence = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_MultSequence { static constexpr ::std::uintptr_t rva = 0x1708B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MultSequence"; using Fn = Fn_set_MultSequence; };
    ::System::Void set_MultSequence(::Il2CppList<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALPLGBPDPIK_SET_MULTSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALPLGBPDPIK_SET_MULTSEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALPLGBPDPIK) == 0x28, "ALPLGBPDPIK size mismatch");
static_assert(offsetof(ALPLGBPDPIK, m_MultSequence_k_u_BackingField) == 0x10, "ALPLGBPDPIK.m_MultSequence_k_u_BackingField offset mismatch");
static_assert(offsetof(ALPLGBPDPIK, m_BaseAddSequence_k_u_BackingField) == 0x18, "ALPLGBPDPIK.m_BaseAddSequence_k_u_BackingField offset mismatch");
static_assert(offsetof(ALPLGBPDPIK, m_PropertyType_k_u_BackingField) == 0x20, "ALPLGBPDPIK.m_PropertyType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
