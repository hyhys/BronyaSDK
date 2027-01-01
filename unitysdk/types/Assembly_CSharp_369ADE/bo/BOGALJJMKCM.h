#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOGALJJMKCM_CTOR_OFFSET UNITYSDK_OFFSET(0xD13F4B0)
#define BOGALJJMKCM_CCTOR_OFFSET UNITYSDK_OFFSET(0xD140520)
#define BOGALJJMKCM_GET_UNINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD13F480)
#define BOGALJJMKCM_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD13F8D0)
#define BOGALJJMKCM_GET_LEVELS_OFFSET UNITYSDK_OFFSET(0xD13F8E0)
#define BOGALJJMKCM_EQUALS_OFFSET UNITYSDK_OFFSET(0xD13F8F0)
#define BOGALJJMKCM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xD13FF90)
#define BOGALJJMKCM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD140000)
#define BOGALJJMKCM_MANJBJFOPDG_OFFSET UNITYSDK_OFFSET(0xD13F550)

namespace offsets {
struct BOGALJJMKCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86032u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Levels_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsInitialized_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_Uninitialized_k_u_BackingField = 0x40E30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD13F4B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD140520u;
    static constexpr ::std::uintptr_t kRva_get_Uninitialized = 0xD13F480u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialized = 0xD13F8D0u;
    static constexpr ::std::uintptr_t kRva_get_Levels = 0xD13F8E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xD13F8F0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xD13FF90u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xD140000u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_MANJBJFOPDG = 0xD13F550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOGALJJMKCM_TypeDefinitionIndex = 86032u;
#pragma pack(push, 1)
class BOGALJJMKCM : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Levels_k_u_BackingField; // 0x10
    ::System::Boolean m_IsInitialized_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BOGALJJMKCM** StaticGet_m_Uninitialized_k_u_BackingField() noexcept {
        return reinterpret_cast<::BOGALJJMKCM**>(::Il2CppClass::GetStaticFieldFromIndex(BOGALJJMKCM_TypeDefinitionIndex, 0x40E30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD13F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGALJJMKCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGALJJMKCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD140520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGALJJMKCM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGALJJMKCM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Uninitialized = ::BOGALJJMKCM* (*)(const ::MethodInfo*);
    struct Hook_get_Uninitialized { static constexpr ::std::uintptr_t rva = 0xD13F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uninitialized"; using Fn = Fn_get_Uninitialized; };
    static ::BOGALJJMKCM* get_Uninitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGALJJMKCM_GET_UNINITIALIZED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOGALJJMKCM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGALJJMKCM_GET_UNINITIALIZED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialized { static constexpr ::std::uintptr_t rva = 0xD13F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialized"; using Fn = Fn_get_IsInitialized; };
    ::System::Boolean get_IsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGALJJMKCM_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGALJJMKCM_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Levels = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Levels { static constexpr ::std::uintptr_t rva = 0xD13F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Levels"; using Fn = Fn_get_Levels; };
    ::Il2CppObject* get_Levels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGALJJMKCM_GET_LEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGALJJMKCM_GET_LEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::BOGALJJMKCM*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xD13F8F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::BOGALJJMKCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGALJJMKCM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BOGALJJMKCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGALJJMKCM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::BOGALJJMKCM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xD13FF90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGALJJMKCM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGALJJMKCM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xD140000u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGALJJMKCM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGALJJMKCM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_MANJBJFOPDG = ::Il2CppArray<::BNIIGHAFOJL>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MANJBJFOPDG { static constexpr ::std::uintptr_t rva = 0xD13F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MANJBJFOPDG"; using Fn = Fn_MANJBJFOPDG; };
    static ::Il2CppArray<::BNIIGHAFOJL>* MANJBJFOPDG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGALJJMKCM_MANJBJFOPDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::BNIIGHAFOJL>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGALJJMKCM_MANJBJFOPDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOGALJJMKCM) == 0x20, "BOGALJJMKCM size mismatch");
static_assert(offsetof(BOGALJJMKCM, m_Levels_k_u_BackingField) == 0x10, "BOGALJJMKCM.m_Levels_k_u_BackingField offset mismatch");
static_assert(offsetof(BOGALJJMKCM, m_IsInitialized_k_u_BackingField) == 0x18, "BOGALJJMKCM.m_IsInitialized_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
