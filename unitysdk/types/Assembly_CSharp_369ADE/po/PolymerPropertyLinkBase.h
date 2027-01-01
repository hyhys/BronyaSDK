#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_POLYMERPROPERTYLINKBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF056800)
#define RPG_CLIENT_POLYMERPROPERTYLINKBASE_AFBOJMAKNJF_OFFSET UNITYSDK_OFFSET(0xF0568D0)
#define RPG_CLIENT_POLYMERPROPERTYLINKBASE_HGBNKOJOCLC_OFFSET UNITYSDK_OFFSET(0xF056910)
#define RPG_CLIENT_POLYMERPROPERTYLINKBASE_HOINIFLGIOK_OFFSET UNITYSDK_OFFSET(0xF056950)
#define RPG_CLIENT_POLYMERPROPERTYLINKBASE_IFODKCJGNGF_OFFSET UNITYSDK_OFFSET(0xF056C30)
#define RPG_CLIENT_POLYMERPROPERTYLINKBASE_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF056E40)
#define RPG_CLIENT_POLYMERPROPERTYLINKBASE_CBHKBEBAAMH_OFFSET UNITYSDK_OFFSET(0xF056E80)
#define RPG_CLIENT_POLYMERPROPERTYLINKBASE_CGOPBPEOJMF_OFFSET UNITYSDK_OFFSET(0xF056B40)

namespace RPG::Client {
namespace offsets {
struct PolymerPropertyLinkBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73481u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::size_t kField_target2 = 0x18u;
    static constexpr ::std::size_t kField_prefabPath = 0x20u;
    static constexpr ::std::size_t kField_hierachyPath = 0x28u;
    static constexpr ::std::size_t kField_targetNotInArtPreb = 0x30u;
    static constexpr ::std::size_t kField_root = 0x38u;
    static constexpr ::std::size_t kField_polymerRoot = 0x40u;
    static constexpr ::std::size_t kField_database = 0x48u;
    static constexpr ::std::size_t kField_EditorFolder = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF056800u;
    static constexpr ::std::uintptr_t kRva_AFBOJMAKNJF = 0xF0568D0u;
    static constexpr int kSlot_AFBOJMAKNJF = 4;
    static constexpr ::std::uintptr_t kRva_HGBNKOJOCLC = 0xF056910u;
    static constexpr int kSlot_HGBNKOJOCLC = 5;
    static constexpr ::std::uintptr_t kRva_HOINIFLGIOK = 0xF056950u;
    static constexpr int kSlot_HOINIFLGIOK = 6;
    static constexpr ::std::uintptr_t kRva_IFODKCJGNGF = 0xF056C30u;
    static constexpr int kSlot_IFODKCJGNGF = 7;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF056E40u;
    static constexpr int kSlot_PCNAKDOLCCD = 8;
    static constexpr ::std::uintptr_t kRva_CBHKBEBAAMH = 0xF056E80u;
    static constexpr ::std::uintptr_t kRva_CGOPBPEOJMF = 0xF056B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolymerPropertyLinkBase_TypeDefinitionIndex = 73481u;
#pragma pack(push, 1)
class PolymerPropertyLinkBase : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* target; // 0x10
    ::UnityEngine::Transform* target2; // 0x18
    ::Il2CppList<::System::String*>* prefabPath; // 0x20
    ::Il2CppList<::System::String*>* hierachyPath; // 0x28
    ::System::Boolean targetNotInArtPreb; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::Transform* root; // 0x38
    ::UnityEngine::Transform* polymerRoot; // 0x40
    ::RPG::Client::PolymerAnimationPropertyDatabase* database; // 0x48
    ::System::Boolean EditorFolder; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF056800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKBASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFBOJMAKNJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFBOJMAKNJF { static constexpr ::std::uintptr_t rva = 0xF0568D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AFBOJMAKNJF"; using Fn = Fn_AFBOJMAKNJF; };
    ::System::Void AFBOJMAKNJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKBASE_AFBOJMAKNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKBASE_AFBOJMAKNJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AFBOJMAKNJF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HGBNKOJOCLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGBNKOJOCLC { static constexpr ::std::uintptr_t rva = 0xF056910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HGBNKOJOCLC"; using Fn = Fn_HGBNKOJOCLC; };
    ::System::Void HGBNKOJOCLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKBASE_HGBNKOJOCLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKBASE_HGBNKOJOCLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HGBNKOJOCLC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HOINIFLGIOK = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HOINIFLGIOK { static constexpr ::std::uintptr_t rva = 0xF056950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HOINIFLGIOK"; using Fn = Fn_HOINIFLGIOK; };
    ::System::Void HOINIFLGIOK(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKBASE_HOINIFLGIOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKBASE_HOINIFLGIOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HOINIFLGIOK(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IFODKCJGNGF = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IFODKCJGNGF { static constexpr ::std::uintptr_t rva = 0xF056C30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IFODKCJGNGF"; using Fn = Fn_IFODKCJGNGF; };
    ::System::Void IFODKCJGNGF(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKBASE_IFODKCJGNGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKBASE_IFODKCJGNGF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IFODKCJGNGF(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF056E40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKBASE_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKBASE_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CBHKBEBAAMH = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CBHKBEBAAMH { static constexpr ::std::uintptr_t rva = 0xF056E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBHKBEBAAMH"; using Fn = Fn_CBHKBEBAAMH; };
    ::System::Int32 CBHKBEBAAMH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKBASE_CBHKBEBAAMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKBASE_CBHKBEBAAMH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGOPBPEOJMF = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CGOPBPEOJMF { static constexpr ::std::uintptr_t rva = 0xF056B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGOPBPEOJMF"; using Fn = Fn_CGOPBPEOJMF; };
    ::UnityEngine::Transform* CGOPBPEOJMF(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKBASE_CGOPBPEOJMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKBASE_CGOPBPEOJMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolymerPropertyLinkBase) == 0x58, "PolymerPropertyLinkBase size mismatch");
static_assert(offsetof(PolymerPropertyLinkBase, target) == 0x10, "PolymerPropertyLinkBase.target offset mismatch");
static_assert(offsetof(PolymerPropertyLinkBase, target2) == 0x18, "PolymerPropertyLinkBase.target2 offset mismatch");
static_assert(offsetof(PolymerPropertyLinkBase, prefabPath) == 0x20, "PolymerPropertyLinkBase.prefabPath offset mismatch");
static_assert(offsetof(PolymerPropertyLinkBase, hierachyPath) == 0x28, "PolymerPropertyLinkBase.hierachyPath offset mismatch");
static_assert(offsetof(PolymerPropertyLinkBase, targetNotInArtPreb) == 0x30, "PolymerPropertyLinkBase.targetNotInArtPreb offset mismatch");
static_assert(offsetof(PolymerPropertyLinkBase, root) == 0x38, "PolymerPropertyLinkBase.root offset mismatch");
static_assert(offsetof(PolymerPropertyLinkBase, polymerRoot) == 0x40, "PolymerPropertyLinkBase.polymerRoot offset mismatch");
static_assert(offsetof(PolymerPropertyLinkBase, database) == 0x48, "PolymerPropertyLinkBase.database offset mismatch");
static_assert(offsetof(PolymerPropertyLinkBase, EditorFolder) == 0x50, "PolymerPropertyLinkBase.EditorFolder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
