#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHOJFFEPLEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC39DD50)
#define KHOJFFEPLEO_PCFGDALHJCA_OFFSET UNITYSDK_OFFSET(0xC39D440)
#define KHOJFFEPLEO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC39D5F0)
#define KHOJFFEPLEO_GJDLGDJOHGE_OFFSET UNITYSDK_OFFSET(0xC39D720)
#define KHOJFFEPLEO_JCLNBGMJGPB_OFFSET UNITYSDK_OFFSET(0xC39D840)
#define KHOJFFEPLEO_EDAMFBHFEGE_OFFSET UNITYSDK_OFFSET(0xC39DA90)
#define KHOJFFEPLEO_GET_GRIDANCHORDATADICT_OFFSET UNITYSDK_OFFSET(0xC39DD10)
#define KHOJFFEPLEO_SET_GRIDANCHORDATADICT_OFFSET UNITYSDK_OFFSET(0xC39DD20)
#define KHOJFFEPLEO_GET_ANCHORGRIDSETS_OFFSET UNITYSDK_OFFSET(0xC39DD30)
#define KHOJFFEPLEO_SET_ANCHORGRIDSETS_OFFSET UNITYSDK_OFFSET(0xC39DD40)

namespace offsets {
struct KHOJFFEPLEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77505u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnchorGridSets_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GridAnchorDataDict_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC39DD50u;
    static constexpr ::std::uintptr_t kRva_PCFGDALHJCA = 0xC39D440u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC39D5F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GJDLGDJOHGE = 0xC39D720u;
    static constexpr ::std::uintptr_t kRva_JCLNBGMJGPB = 0xC39D840u;
    static constexpr ::std::uintptr_t kRva_EDAMFBHFEGE = 0xC39DA90u;
    static constexpr ::std::uintptr_t kRva_get_GridAnchorDataDict = 0xC39DD10u;
    static constexpr ::std::uintptr_t kRva_set_GridAnchorDataDict = 0xC39DD20u;
    static constexpr ::std::uintptr_t kRva_get_AnchorGridSets = 0xC39DD30u;
    static constexpr ::std::uintptr_t kRva_set_AnchorGridSets = 0xC39DD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHOJFFEPLEO_TypeDefinitionIndex = 77505u;
#pragma pack(push, 1)
class KHOJFFEPLEO : public ::Il2CppObject {
public:
    using MIHHLKGGJJL = ::KHOJFFEPLEO__MIHHLKGGJJL;
    ::Il2CppObject* m_AnchorGridSets_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::MCJMNJGBCLI*>* m_GridAnchorDataDict_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC39DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOJFFEPLEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOJFFEPLEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCFGDALHJCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCFGDALHJCA { static constexpr ::std::uintptr_t rva = 0xC39D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCFGDALHJCA"; using Fn = Fn_PCFGDALHJCA; };
    ::System::Void PCFGDALHJCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOJFFEPLEO_PCFGDALHJCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOJFFEPLEO_PCFGDALHJCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC39D5F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOJFFEPLEO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOJFFEPLEO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GJDLGDJOHGE = ::IBNAFGFFJLJ* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::AlleyPackAnchorType, const ::MethodInfo*);
    struct Hook_GJDLGDJOHGE { static constexpr ::std::uintptr_t rva = 0xC39D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDLGDJOHGE"; using Fn = Fn_GJDLGDJOHGE; };
    ::IBNAFGFFJLJ* GJDLGDJOHGE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::GameCore::AlleyPackAnchorType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOJFFEPLEO_GJDLGDJOHGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBNAFGFFJLJ* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::AlleyPackAnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOJFFEPLEO_GJDLGDJOHGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JCLNBGMJGPB = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::IBNAFGFFJLJ*, const ::MethodInfo*);
    struct Hook_JCLNBGMJGPB { static constexpr ::std::uintptr_t rva = 0xC39D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCLNBGMJGPB"; using Fn = Fn_JCLNBGMJGPB; };
    ::System::Boolean JCLNBGMJGPB(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::IBNAFGFFJLJ* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOJFFEPLEO_JCLNBGMJGPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::IBNAFGFFJLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOJFFEPLEO_JCLNBGMJGPB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EDAMFBHFEGE = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::IBNAFGFFJLJ*, const ::MethodInfo*);
    struct Hook_EDAMFBHFEGE { static constexpr ::std::uintptr_t rva = 0xC39DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDAMFBHFEGE"; using Fn = Fn_EDAMFBHFEGE; };
    ::System::Void EDAMFBHFEGE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::IBNAFGFFJLJ* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOJFFEPLEO_EDAMFBHFEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::IBNAFGFFJLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOJFFEPLEO_EDAMFBHFEGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_GridAnchorDataDict = ::Il2CppDictionary<::Il2CppObject*, ::MCJMNJGBCLI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridAnchorDataDict { static constexpr ::std::uintptr_t rva = 0xC39DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridAnchorDataDict"; using Fn = Fn_get_GridAnchorDataDict; };
    ::Il2CppDictionary<::Il2CppObject*, ::MCJMNJGBCLI*>* get_GridAnchorDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOJFFEPLEO_GET_GRIDANCHORDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::MCJMNJGBCLI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOJFFEPLEO_GET_GRIDANCHORDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GridAnchorDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::MCJMNJGBCLI*>*, const ::MethodInfo*);
    struct Hook_set_GridAnchorDataDict { static constexpr ::std::uintptr_t rva = 0xC39DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GridAnchorDataDict"; using Fn = Fn_set_GridAnchorDataDict; };
    ::System::Void set_GridAnchorDataDict(::Il2CppDictionary<::Il2CppObject*, ::MCJMNJGBCLI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOJFFEPLEO_SET_GRIDANCHORDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::MCJMNJGBCLI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOJFFEPLEO_SET_GRIDANCHORDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnchorGridSets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorGridSets { static constexpr ::std::uintptr_t rva = 0xC39DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorGridSets"; using Fn = Fn_get_AnchorGridSets; };
    ::Il2CppObject* get_AnchorGridSets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOJFFEPLEO_GET_ANCHORGRIDSETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOJFFEPLEO_GET_ANCHORGRIDSETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnchorGridSets = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AnchorGridSets { static constexpr ::std::uintptr_t rva = 0xC39DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnchorGridSets"; using Fn = Fn_set_AnchorGridSets; };
    ::System::Void set_AnchorGridSets(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOJFFEPLEO_SET_ANCHORGRIDSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOJFFEPLEO_SET_ANCHORGRIDSETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHOJFFEPLEO) == 0x20, "KHOJFFEPLEO size mismatch");
static_assert(offsetof(KHOJFFEPLEO, m_AnchorGridSets_k_u_BackingField) == 0x10, "KHOJFFEPLEO.m_AnchorGridSets_k_u_BackingField offset mismatch");
static_assert(offsetof(KHOJFFEPLEO, m_GridAnchorDataDict_k_u_BackingField) == 0x18, "KHOJFFEPLEO.m_GridAnchorDataDict_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
