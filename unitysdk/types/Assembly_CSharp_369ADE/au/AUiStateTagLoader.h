#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AUiStateTagBase.h"

#define AUISTATETAGLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x176A9B90)
#define AUISTATETAGLOADER_ISFALSE_OFFSET UNITYSDK_OFFSET(0x176A8D90)
#define AUISTATETAGLOADER_ISTRUE_OFFSET UNITYSDK_OFFSET(0x176A95B0)
#define AUISTATETAGLOADER_GET_STATETAGLIST_OFFSET UNITYSDK_OFFSET(0x176A9B00)
#define AUISTATETAGLOADER_SET_STATETAGLIST_OFFSET UNITYSDK_OFFSET(0x176A9B40)
#define AUISTATETAGLOADER_ECOAFHAELCI_OFFSET UNITYSDK_OFFSET(0x176A94E0)

namespace offsets {
struct AUiStateTagLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49453u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateList = 0x18u;
    static constexpr ::std::size_t kField_rmlist = 0x20u;
    static constexpr ::std::size_t kField_AKAHFFNCELI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176A9B90u;
    static constexpr ::std::uintptr_t kRva_IsFalse = 0x176A8D90u;
    static constexpr int kSlot_IsFalse = 7;
    static constexpr ::std::uintptr_t kRva_IsTrue = 0x176A95B0u;
    static constexpr int kSlot_IsTrue = 6;
    static constexpr ::std::uintptr_t kRva_get_StateTagList = 0x176A9B00u;
    static constexpr int kSlot_get_StateTagList = 4;
    static constexpr ::std::uintptr_t kRva_set_StateTagList = 0x176A9B40u;
    static constexpr int kSlot_set_StateTagList = 5;
    static constexpr ::std::uintptr_t kRva_ECOAFHAELCI = 0x176A94E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AUiStateTagLoader_TypeDefinitionIndex = 49453u;
#pragma pack(push, 1)
class AUiStateTagLoader : public ::AUiStateTagBase {
public:
    ::Il2CppList<::System::Boolean>* StateList; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* rmlist; // 0x20
    ::RPG::Client::PrefabLoadMeta* AKAHFFNCELI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176A9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATETAGLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATETAGLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFalse = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IsFalse { static constexpr ::std::uintptr_t rva = 0x176A8D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsFalse"; using Fn = Fn_IsFalse; };
    ::System::Void IsFalse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATETAGLOADER_ISFALSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATETAGLOADER_ISFALSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IsFalse() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsTrue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IsTrue { static constexpr ::std::uintptr_t rva = 0x176A95B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IsTrue"; using Fn = Fn_IsTrue; };
    ::System::Void IsTrue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATETAGLOADER_ISTRUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATETAGLOADER_ISTRUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IsTrue() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_StateTagList = ::Il2CppList<::System::Boolean>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateTagList { static constexpr ::std::uintptr_t rva = 0x176A9B00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StateTagList"; using Fn = Fn_get_StateTagList; };
    ::Il2CppList<::System::Boolean>* get_StateTagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATETAGLOADER_GET_STATETAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Boolean>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATETAGLOADER_GET_STATETAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::Boolean>* CallVirtual_get_StateTagList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::Boolean>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_StateTagList = ::System::Void (*)(void*, ::Il2CppList<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_set_StateTagList { static constexpr ::std::uintptr_t rva = 0x176A9B40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_StateTagList"; using Fn = Fn_set_StateTagList; };
    ::System::Void set_StateTagList(::Il2CppList<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATETAGLOADER_SET_STATETAGLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATETAGLOADER_SET_STATETAGLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_StateTagList(::Il2CppList<::System::Boolean>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ECOAFHAELCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOAFHAELCI { static constexpr ::std::uintptr_t rva = 0x176A94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECOAFHAELCI"; using Fn = Fn_ECOAFHAELCI; };
    ::System::Void ECOAFHAELCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATETAGLOADER_ECOAFHAELCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATETAGLOADER_ECOAFHAELCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AUiStateTagLoader) == 0x30, "AUiStateTagLoader size mismatch");
static_assert(offsetof(AUiStateTagLoader, StateList) == 0x18, "AUiStateTagLoader.StateList offset mismatch");
static_assert(offsetof(AUiStateTagLoader, rmlist) == 0x20, "AUiStateTagLoader.rmlist offset mismatch");
static_assert(offsetof(AUiStateTagLoader, AKAHFFNCELI) == 0x28, "AUiStateTagLoader.AKAHFFNCELI offset mismatch");
UNITYSDK_DIAG_POP
