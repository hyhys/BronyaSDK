#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguRarityType.h"

#define GHMOOMMNDDN_CTOR_OFFSET UNITYSDK_OFFSET(0x174B95B0)
#define GHMOOMMNDDN_CCTOR_OFFSET UNITYSDK_OFFSET(0x174B97E0)
#define GHMOOMMNDDN_GET_RARITY_OFFSET UNITYSDK_OFFSET(0x174B95C0)
#define GHMOOMMNDDN_GET_UISTATE_OFFSET UNITYSDK_OFFSET(0x174B95D0)
#define GHMOOMMNDDN_SET_UISTATE_OFFSET UNITYSDK_OFFSET(0x174B95E0)
#define GHMOOMMNDDN_EQUALS_OFFSET UNITYSDK_OFFSET(0x174B95F0)
#define GHMOOMMNDDN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x174B96E0)
#define GHMOOMMNDDN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x174B9680)
#define GHMOOMMNDDN_COMPARETO_OFFSET UNITYSDK_OFFSET(0x174B9720)

namespace offsets {
struct GHMOOMMNDDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85791u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIState_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_IFDKFOGNOAN = 0x116E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174B95B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x174B97E0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0x174B95C0u;
    static constexpr ::std::uintptr_t kRva_get_UIState = 0x174B95D0u;
    static constexpr ::std::uintptr_t kRva_set_UIState = 0x174B95E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x174B95F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x174B96E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x174B9680u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x174B9720u;
    static constexpr int kSlot_CompareTo = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHMOOMMNDDN_TypeDefinitionIndex = 85791u;
#pragma pack(push, 1)
class GHMOOMMNDDN : public ::Il2CppObject {
public:
    ::System::String* m_UIState_k_u_BackingField; // 0x10
    ::RPG::GameCore::FateRinHouguRarityType m_Rarity_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GHMOOMMNDDN** StaticGet_IFDKFOGNOAN() noexcept {
        return reinterpret_cast<::GHMOOMMNDDN**>(::Il2CppClass::GetStaticFieldFromIndex(GHMOOMMNDDN_TypeDefinitionIndex, 0x116E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguRarityType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174B95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateRinHouguRarityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMOOMMNDDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguRarityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMOOMMNDDN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x174B97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMOOMMNDDN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMOOMMNDDN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::FateRinHouguRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0x174B95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::FateRinHouguRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMOOMMNDDN_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMOOMMNDDN_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIState { static constexpr ::std::uintptr_t rva = 0x174B95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIState"; using Fn = Fn_get_UIState; };
    ::System::String* get_UIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMOOMMNDDN_GET_UISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMOOMMNDDN_GET_UISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIState { static constexpr ::std::uintptr_t rva = 0x174B95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIState"; using Fn = Fn_set_UIState; };
    ::System::Void set_UIState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMOOMMNDDN_SET_UISTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMOOMMNDDN_SET_UISTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x174B95F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMOOMMNDDN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMOOMMNDDN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x174B96E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMOOMMNDDN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMOOMMNDDN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GHMOOMMNDDN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x174B9680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GHMOOMMNDDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMOOMMNDDN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMOOMMNDDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMOOMMNDDN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GHMOOMMNDDN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::GHMOOMMNDDN*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x174B9720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::GHMOOMMNDDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMOOMMNDDN_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GHMOOMMNDDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMOOMMNDDN_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::GHMOOMMNDDN* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHMOOMMNDDN) == 0x20, "GHMOOMMNDDN size mismatch");
static_assert(offsetof(GHMOOMMNDDN, m_UIState_k_u_BackingField) == 0x10, "GHMOOMMNDDN.m_UIState_k_u_BackingField offset mismatch");
static_assert(offsetof(GHMOOMMNDDN, m_Rarity_k_u_BackingField) == 0x18, "GHMOOMMNDDN.m_Rarity_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
