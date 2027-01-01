#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sw/SwordTrainingPerformanceType.h"

#define PFKHILJPABF_CTOR_OFFSET UNITYSDK_OFFSET(0xD3485C0)
#define PFKHILJPABF_GET_PERFORMANCEIDLIST_OFFSET UNITYSDK_OFFSET(0xD348540)
#define PFKHILJPABF_SET_PERFORMANCEIDLIST_OFFSET UNITYSDK_OFFSET(0xD348550)
#define PFKHILJPABF_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD348560)
#define PFKHILJPABF_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD348570)
#define PFKHILJPABF_GET_PERFORMANCEENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD348580)
#define PFKHILJPABF_SET_PERFORMANCEENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD348590)
#define PFKHILJPABF_GET_SKIPTELEPORT_OFFSET UNITYSDK_OFFSET(0xD3485A0)
#define PFKHILJPABF_SET_SKIPTELEPORT_OFFSET UNITYSDK_OFFSET(0xD3485B0)

namespace offsets {
struct PFKHILJPABF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64578u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerformanceEndCallback_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PerformanceIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkipTeleport_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3485C0u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceIDList = 0xD348540u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceIDList = 0xD348550u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD348560u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xD348570u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceEndCallback = 0xD348580u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceEndCallback = 0xD348590u;
    static constexpr ::std::uintptr_t kRva_get_SkipTeleport = 0xD3485A0u;
    static constexpr ::std::uintptr_t kRva_set_SkipTeleport = 0xD3485B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFKHILJPABF_TypeDefinitionIndex = 64578u;
#pragma pack(push, 1)
class PFKHILJPABF : public ::Il2CppObject {
public:
    ::System::Action* m_PerformanceEndCallback_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_PerformanceIDList_k_u_BackingField; // 0x18
    ::RPG::Client::SwordTrainingPerformanceType m_Type_k_u_BackingField; // 0x20
    ::System::Boolean m_SkipTeleport_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3485C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHILJPABF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHILJPABF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceIDList { static constexpr ::std::uintptr_t rva = 0xD348540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceIDList"; using Fn = Fn_get_PerformanceIDList; };
    ::Il2CppList<::System::UInt32>* get_PerformanceIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHILJPABF_GET_PERFORMANCEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHILJPABF_GET_PERFORMANCEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PerformanceIDList { static constexpr ::std::uintptr_t rva = 0xD348550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceIDList"; using Fn = Fn_set_PerformanceIDList; };
    ::System::Void set_PerformanceIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHILJPABF_SET_PERFORMANCEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHILJPABF_SET_PERFORMANCEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::SwordTrainingPerformanceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD348560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::SwordTrainingPerformanceType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHILJPABF_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingPerformanceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHILJPABF_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingPerformanceType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xD348570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::SwordTrainingPerformanceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHILJPABF_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHILJPABF_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceEndCallback = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceEndCallback { static constexpr ::std::uintptr_t rva = 0xD348580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceEndCallback"; using Fn = Fn_get_PerformanceEndCallback; };
    ::System::Action* get_PerformanceEndCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHILJPABF_GET_PERFORMANCEENDCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHILJPABF_GET_PERFORMANCEENDCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceEndCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_PerformanceEndCallback { static constexpr ::std::uintptr_t rva = 0xD348590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceEndCallback"; using Fn = Fn_set_PerformanceEndCallback; };
    ::System::Void set_PerformanceEndCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHILJPABF_SET_PERFORMANCEENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHILJPABF_SET_PERFORMANCEENDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkipTeleport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkipTeleport { static constexpr ::std::uintptr_t rva = 0xD3485A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkipTeleport"; using Fn = Fn_get_SkipTeleport; };
    ::System::Boolean get_SkipTeleport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHILJPABF_GET_SKIPTELEPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHILJPABF_GET_SKIPTELEPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkipTeleport = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SkipTeleport { static constexpr ::std::uintptr_t rva = 0xD3485B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkipTeleport"; using Fn = Fn_set_SkipTeleport; };
    ::System::Void set_SkipTeleport(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFKHILJPABF_SET_SKIPTELEPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFKHILJPABF_SET_SKIPTELEPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFKHILJPABF) == 0x28, "PFKHILJPABF size mismatch");
static_assert(offsetof(PFKHILJPABF, m_PerformanceEndCallback_k_u_BackingField) == 0x10, "PFKHILJPABF.m_PerformanceEndCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(PFKHILJPABF, m_PerformanceIDList_k_u_BackingField) == 0x18, "PFKHILJPABF.m_PerformanceIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(PFKHILJPABF, m_Type_k_u_BackingField) == 0x20, "PFKHILJPABF.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(PFKHILJPABF, m_SkipTeleport_k_u_BackingField) == 0x24, "PFKHILJPABF.m_SkipTeleport_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
