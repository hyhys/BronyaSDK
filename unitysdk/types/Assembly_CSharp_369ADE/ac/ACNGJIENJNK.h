#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACNGJIENJNK_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD87B0)
#define ACNGJIENJNK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBAD8730)
#define ACNGJIENJNK_GET_BUFFVIEWDATAS_OFFSET UNITYSDK_OFFSET(0xBAD89D0)
#define ACNGJIENJNK_SET_BUFFVIEWDATAS_OFFSET UNITYSDK_OFFSET(0xBAD89E0)

namespace offsets {
struct ACNGJIENJNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74710u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffViewDatas_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD87B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBAD8730u;
    static constexpr ::std::uintptr_t kRva_get_BuffViewDatas = 0xBAD89D0u;
    static constexpr ::std::uintptr_t kRva_set_BuffViewDatas = 0xBAD89E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACNGJIENJNK_TypeDefinitionIndex = 74710u;
#pragma pack(push, 1)
class ACNGJIENJNK : public ::Il2CppObject {
public:
    ::Il2CppList<::GDBLNLCEGHC*>* m_BuffViewDatas_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNGJIENJNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNGJIENJNK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ACNGJIENJNK* (*)(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBAD8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ACNGJIENJNK* BPLPBPMEODA(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNGJIENJNK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACNGJIENJNK* (*)(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNGJIENJNK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_BuffViewDatas = ::Il2CppList<::GDBLNLCEGHC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffViewDatas { static constexpr ::std::uintptr_t rva = 0xBAD89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffViewDatas"; using Fn = Fn_get_BuffViewDatas; };
    ::Il2CppList<::GDBLNLCEGHC*>* get_BuffViewDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNGJIENJNK_GET_BUFFVIEWDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GDBLNLCEGHC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNGJIENJNK_GET_BUFFVIEWDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffViewDatas = ::System::Void (*)(void*, ::Il2CppList<::GDBLNLCEGHC*>*, const ::MethodInfo*);
    struct Hook_set_BuffViewDatas { static constexpr ::std::uintptr_t rva = 0xBAD89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffViewDatas"; using Fn = Fn_set_BuffViewDatas; };
    ::System::Void set_BuffViewDatas(::Il2CppList<::GDBLNLCEGHC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNGJIENJNK_SET_BUFFVIEWDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::GDBLNLCEGHC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNGJIENJNK_SET_BUFFVIEWDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACNGJIENJNK) == 0x18, "ACNGJIENJNK size mismatch");
static_assert(offsetof(ACNGJIENJNK, m_BuffViewDatas_k_u_BackingField) == 0x10, "ACNGJIENJNK.m_BuffViewDatas_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
