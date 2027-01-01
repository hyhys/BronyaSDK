#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ELFFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0xE0F91D0)
#define RPG_CLIENT_ELFFIELD_INIT_OFFSET UNITYSDK_OFFSET(0xE0E9FA0)
#define RPG_CLIENT_ELFFIELD_UPDATEFIELD_OFFSET UNITYSDK_OFFSET(0xE0EA230)
#define RPG_CLIENT_ELFFIELD_UNINIT_OFFSET UNITYSDK_OFFSET(0xE0EA350)
#define RPG_CLIENT_ELFFIELD_INITUNLOCKFIELD_OFFSET UNITYSDK_OFFSET(0xE0F81C0)
#define RPG_CLIENT_ELFFIELD_LOADPROPS_OFFSET UNITYSDK_OFFSET(0xE0F8F10)
#define RPG_CLIENT_ELFFIELD_INITCELLS_OFFSET UNITYSDK_OFFSET(0xE0F83D0)
#define RPG_CLIENT_ELFFIELD_UPDATEUNLOCKFIELD_OFFSET UNITYSDK_OFFSET(0xE0F8590)
#define RPG_CLIENT_ELFFIELD_UPDATECELLS_OFFSET UNITYSDK_OFFSET(0xE0F87A0)
#define RPG_CLIENT_ELFFIELD_CLEARCELLS_OFFSET UNITYSDK_OFFSET(0xE0F8CF0)

namespace RPG::Client {
namespace offsets {
struct ElfField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71818u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ArtField = 0x18u;
    static constexpr ::std::size_t kField_FieldID = 0x20u;
    static constexpr ::std::size_t kField_Cells = 0x28u;
    static constexpr ::std::size_t kField_HugeCell = 0x30u;
    static constexpr ::std::size_t kField_m_FieldData = 0x38u;
    static constexpr ::std::size_t kField_m_IsPropsLoaded = 0x40u;
    static constexpr ::std::size_t kField_UIArchor = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0F91D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE0E9FA0u;
    static constexpr ::std::uintptr_t kRva_UpdateField = 0xE0EA230u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xE0EA350u;
    static constexpr ::std::uintptr_t kRva_m_InitUnlockField = 0xE0F81C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadProps = 0xE0F8F10u;
    static constexpr ::std::uintptr_t kRva_m_InitCells = 0xE0F83D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateUnlockField = 0xE0F8590u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCells = 0xE0F87A0u;
    static constexpr ::std::uintptr_t kRva_m_ClearCells = 0xE0F8CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfField_TypeDefinitionIndex = 71818u;
#pragma pack(push, 1)
class ElfField : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* m_ArtField; // 0x18
    ::System::Int32 FieldID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::RPG::Client::ElfCell*>* Cells; // 0x28
    ::RPG::Client::ElfCell* HugeCell; // 0x30
    ::RPG::Client::ElfFarmFieldData* m_FieldData; // 0x38
    ::System::Boolean m_IsPropsLoaded; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::Transform* UIArchor; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0F91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ElfFarmFieldData*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE0E9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ElfFarmFieldData* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFIELD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfFarmFieldData*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFIELD_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateField = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_UpdateField { static constexpr ::std::uintptr_t rva = 0xE0EA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateField"; using Fn = Fn_UpdateField; };
    ::System::Void UpdateField(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFIELD_UPDATEFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFIELD_UPDATEFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xE0EA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFIELD_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFIELD_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitUnlockField = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUnlockField { static constexpr ::std::uintptr_t rva = 0xE0F81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUnlockField"; using Fn = Fn_m_InitUnlockField; };
    ::System::Void m_InitUnlockField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFIELD_INITUNLOCKFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFIELD_INITUNLOCKFIELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadProps = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadProps { static constexpr ::std::uintptr_t rva = 0xE0F8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadProps"; using Fn = Fn_m_LoadProps; };
    ::System::Void m_LoadProps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFIELD_LOADPROPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFIELD_LOADPROPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCells = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCells { static constexpr ::std::uintptr_t rva = 0xE0F83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCells"; using Fn = Fn_m_InitCells; };
    ::System::Void m_InitCells(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFIELD_INITCELLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFIELD_INITCELLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateUnlockField = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateUnlockField { static constexpr ::std::uintptr_t rva = 0xE0F8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateUnlockField"; using Fn = Fn_m_UpdateUnlockField; };
    ::System::Void m_UpdateUnlockField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFIELD_UPDATEUNLOCKFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFIELD_UPDATEUNLOCKFIELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCells = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCells { static constexpr ::std::uintptr_t rva = 0xE0F87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCells"; using Fn = Fn_m_UpdateCells; };
    ::System::Void m_UpdateCells(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFIELD_UPDATECELLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFIELD_UPDATECELLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearCells = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCells { static constexpr ::std::uintptr_t rva = 0xE0F8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCells"; using Fn = Fn_m_ClearCells; };
    ::System::Void m_ClearCells(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFIELD_CLEARCELLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFIELD_CLEARCELLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfField) == 0x50, "ElfField size mismatch");
static_assert(offsetof(ElfField, m_ArtField) == 0x18, "ElfField.m_ArtField offset mismatch");
static_assert(offsetof(ElfField, FieldID) == 0x20, "ElfField.FieldID offset mismatch");
static_assert(offsetof(ElfField, Cells) == 0x28, "ElfField.Cells offset mismatch");
static_assert(offsetof(ElfField, HugeCell) == 0x30, "ElfField.HugeCell offset mismatch");
static_assert(offsetof(ElfField, m_FieldData) == 0x38, "ElfField.m_FieldData offset mismatch");
static_assert(offsetof(ElfField, m_IsPropsLoaded) == 0x40, "ElfField.m_IsPropsLoaded offset mismatch");
static_assert(offsetof(ElfField, UIArchor) == 0x48, "ElfField.UIArchor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
