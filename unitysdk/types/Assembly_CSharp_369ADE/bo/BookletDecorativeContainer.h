#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BOOKLETDECORATIVECONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xDB4E540)
#define RPG_CLIENT_BOOKLETDECORATIVECONTAINER_INITVIEW_OFFSET UNITYSDK_OFFSET(0xDB4DE50)
#define RPG_CLIENT_BOOKLETDECORATIVECONTAINER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xDB4DEC0)
#define RPG_CLIENT_BOOKLETDECORATIVECONTAINER_BEFOREDESTROY_OFFSET UNITYSDK_OFFSET(0xDB4E030)
#define RPG_CLIENT_BOOKLETDECORATIVECONTAINER_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xDB4E090)
#define RPG_CLIENT_BOOKLETDECORATIVECONTAINER_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xDB4E230)
#define RPG_CLIENT_BOOKLETDECORATIVECONTAINER_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xDB4E3B0)
#define RPG_CLIENT_BOOKLETDECORATIVECONTAINER_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0xDB4E470)

namespace RPG::Client {
namespace offsets {
struct BookletDecorativeContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75677u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBIOKBFMEME = 0x88u;
    static constexpr ::std::size_t kField_PLMHAHAODKE = 0x90u;
    static constexpr ::std::size_t kField_GKJCAGPNMIO = 0x91u;
    static constexpr ::std::size_t kField_AFABLCJDJML = 0x92u;
    static constexpr ::std::size_t kField_GFHMMHFPKLN = 0x93u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB4E540u;
    static constexpr ::std::uintptr_t kRva_InitView = 0xDB4DE50u;
    static constexpr int kSlot_InitView = 33;
    static constexpr ::std::uintptr_t kRva_RefreshView = 0xDB4DEC0u;
    static constexpr int kSlot_RefreshView = 34;
    static constexpr ::std::uintptr_t kRva_m_BeforeDestroy = 0xDB4E030u;
    static constexpr int kSlot_m_BeforeDestroy = 36;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0xDB4E090u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 50;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0xDB4E230u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 51;
    static constexpr ::std::uintptr_t kRva_SetLayoutHorizontal = 0xDB4E3B0u;
    static constexpr int kSlot_SetLayoutHorizontal = 52;
    static constexpr ::std::uintptr_t kRva_SetLayoutVertical = 0xDB4E470u;
    static constexpr int kSlot_SetLayoutVertical = 53;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookletDecorativeContainer_TypeDefinitionIndex = 75677u;
#pragma pack(push, 1)
class BookletDecorativeContainer : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x78];
    ::DMDPOFBLBIE* IBIOKBFMEME; // 0x88
    ::System::Boolean PLMHAHAODKE; // 0x90
    ::System::Boolean GKJCAGPNMIO; // 0x91
    ::System::Boolean AFABLCJDJML; // 0x92
    ::System::Boolean GFHMMHFPKLN; // 0x93
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB4E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETDECORATIVECONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETDECORATIVECONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitView { static constexpr ::std::uintptr_t rva = 0xDB4DE50u; static constexpr int slot = 33; static constexpr ::std::string_view name = "InitView"; using Fn = Fn_InitView; };
    ::System::Void InitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETDECORATIVECONTAINER_INITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETDECORATIVECONTAINER_INITVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_RefreshView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshView { static constexpr ::std::uintptr_t rva = 0xDB4DEC0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "RefreshView"; using Fn = Fn_RefreshView; };
    ::System::Void RefreshView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETDECORATIVECONTAINER_REFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETDECORATIVECONTAINER_REFRESHVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_m_BeforeDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeforeDestroy { static constexpr ::std::uintptr_t rva = 0xDB4E030u; static constexpr int slot = 36; static constexpr ::std::string_view name = "_BeforeDestroy"; using Fn = Fn_m_BeforeDestroy; };
    ::System::Void m_BeforeDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETDECORATIVECONTAINER_BEFOREDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETDECORATIVECONTAINER_BEFOREDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_BeforeDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0xDB4E090u; static constexpr int slot = 50; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETDECORATIVECONTAINER_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETDECORATIVECONTAINER_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0xDB4E230u; static constexpr int slot = 51; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETDECORATIVECONTAINER_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETDECORATIVECONTAINER_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_SetLayoutHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutHorizontal { static constexpr ::std::uintptr_t rva = 0xDB4E3B0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "SetLayoutHorizontal"; using Fn = Fn_SetLayoutHorizontal; };
    ::System::Void SetLayoutHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETDECORATIVECONTAINER_SETLAYOUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETDECORATIVECONTAINER_SETLAYOUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_SetLayoutVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutVertical { static constexpr ::std::uintptr_t rva = 0xDB4E470u; static constexpr int slot = 53; static constexpr ::std::string_view name = "SetLayoutVertical"; using Fn = Fn_SetLayoutVertical; };
    ::System::Void SetLayoutVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETDECORATIVECONTAINER_SETLAYOUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETDECORATIVECONTAINER_SETLAYOUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookletDecorativeContainer) == 0x98, "BookletDecorativeContainer size mismatch");
static_assert(offsetof(BookletDecorativeContainer, IBIOKBFMEME) == 0x88, "BookletDecorativeContainer.IBIOKBFMEME offset mismatch");
static_assert(offsetof(BookletDecorativeContainer, PLMHAHAODKE) == 0x90, "BookletDecorativeContainer.PLMHAHAODKE offset mismatch");
static_assert(offsetof(BookletDecorativeContainer, GKJCAGPNMIO) == 0x91, "BookletDecorativeContainer.GKJCAGPNMIO offset mismatch");
static_assert(offsetof(BookletDecorativeContainer, AFABLCJDJML) == 0x92, "BookletDecorativeContainer.AFABLCJDJML offset mismatch");
static_assert(offsetof(BookletDecorativeContainer, GFHMMHFPKLN) == 0x93, "BookletDecorativeContainer.GFHMMHFPKLN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
