#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7A5D70)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xF7A4DD0)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xF7A5240)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_CLEAR_OFFSET UNITYSDK_OFFSET(0xF7A5130)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_EJBJLENMMAN_OFFSET UNITYSDK_OFFSET(0xF7A5B40)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_IOKAHCJFGDH_OFFSET UNITYSDK_OFFSET(0xF7A5D20)

namespace RPG::Client {
namespace offsets {
struct TutorialNodeCollector__TutorialNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71364u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Node = 0x18u;
    static constexpr ::std::size_t kField_IsPCOnly = 0x20u;
    static constexpr ::std::size_t kField_IsMobileOnly = 0x21u;
    static constexpr ::std::size_t kField_m_RegisterID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7A5D70u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xF7A4DD0u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0xF7A5240u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF7A5130u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_EJBJLENMMAN = 0xF7A5B40u;
    static constexpr int kSlot_EJBJLENMMAN = 4;
    static constexpr ::std::uintptr_t kRva_IOKAHCJFGDH = 0xF7A5D20u;
    static constexpr int kSlot_IOKAHCJFGDH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialNodeCollector__TutorialNode_TypeDefinitionIndex = 71364u;
#pragma pack(push, 1)
class TutorialNodeCollector__TutorialNode : public ::Il2CppObject {
public:
    ::System::String* ID; // 0x10
    ::UnityEngine::GameObject* Node; // 0x18
    ::System::Boolean IsPCOnly; // 0x20
    ::System::Boolean IsMobileOnly; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::System::String* m_RegisterID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7A5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xF7A4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0xF7A5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    ::System::Void GNCJAGHKEPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_GNCJAGHKEPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF7A5130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EJBJLENMMAN = ::System::Boolean (*)(void*, ::LBLCEIPMLIF*, const ::MethodInfo*);
    struct Hook_EJBJLENMMAN { static constexpr ::std::uintptr_t rva = 0xF7A5B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJBJLENMMAN"; using Fn = Fn_EJBJLENMMAN; };
    ::System::Boolean EJBJLENMMAN(::LBLCEIPMLIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_EJBJLENMMAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LBLCEIPMLIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_EJBJLENMMAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EJBJLENMMAN(::LBLCEIPMLIF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IOKAHCJFGDH = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_IOKAHCJFGDH { static constexpr ::std::uintptr_t rva = 0xF7A5D20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IOKAHCJFGDH"; using Fn = Fn_IOKAHCJFGDH; };
    ::UnityEngine::Transform* IOKAHCJFGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_IOKAHCJFGDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_TUTORIALNODE_IOKAHCJFGDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_IOKAHCJFGDH() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialNodeCollector__TutorialNode) == 0x30, "TutorialNodeCollector__TutorialNode size mismatch");
static_assert(offsetof(TutorialNodeCollector__TutorialNode, ID) == 0x10, "TutorialNodeCollector__TutorialNode.ID offset mismatch");
static_assert(offsetof(TutorialNodeCollector__TutorialNode, Node) == 0x18, "TutorialNodeCollector__TutorialNode.Node offset mismatch");
static_assert(offsetof(TutorialNodeCollector__TutorialNode, IsPCOnly) == 0x20, "TutorialNodeCollector__TutorialNode.IsPCOnly offset mismatch");
static_assert(offsetof(TutorialNodeCollector__TutorialNode, IsMobileOnly) == 0x21, "TutorialNodeCollector__TutorialNode.IsMobileOnly offset mismatch");
static_assert(offsetof(TutorialNodeCollector__TutorialNode, m_RegisterID) == 0x28, "TutorialNodeCollector__TutorialNode.m_RegisterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
