#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertView.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE846840)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_CLONEVISUALSTATE_OFFSET UNITYSDK_OFFSET(0xE845CF0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_BUILDSLOTS_OFFSET UNITYSDK_OFFSET(0xE845E80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_REVEALSLOT_OFFSET UNITYSDK_OFFSET(0xE846500)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_SETASSEMBLYEFFECT_OFFSET UNITYSDK_OFFSET(0xE8463A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_SETFINISHEFFECT_OFFSET UNITYSDK_OFFSET(0xE846410)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_TRYGETVISIBLEOUTLINERENDERERS_OFFSET UNITYSDK_OFFSET(0xE846570)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_GOMDNAGGOGC_OFFSET UNITYSDK_OFFSET(0xE846720)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_SETSLOTSHOWN_OFFSET UNITYSDK_OFFSET(0xE8461D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_GIGIGPLEMKM_OFFSET UNITYSDK_OFFSET(0xE846480)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_GET_POSITIONS_OFFSET UNITYSDK_OFFSET(0xE846830)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertProductView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81673u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Positions = 0x58u;
    static constexpr ::std::size_t kField_m_AssemblyEffect = 0x60u;
    static constexpr ::std::size_t kField_m_FinishEffect = 0x68u;
    static constexpr ::std::size_t kField_JGKOEFGGABJ = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE846840u;
    static constexpr ::std::uintptr_t kRva_CloneVisualState = 0xE845CF0u;
    static constexpr ::std::uintptr_t kRva_BuildSlots = 0xE845E80u;
    static constexpr ::std::uintptr_t kRva_RevealSlot = 0xE846500u;
    static constexpr ::std::uintptr_t kRva_SetAssemblyEffect = 0xE8463A0u;
    static constexpr ::std::uintptr_t kRva_SetFinishEffect = 0xE846410u;
    static constexpr ::std::uintptr_t kRva_TryGetVisibleOutlineRenderers = 0xE846570u;
    static constexpr ::std::uintptr_t kRva_GOMDNAGGOGC = 0xE846720u;
    static constexpr ::std::uintptr_t kRva_SetSlotShown = 0xE8461D0u;
    static constexpr ::std::uintptr_t kRva_GIGIGPLEMKM = 0xE846480u;
    static constexpr ::std::uintptr_t kRva_get_Positions = 0xE846830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertProductView_TypeDefinitionIndex = 81673u;
#pragma pack(push, 1)
class ComicDessertProductView : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertView {
public:
    ::Il2CppList<::RPG::Client::LittleGame::ComicDessert::ProductPositionBinding>* m_Positions; // 0x58
    ::UnityEngine::GameObject* m_AssemblyEffect; // 0x60
    ::UnityEngine::GameObject* m_FinishEffect; // 0x68
    ::UnityEngine::GameObject* JGKOEFGGABJ; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE846840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloneVisualState = ::System::Void (*)(::UnityEngine::GameObject*, ::Il2CppList<::GDCBKFDNOCL*>*, const ::MethodInfo*);
    struct Hook_CloneVisualState { static constexpr ::std::uintptr_t rva = 0xE845CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneVisualState"; using Fn = Fn_CloneVisualState; };
    static ::System::Void CloneVisualState(::UnityEngine::GameObject* a1, ::Il2CppList<::GDCBKFDNOCL*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_CLONEVISUALSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::Il2CppList<::GDCBKFDNOCL*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_CLONEVISUALSTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildSlots = ::Il2CppList<::GDCBKFDNOCL*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BuildSlots { static constexpr ::std::uintptr_t rva = 0xE845E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildSlots"; using Fn = Fn_BuildSlots; };
    ::Il2CppList<::GDCBKFDNOCL*>* BuildSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_BUILDSLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GDCBKFDNOCL*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_BUILDSLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RevealSlot = ::System::Boolean (*)(void*, ::GDCBKFDNOCL*, const ::MethodInfo*);
    struct Hook_RevealSlot { static constexpr ::std::uintptr_t rva = 0xE846500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevealSlot"; using Fn = Fn_RevealSlot; };
    ::System::Boolean RevealSlot(::GDCBKFDNOCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_REVEALSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GDCBKFDNOCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_REVEALSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAssemblyEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAssemblyEffect { static constexpr ::std::uintptr_t rva = 0xE8463A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAssemblyEffect"; using Fn = Fn_SetAssemblyEffect; };
    ::System::Void SetAssemblyEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_SETASSEMBLYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_SETASSEMBLYEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFinishEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFinishEffect { static constexpr ::std::uintptr_t rva = 0xE846410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishEffect"; using Fn = Fn_SetFinishEffect; };
    ::System::Void SetFinishEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_SETFINISHEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_SETFINISHEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetVisibleOutlineRenderers = ::System::Boolean (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_TryGetVisibleOutlineRenderers { static constexpr ::std::uintptr_t rva = 0xE846570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetVisibleOutlineRenderers"; using Fn = Fn_TryGetVisibleOutlineRenderers; };
    ::System::Boolean TryGetVisibleOutlineRenderers(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_TRYGETVISIBLEOUTLINERENDERERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_TRYGETVISIBLEOUTLINERENDERERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOMDNAGGOGC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GOMDNAGGOGC { static constexpr ::std::uintptr_t rva = 0xE846720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOMDNAGGOGC"; using Fn = Fn_GOMDNAGGOGC; };
    ::System::Boolean GOMDNAGGOGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_GOMDNAGGOGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_GOMDNAGGOGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSlotShown = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSlotShown { static constexpr ::std::uintptr_t rva = 0xE8461D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSlotShown"; using Fn = Fn_SetSlotShown; };
    ::System::Boolean SetSlotShown(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_SETSLOTSHOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_SETSLOTSHOWN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GIGIGPLEMKM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ProductPositionBinding*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GIGIGPLEMKM { static constexpr ::std::uintptr_t rva = 0xE846480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGIGPLEMKM"; using Fn = Fn_GIGIGPLEMKM; };
    ::System::Void GIGIGPLEMKM(::RPG::Client::LittleGame::ComicDessert::ProductPositionBinding* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_GIGIGPLEMKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ProductPositionBinding*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_GIGIGPLEMKM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Positions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Positions { static constexpr ::std::uintptr_t rva = 0xE846830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Positions"; using Fn = Fn_get_Positions; };
    ::Il2CppObject* get_Positions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_GET_POSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTPRODUCTVIEW_GET_POSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertProductView) == 0x78, "ComicDessertProductView size mismatch");
static_assert(offsetof(ComicDessertProductView, m_Positions) == 0x58, "ComicDessertProductView.m_Positions offset mismatch");
static_assert(offsetof(ComicDessertProductView, m_AssemblyEffect) == 0x60, "ComicDessertProductView.m_AssemblyEffect offset mismatch");
static_assert(offsetof(ComicDessertProductView, m_FinishEffect) == 0x68, "ComicDessertProductView.m_FinishEffect offset mismatch");
static_assert(offsetof(ComicDessertProductView, JGKOEFGGABJ) == 0x70, "ComicDessertProductView.JGKOEFGGABJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
