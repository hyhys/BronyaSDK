#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_CTOR_OFFSET UNITYSDK_OFFSET(0xF087A20)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF0853B0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_JPGOFMKMMLN_OFFSET UNITYSDK_OFFSET(0xF0859B0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_EGMHLIOFIBP_OFFSET UNITYSDK_OFFSET(0xF087980)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_GET_CANINTERACT_OFFSET UNITYSDK_OFFSET(0xF087A00)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_SET_CANINTERACT_OFFSET UNITYSDK_OFFSET(0xF087A10)

namespace RPG::Client::Prop {
namespace offsets {
struct BoxmanPuzzleItemBindProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83522u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CanInteract_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ActivePropState = 0x14u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_PropID = 0x1Cu;
    static constexpr ::std::size_t kField_m_BoxmanItem = 0x20u;
    static constexpr ::std::size_t kField_m_BindPropEntity = 0x28u;
    static constexpr ::std::size_t kField_m_BindPropMovement = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF087A20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF0853B0u;
    static constexpr ::std::uintptr_t kRva_JPGOFMKMMLN = 0xF0859B0u;
    static constexpr ::std::uintptr_t kRva_EGMHLIOFIBP = 0xF087980u;
    static constexpr ::std::uintptr_t kRva_get_CanInteract = 0xF087A00u;
    static constexpr ::std::uintptr_t kRva_set_CanInteract = 0xF087A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxmanPuzzleItemBindProp_TypeDefinitionIndex = 83522u;
#pragma pack(push, 1)
class BoxmanPuzzleItemBindProp : public ::Il2CppObject {
public:
    ::System::Boolean m_CanInteract_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::PropState ActivePropState; // 0x14
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 PropID; // 0x1C
    ::RPG::Client::Prop::BoxmanPuzzleItem* m_BoxmanItem; // 0x20
    ::RPG::GameCore::PropComponent* m_BindPropEntity; // 0x28
    ::EDHPIGIAOLE* m_BindPropMovement; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF087A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF0853B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::Prop::BoxmanPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPGOFMKMMLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPGOFMKMMLN { static constexpr ::std::uintptr_t rva = 0xF0859B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPGOFMKMMLN"; using Fn = Fn_JPGOFMKMMLN; };
    ::System::Void JPGOFMKMMLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_JPGOFMKMMLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_JPGOFMKMMLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGMHLIOFIBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGMHLIOFIBP { static constexpr ::std::uintptr_t rva = 0xF087980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGMHLIOFIBP"; using Fn = Fn_EGMHLIOFIBP; };
    ::System::Void EGMHLIOFIBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_EGMHLIOFIBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_EGMHLIOFIBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanInteract = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanInteract { static constexpr ::std::uintptr_t rva = 0xF087A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanInteract"; using Fn = Fn_get_CanInteract; };
    ::System::Boolean get_CanInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_GET_CANINTERACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_GET_CANINTERACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanInteract = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanInteract { static constexpr ::std::uintptr_t rva = 0xF087A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanInteract"; using Fn = Fn_set_CanInteract; };
    ::System::Void set_CanInteract(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_SET_CANINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEMBINDPROP_SET_CANINTERACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxmanPuzzleItemBindProp) == 0x38, "BoxmanPuzzleItemBindProp size mismatch");
static_assert(offsetof(BoxmanPuzzleItemBindProp, m_CanInteract_k_u_BackingField) == 0x10, "BoxmanPuzzleItemBindProp.m_CanInteract_k_u_BackingField offset mismatch");
static_assert(offsetof(BoxmanPuzzleItemBindProp, ActivePropState) == 0x14, "BoxmanPuzzleItemBindProp.ActivePropState offset mismatch");
static_assert(offsetof(BoxmanPuzzleItemBindProp, GroupID) == 0x18, "BoxmanPuzzleItemBindProp.GroupID offset mismatch");
static_assert(offsetof(BoxmanPuzzleItemBindProp, PropID) == 0x1C, "BoxmanPuzzleItemBindProp.PropID offset mismatch");
static_assert(offsetof(BoxmanPuzzleItemBindProp, m_BoxmanItem) == 0x20, "BoxmanPuzzleItemBindProp.m_BoxmanItem offset mismatch");
static_assert(offsetof(BoxmanPuzzleItemBindProp, m_BindPropEntity) == 0x28, "BoxmanPuzzleItemBindProp.m_BindPropEntity offset mismatch");
static_assert(offsetof(BoxmanPuzzleItemBindProp, m_BindPropMovement) == 0x30, "BoxmanPuzzleItemBindProp.m_BindPropMovement offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
