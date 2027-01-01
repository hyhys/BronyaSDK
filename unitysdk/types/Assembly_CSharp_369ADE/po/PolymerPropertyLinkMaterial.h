#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PolymerPropertyLinkBase.h"

#define RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0xF056F40)
#define RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_AFBOJMAKNJF_OFFSET UNITYSDK_OFFSET(0xF0544B0)
#define RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF054250)
#define RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_HGBNKOJOCLC_OFFSET UNITYSDK_OFFSET(0xF056FA0)
#define RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_HOINIFLGIOK_OFFSET UNITYSDK_OFFSET(0xF053D50)
#define RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_IFODKCJGNGF_OFFSET UNITYSDK_OFFSET(0xF054090)

namespace RPG::Client {
namespace offsets {
struct PolymerPropertyLinkMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73482u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetMatID = 0x58u;
    static constexpr ::std::size_t kField_ElementList = 0x60u;
    static constexpr ::std::size_t kField_targetComponent = 0x68u;
    static constexpr ::std::size_t kField_kAllTarget = 0x70u;
    static constexpr ::std::size_t kField_kAllTarget2 = 0x71u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF056F40u;
    static constexpr ::std::uintptr_t kRva_AFBOJMAKNJF = 0xF0544B0u;
    static constexpr int kSlot_AFBOJMAKNJF = 4;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF054250u;
    static constexpr int kSlot_PCNAKDOLCCD = 8;
    static constexpr ::std::uintptr_t kRva_HGBNKOJOCLC = 0xF056FA0u;
    static constexpr int kSlot_HGBNKOJOCLC = 5;
    static constexpr ::std::uintptr_t kRva_HOINIFLGIOK = 0xF053D50u;
    static constexpr int kSlot_HOINIFLGIOK = 6;
    static constexpr ::std::uintptr_t kRva_IFODKCJGNGF = 0xF054090u;
    static constexpr int kSlot_IFODKCJGNGF = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolymerPropertyLinkMaterial_TypeDefinitionIndex = 73482u;
#pragma pack(push, 1)
class PolymerPropertyLinkMaterial : public ::RPG::Client::PolymerPropertyLinkBase {
public:
    using MaterialPropertyElement = ::RPG::Client::PolymerPropertyLinkMaterial__MaterialPropertyElement;
    ::System::Int32 targetMatID; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppList<::RPG::Client::PolymerPropertyLinkMaterial__MaterialPropertyElement*>* ElementList; // 0x60
    ::UnityEngine::Object* targetComponent; // 0x68
    ::System::Boolean kAllTarget; // 0x70
    ::System::Boolean kAllTarget2; // 0x71
    ::std::uint8_t _tail_pad_0x72[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF056F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFBOJMAKNJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFBOJMAKNJF { static constexpr ::std::uintptr_t rva = 0xF0544B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AFBOJMAKNJF"; using Fn = Fn_AFBOJMAKNJF; };
    ::System::Void AFBOJMAKNJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_AFBOJMAKNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_AFBOJMAKNJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AFBOJMAKNJF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF054250u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HGBNKOJOCLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGBNKOJOCLC { static constexpr ::std::uintptr_t rva = 0xF056FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HGBNKOJOCLC"; using Fn = Fn_HGBNKOJOCLC; };
    ::System::Void HGBNKOJOCLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_HGBNKOJOCLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_HGBNKOJOCLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HGBNKOJOCLC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HOINIFLGIOK = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HOINIFLGIOK { static constexpr ::std::uintptr_t rva = 0xF053D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HOINIFLGIOK"; using Fn = Fn_HOINIFLGIOK; };
    ::System::Void HOINIFLGIOK(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_HOINIFLGIOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_HOINIFLGIOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HOINIFLGIOK(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IFODKCJGNGF = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IFODKCJGNGF { static constexpr ::std::uintptr_t rva = 0xF054090u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IFODKCJGNGF"; using Fn = Fn_IFODKCJGNGF; };
    ::System::Void IFODKCJGNGF(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_IFODKCJGNGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_IFODKCJGNGF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IFODKCJGNGF(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolymerPropertyLinkMaterial) == 0x78, "PolymerPropertyLinkMaterial size mismatch");
static_assert(offsetof(PolymerPropertyLinkMaterial, targetMatID) == 0x58, "PolymerPropertyLinkMaterial.targetMatID offset mismatch");
static_assert(offsetof(PolymerPropertyLinkMaterial, ElementList) == 0x60, "PolymerPropertyLinkMaterial.ElementList offset mismatch");
static_assert(offsetof(PolymerPropertyLinkMaterial, targetComponent) == 0x68, "PolymerPropertyLinkMaterial.targetComponent offset mismatch");
static_assert(offsetof(PolymerPropertyLinkMaterial, kAllTarget) == 0x70, "PolymerPropertyLinkMaterial.kAllTarget offset mismatch");
static_assert(offsetof(PolymerPropertyLinkMaterial, kAllTarget2) == 0x71, "PolymerPropertyLinkMaterial.kAllTarget2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
