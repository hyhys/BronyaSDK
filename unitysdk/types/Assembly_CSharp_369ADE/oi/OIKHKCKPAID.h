#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define OIKHKCKPAID_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8B5F0)
#define OIKHKCKPAID_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0xCF8B630)
#define OIKHKCKPAID_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCF8B6A0)
#define OIKHKCKPAID_PDOLCJIJING_OFFSET UNITYSDK_OFFSET(0xCF8B790)
#define OIKHKCKPAID_BDJBPILACCO_OFFSET UNITYSDK_OFFSET(0xCF8B800)

namespace offsets {
struct OIKHKCKPAID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74804u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFOACLIEFLB = 0x198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8B5F0u;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0xCF8B630u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xCF8B6A0u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_PDOLCJIJING = 0xCF8B790u;
    static constexpr ::std::uintptr_t kRva_BDJBPILACCO = 0xCF8B800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIKHKCKPAID_TypeDefinitionIndex = 74804u;
#pragma pack(push, 1)
class OIKHKCKPAID : public ::RPG::Client::UIController {
public:
    ::UnityEngine::UI::Button* DFOACLIEFLB; // 0x198
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKHKCKPAID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKHKCKPAID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0xCF8B630u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKHKCKPAID_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKHKCKPAID_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xCF8B6A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKHKCKPAID_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKHKCKPAID_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_PDOLCJIJING = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDOLCJIJING { static constexpr ::std::uintptr_t rva = 0xCF8B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOLCJIJING"; using Fn = Fn_PDOLCJIJING; };
    ::System::Void PDOLCJIJING(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKHKCKPAID_PDOLCJIJING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKHKCKPAID_PDOLCJIJING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDJBPILACCO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BDJBPILACCO { static constexpr ::std::uintptr_t rva = 0xCF8B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJBPILACCO"; using Fn = Fn_BDJBPILACCO; };
    ::System::Void BDJBPILACCO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKHKCKPAID_BDJBPILACCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKHKCKPAID_BDJBPILACCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIKHKCKPAID) == 0x1A0, "OIKHKCKPAID size mismatch");
static_assert(offsetof(OIKHKCKPAID, DFOACLIEFLB) == 0x198, "OIKHKCKPAID.DFOACLIEFLB offset mismatch");
UNITYSDK_DIAG_POP
