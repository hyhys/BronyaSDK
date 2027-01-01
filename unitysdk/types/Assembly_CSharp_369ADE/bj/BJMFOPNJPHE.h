#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJMFOPNJPHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC807F70)
#define BJMFOPNJPHE_ALMKGIMGBIE_OFFSET UNITYSDK_OFFSET(0xC807C50)
#define BJMFOPNJPHE_AODMMBIELEP_OFFSET UNITYSDK_OFFSET(0xC807E40)
#define BJMFOPNJPHE_GET_HIDESKILLIDS_OFFSET UNITYSDK_OFFSET(0xC807F50)
#define BJMFOPNJPHE_SET_HIDESKILLIDS_OFFSET UNITYSDK_OFFSET(0xC807F60)

namespace offsets {
struct BJMFOPNJPHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59293u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HideSkillIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC807F70u;
    static constexpr ::std::uintptr_t kRva_ALMKGIMGBIE = 0xC807C50u;
    static constexpr ::std::uintptr_t kRva_AODMMBIELEP = 0xC807E40u;
    static constexpr ::std::uintptr_t kRva_get_HideSkillIDs = 0xC807F50u;
    static constexpr ::std::uintptr_t kRva_set_HideSkillIDs = 0xC807F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJMFOPNJPHE_TypeDefinitionIndex = 59293u;
#pragma pack(push, 1)
class BJMFOPNJPHE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_HideSkillIDs_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC807F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMFOPNJPHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMFOPNJPHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALMKGIMGBIE = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ALMKGIMGBIE { static constexpr ::std::uintptr_t rva = 0xC807C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALMKGIMGBIE"; using Fn = Fn_ALMKGIMGBIE; };
    ::System::Void ALMKGIMGBIE(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMFOPNJPHE_ALMKGIMGBIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMFOPNJPHE_ALMKGIMGBIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AODMMBIELEP = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_AODMMBIELEP { static constexpr ::std::uintptr_t rva = 0xC807E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AODMMBIELEP"; using Fn = Fn_AODMMBIELEP; };
    ::System::Void AODMMBIELEP(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMFOPNJPHE_AODMMBIELEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMFOPNJPHE_AODMMBIELEP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_HideSkillIDs = ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideSkillIDs { static constexpr ::std::uintptr_t rva = 0xC807F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideSkillIDs"; using Fn = Fn_get_HideSkillIDs; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* get_HideSkillIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMFOPNJPHE_GET_HIDESKILLIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMFOPNJPHE_GET_HIDESKILLIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HideSkillIDs = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_set_HideSkillIDs { static constexpr ::std::uintptr_t rva = 0xC807F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HideSkillIDs"; using Fn = Fn_set_HideSkillIDs; };
    ::System::Void set_HideSkillIDs(::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMFOPNJPHE_SET_HIDESKILLIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMFOPNJPHE_SET_HIDESKILLIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJMFOPNJPHE) == 0x18, "BJMFOPNJPHE size mismatch");
static_assert(offsetof(BJMFOPNJPHE, m_HideSkillIDs_k_u_BackingField) == 0x10, "BJMFOPNJPHE.m_HideSkillIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
