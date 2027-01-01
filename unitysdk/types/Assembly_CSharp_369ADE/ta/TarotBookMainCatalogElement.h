#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAROTBOOKMAINCATALOGELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF657400)
#define RPG_CLIENT_TAROTBOOKMAINCATALOGELEMENT_INITVIEW_OFFSET UNITYSDK_OFFSET(0xF656680)
#define RPG_CLIENT_TAROTBOOKMAINCATALOGELEMENT_BEFOREDESTROY_OFFSET UNITYSDK_OFFSET(0xF657270)
#define RPG_CLIENT_TAROTBOOKMAINCATALOGELEMENT_CMBIMEIDLCK_OFFSET UNITYSDK_OFFSET(0xF656730)

namespace RPG::Client {
namespace offsets {
struct TarotBookMainCatalogElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75752u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF657400u;
    static constexpr ::std::uintptr_t kRva_InitView = 0xF656680u;
    static constexpr int kSlot_InitView = 33;
    static constexpr ::std::uintptr_t kRva_m_BeforeDestroy = 0xF657270u;
    static constexpr int kSlot_m_BeforeDestroy = 36;
    static constexpr ::std::uintptr_t kRva_CMBIMEIDLCK = 0xF656730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookMainCatalogElement_TypeDefinitionIndex = 75752u;
#pragma pack(push, 1)
class TarotBookMainCatalogElement : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF657400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAINCATALOGELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAINCATALOGELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitView { static constexpr ::std::uintptr_t rva = 0xF656680u; static constexpr int slot = 33; static constexpr ::std::string_view name = "InitView"; using Fn = Fn_InitView; };
    ::System::Void InitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAINCATALOGELEMENT_INITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAINCATALOGELEMENT_INITVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_m_BeforeDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeforeDestroy { static constexpr ::std::uintptr_t rva = 0xF657270u; static constexpr int slot = 36; static constexpr ::std::string_view name = "_BeforeDestroy"; using Fn = Fn_m_BeforeDestroy; };
    ::System::Void m_BeforeDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAINCATALOGELEMENT_BEFOREDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAINCATALOGELEMENT_BEFOREDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_BeforeDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_CMBIMEIDLCK = ::RPG::Client::BookletLuaPanelParam* (*)(void*, const ::MethodInfo*);
    struct Hook_CMBIMEIDLCK { static constexpr ::std::uintptr_t rva = 0xF656730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMBIMEIDLCK"; using Fn = Fn_CMBIMEIDLCK; };
    ::RPG::Client::BookletLuaPanelParam* CMBIMEIDLCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMAINCATALOGELEMENT_CMBIMEIDLCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BookletLuaPanelParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMAINCATALOGELEMENT_CMBIMEIDLCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
