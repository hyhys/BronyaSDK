#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FDCGBBHJGFN_CTOR_OFFSET UNITYSDK_OFFSET(0x1710F570)
#define FDCGBBHJGFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1710F580)
#define FDCGBBHJGFN_TICK_OFFSET UNITYSDK_OFFSET(0x1710F690)
#define FDCGBBHJGFN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1710F6F0)
#define FDCGBBHJGFN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1710FD10)
#define FDCGBBHJGFN_FLNGEHJDFKG_OFFSET UNITYSDK_OFFSET(0x1710F770)
#define FDCGBBHJGFN_NIBNAMCJKFI_OFFSET UNITYSDK_OFFSET(0x1710FB10)
#define FDCGBBHJGFN_ONBEFOREMODELARTUNLOAD_OFFSET UNITYSDK_OFFSET(0x1710FD60)
#define FDCGBBHJGFN_ONAFTERMODELARTLOAD_OFFSET UNITYSDK_OFFSET(0x1710FDB0)

namespace offsets {
struct FDCGBBHJGFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60849u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMIDCAFGPAI = 0x18u;
    static constexpr ::std::size_t kField_IFNEOIIGFBL = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1710F570u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1710F580u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1710F690u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1710F6F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1710FD10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_FLNGEHJDFKG = 0x1710F770u;
    static constexpr ::std::uintptr_t kRva_NIBNAMCJKFI = 0x1710FB10u;
    static constexpr ::std::uintptr_t kRva_OnBeforeModelArtUnload = 0x1710FD60u;
    static constexpr int kSlot_OnBeforeModelArtUnload = 10;
    static constexpr ::std::uintptr_t kRva_OnAfterModelArtLoad = 0x1710FDB0u;
    static constexpr int kSlot_OnAfterModelArtLoad = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDCGBBHJGFN_TypeDefinitionIndex = 60849u;
#pragma pack(push, 1)
class FDCGBBHJGFN : public ::GELIALJDFBL {
public:
    ::UnityEngine::Texture* HMIDCAFGPAI; // 0x18
    ::System::String* IFNEOIIGFBL; // 0x20
    ::RPG::GameCore::RogueDLC1Dot3PictureFrame* OFKGLJOAMLD; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueDLC1Dot3PictureFrame*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1710F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueDLC1Dot3PictureFrame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDCGBBHJGFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueDLC1Dot3PictureFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDCGBBHJGFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1710F580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDCGBBHJGFN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDCGBBHJGFN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1710F690u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDCGBBHJGFN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDCGBBHJGFN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1710F6F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDCGBBHJGFN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDCGBBHJGFN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1710FD10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDCGBBHJGFN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDCGBBHJGFN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FLNGEHJDFKG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FLNGEHJDFKG { static constexpr ::std::uintptr_t rva = 0x1710F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLNGEHJDFKG"; using Fn = Fn_FLNGEHJDFKG; };
    ::System::String* FLNGEHJDFKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDCGBBHJGFN_FLNGEHJDFKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDCGBBHJGFN_FLNGEHJDFKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIBNAMCJKFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIBNAMCJKFI { static constexpr ::std::uintptr_t rva = 0x1710FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBNAMCJKFI"; using Fn = Fn_NIBNAMCJKFI; };
    ::System::Void NIBNAMCJKFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDCGBBHJGFN_NIBNAMCJKFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDCGBBHJGFN_NIBNAMCJKFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeforeModelArtUnload = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnBeforeModelArtUnload { static constexpr ::std::uintptr_t rva = 0x1710FD60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnBeforeModelArtUnload"; using Fn = Fn_OnBeforeModelArtUnload; };
    ::System::Void OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDCGBBHJGFN_ONBEFOREMODELARTUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDCGBBHJGFN_ONBEFOREMODELARTUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnAfterModelArtLoad = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAfterModelArtLoad { static constexpr ::std::uintptr_t rva = 0x1710FDB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnAfterModelArtLoad"; using Fn = Fn_OnAfterModelArtLoad; };
    ::System::Void OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDCGBBHJGFN_ONAFTERMODELARTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDCGBBHJGFN_ONAFTERMODELARTLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDCGBBHJGFN) == 0x38, "FDCGBBHJGFN size mismatch");
static_assert(offsetof(FDCGBBHJGFN, HMIDCAFGPAI) == 0x18, "FDCGBBHJGFN.HMIDCAFGPAI offset mismatch");
static_assert(offsetof(FDCGBBHJGFN, IFNEOIIGFBL) == 0x20, "FDCGBBHJGFN.IFNEOIIGFBL offset mismatch");
static_assert(offsetof(FDCGBBHJGFN, OFKGLJOAMLD) == 0x28, "FDCGBBHJGFN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FDCGBBHJGFN, DDDNLILNMKA) == 0x30, "FDCGBBHJGFN.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
