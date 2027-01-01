#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AUiStateTagBase.h"

#define AUISTATETAGACTIVE_CTOR_OFFSET UNITYSDK_OFFSET(0x176A8CF0)
#define AUISTATETAGACTIVE_ISFALSE_OFFSET UNITYSDK_OFFSET(0x176A8B80)
#define AUISTATETAGACTIVE_ISTRUE_OFFSET UNITYSDK_OFFSET(0x176A8BF0)
#define AUISTATETAGACTIVE_GET_STATETAGLIST_OFFSET UNITYSDK_OFFSET(0x176A8C60)
#define AUISTATETAGACTIVE_SET_STATETAGLIST_OFFSET UNITYSDK_OFFSET(0x176A8CA0)

namespace offsets {
struct AUiStateTagActive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49451u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176A8CF0u;
    static constexpr ::std::uintptr_t kRva_IsFalse = 0x176A8B80u;
    static constexpr int kSlot_IsFalse = 7;
    static constexpr ::std::uintptr_t kRva_IsTrue = 0x176A8BF0u;
    static constexpr int kSlot_IsTrue = 6;
    static constexpr ::std::uintptr_t kRva_get_StateTagList = 0x176A8C60u;
    static constexpr int kSlot_get_StateTagList = 4;
    static constexpr ::std::uintptr_t kRva_set_StateTagList = 0x176A8CA0u;
    static constexpr int kSlot_set_StateTagList = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AUiStateTagActive_TypeDefinitionIndex = 49451u;
#pragma pack(push, 1)
class AUiStateTagActive : public ::AUiStateTagBase {
public:
    ::Il2CppList<::System::Boolean>* StateList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176A8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATETAGACTIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATETAGACTIVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFalse = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IsFalse { static constexpr ::std::uintptr_t rva = 0x176A8B80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsFalse"; using Fn = Fn_IsFalse; };
    ::System::Void IsFalse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATETAGACTIVE_ISFALSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATETAGACTIVE_ISFALSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IsFalse() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsTrue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IsTrue { static constexpr ::std::uintptr_t rva = 0x176A8BF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IsTrue"; using Fn = Fn_IsTrue; };
    ::System::Void IsTrue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATETAGACTIVE_ISTRUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATETAGACTIVE_ISTRUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IsTrue() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_StateTagList = ::Il2CppList<::System::Boolean>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateTagList { static constexpr ::std::uintptr_t rva = 0x176A8C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StateTagList"; using Fn = Fn_get_StateTagList; };
    ::Il2CppList<::System::Boolean>* get_StateTagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATETAGACTIVE_GET_STATETAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Boolean>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATETAGACTIVE_GET_STATETAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::Boolean>* CallVirtual_get_StateTagList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::Boolean>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_StateTagList = ::System::Void (*)(void*, ::Il2CppList<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_set_StateTagList { static constexpr ::std::uintptr_t rva = 0x176A8CA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_StateTagList"; using Fn = Fn_set_StateTagList; };
    ::System::Void set_StateTagList(::Il2CppList<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AUISTATETAGACTIVE_SET_STATETAGLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AUISTATETAGACTIVE_SET_STATETAGLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_StateTagList(::Il2CppList<::System::Boolean>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AUiStateTagActive) == 0x20, "AUiStateTagActive size mismatch");
static_assert(offsetof(AUiStateTagActive, StateList) == 0x18, "AUiStateTagActive.StateList offset mismatch");
UNITYSDK_DIAG_POP
