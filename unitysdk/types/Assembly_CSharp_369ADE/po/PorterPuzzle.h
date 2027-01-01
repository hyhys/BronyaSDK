#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PorterPuzzleMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_PORTERPUZZLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF192FF0)
#define RPG_CLIENT_PROP_PORTERPUZZLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF1916E0)
#define RPG_CLIENT_PROP_PORTERPUZZLE_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF191F10)
#define RPG_CLIENT_PROP_PORTERPUZZLE_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1920E0)
#define RPG_CLIENT_PROP_PORTERPUZZLE_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF192180)
#define RPG_CLIENT_PROP_PORTERPUZZLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF192310)
#define RPG_CLIENT_PROP_PORTERPUZZLE_INIT_OFFSET UNITYSDK_OFFSET(0xF191F90)
#define RPG_CLIENT_PROP_PORTERPUZZLE_DISPOSEPUZZLE_OFFSET UNITYSDK_OFFSET(0xF192650)
#define RPG_CLIENT_PROP_PORTERPUZZLE_CARRY_OFFSET UNITYSDK_OFFSET(0xF1914F0)
#define RPG_CLIENT_PROP_PORTERPUZZLE_PUTON_OFFSET UNITYSDK_OFFSET(0xF192A80)
#define RPG_CLIENT_PROP_PORTERPUZZLE_ISCARRAYITEM_OFFSET UNITYSDK_OFFSET(0xF191AD0)
#define RPG_CLIENT_PROP_PORTERPUZZLE_CHECKGAMEFINISH_OFFSET UNITYSDK_OFFSET(0xF192CD0)
#define RPG_CLIENT_PROP_PORTERPUZZLE_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0xF192D30)
#define RPG_CLIENT_PROP_PORTERPUZZLE_PFFEBEKJLNB_OFFSET UNITYSDK_OFFSET(0xF1921D0)

namespace RPG::Client::Prop {
namespace offsets {
struct PorterPuzzle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83417u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PorterItems = 0x48u;
    static constexpr ::std::size_t kField_PorterTargets = 0x50u;
    static constexpr ::std::size_t kField_PorterGroups = 0x58u;
    static constexpr ::std::size_t kField_PuzzleMode = 0x60u;
    static constexpr ::std::size_t kField_IsPuzzleStart = 0x64u;
    static constexpr ::std::size_t kField_NFABMEDJIDO = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF192FF0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF1916E0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF191F10u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF1920E0u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF192180u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF192310u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_Init = 0xF191F90u;
    static constexpr ::std::uintptr_t kRva_DisposePuzzle = 0xF192650u;
    static constexpr ::std::uintptr_t kRva_Carry = 0xF1914F0u;
    static constexpr ::std::uintptr_t kRva_PutOn = 0xF192A80u;
    static constexpr ::std::uintptr_t kRva_IsCarrayItem = 0xF191AD0u;
    static constexpr ::std::uintptr_t kRva_CheckGameFinish = 0xF192CD0u;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0xF192D30u;
    static constexpr ::std::uintptr_t kRva_PFFEBEKJLNB = 0xF1921D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PorterPuzzle_TypeDefinitionIndex = 83417u;
#pragma pack(push, 1)
class PorterPuzzle : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::Il2CppArray<::RPG::Client::Prop::PorterItem*>* PorterItems; // 0x48
    ::Il2CppArray<::RPG::Client::Prop::PorterTarget*>* PorterTargets; // 0x50
    ::Il2CppArray<::RPG::Client::Prop::PorterTargetGroup*>* PorterGroups; // 0x58
    ::RPG::Client::Prop::PorterPuzzleMode PuzzleMode; // 0x60
    ::System::Boolean IsPuzzleStart; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::RPG::Client::Prop::PorterItem* NFABMEDJIDO; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF192FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF1916E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF191F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF1920E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF192180u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF192310u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF191F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisposePuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePuzzle { static constexpr ::std::uintptr_t rva = 0xF192650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposePuzzle"; using Fn = Fn_DisposePuzzle; };
    ::System::Void DisposePuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_DISPOSEPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_DISPOSEPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Carry = ::System::Void (*)(void*, ::RPG::Client::Prop::PorterItem*, const ::MethodInfo*);
    struct Hook_Carry { static constexpr ::std::uintptr_t rva = 0xF1914F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Carry"; using Fn = Fn_Carry; };
    ::System::Void Carry(::RPG::Client::Prop::PorterItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_CARRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PorterItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_CARRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PutOn = ::System::Void (*)(void*, ::RPG::Client::Prop::PorterTarget*, ::RPG::Client::Prop::PorterItem*, const ::MethodInfo*);
    struct Hook_PutOn { static constexpr ::std::uintptr_t rva = 0xF192A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PutOn"; using Fn = Fn_PutOn; };
    ::System::Void PutOn(::RPG::Client::Prop::PorterTarget* a1, ::RPG::Client::Prop::PorterItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_PUTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PorterTarget*, ::RPG::Client::Prop::PorterItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_PUTON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsCarrayItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCarrayItem { static constexpr ::std::uintptr_t rva = 0xF191AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCarrayItem"; using Fn = Fn_IsCarrayItem; };
    ::System::Boolean IsCarrayItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_ISCARRAYITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_ISCARRAYITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckGameFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckGameFinish { static constexpr ::std::uintptr_t rva = 0xF192CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckGameFinish"; using Fn = Fn_CheckGameFinish; };
    ::System::Void CheckGameFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_CHECKGAMEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_CHECKGAMEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0xF192D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFFEBEKJLNB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PFFEBEKJLNB { static constexpr ::std::uintptr_t rva = 0xF1921D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFFEBEKJLNB"; using Fn = Fn_PFFEBEKJLNB; };
    ::System::Boolean PFFEBEKJLNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERPUZZLE_PFFEBEKJLNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERPUZZLE_PFFEBEKJLNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PorterPuzzle) == 0x70, "PorterPuzzle size mismatch");
static_assert(offsetof(PorterPuzzle, PorterItems) == 0x48, "PorterPuzzle.PorterItems offset mismatch");
static_assert(offsetof(PorterPuzzle, PorterTargets) == 0x50, "PorterPuzzle.PorterTargets offset mismatch");
static_assert(offsetof(PorterPuzzle, PorterGroups) == 0x58, "PorterPuzzle.PorterGroups offset mismatch");
static_assert(offsetof(PorterPuzzle, PuzzleMode) == 0x60, "PorterPuzzle.PuzzleMode offset mismatch");
static_assert(offsetof(PorterPuzzle, IsPuzzleStart) == 0x64, "PorterPuzzle.IsPuzzleStart offset mismatch");
static_assert(offsetof(PorterPuzzle, NFABMEDJIDO) == 0x68, "PorterPuzzle.NFABMEDJIDO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
