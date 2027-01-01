#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLLEONBDOMJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BLJDDPCEBOF_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE4A40)
#define BLJDDPCEBOF_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xCAE46B0)
#define BLJDDPCEBOF_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xCAE46D0)
#define BLJDDPCEBOF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCAE46E0)
#define BLJDDPCEBOF_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0xCAE4840)

namespace offsets {
struct BLJDDPCEBOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82311u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE4A40u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xCAE46B0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xCAE46D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCAE46E0u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0xCAE4840u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLJDDPCEBOF_TypeDefinitionIndex = 82311u;
#pragma pack(push, 1)
class BLJDDPCEBOF : public ::BLLEONBDOMJ {
public:
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJDDPCEBOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJDDPCEBOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xCAE46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJDDPCEBOF_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJDDPCEBOF_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xCAE46D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJDDPCEBOF_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJDDPCEBOF_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BLJDDPCEBOF* (*)(::AGCPAMNLCGN*, ::ENFDMFGIJDC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCAE46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BLJDDPCEBOF* BPLPBPMEODA(::AGCPAMNLCGN* a1, ::ENFDMFGIJDC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJDDPCEBOF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLJDDPCEBOF* (*)(::AGCPAMNLCGN*, ::ENFDMFGIJDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJDDPCEBOF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0xCAE4840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJDDPCEBOF_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJDDPCEBOF_GAILDDCMCHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLJDDPCEBOF) == 0x38, "BLJDDPCEBOF size mismatch");
static_assert(offsetof(BLJDDPCEBOF, m_Position_k_u_BackingField) == 0x28, "BLJDDPCEBOF.m_Position_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
