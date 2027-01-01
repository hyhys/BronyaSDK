#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_PROFILEUTILITY_KEY_CTOR_OFFSET UNITYSDK_OFFSET(0x3EECB00)
#define RPG_PROFILEUTILITY_KEY_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D3B880)
#define RPG_PROFILEUTILITY_KEY_GET_SAMPLENAME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_PROFILEUTILITY_KEY_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0x1D40)
#define RPG_PROFILEUTILITY_KEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC24D0)
#define RPG_PROFILEUTILITY_KEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EECB30)

namespace RPG {
namespace offsets {
struct ProfileUtility__Key_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36836u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SampleName = 0x0u;
    static constexpr ::std::size_t kField_m_Detail = 0x8u;
    static constexpr ::std::uint32_t kStatic_Null = 0x940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EECB00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D3B880u;
    static constexpr ::std::uintptr_t kRva_get_SampleName = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Detail = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC24D0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EECB30u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfileUtility__Key_TypeDefinitionIndex = 36836u;
#pragma pack(push, 1)
struct ProfileUtility__Key {
    ::System::String* m_SampleName; // 0x0
    ::System::String* m_Detail; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::ProfileUtility__Key* StaticGet_Null() noexcept {
        return reinterpret_cast<::RPG::ProfileUtility__Key*>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility__Key_TypeDefinitionIndex, 0x940u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EECB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_KEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_KEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D3B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_KEY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_KEY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_SampleName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SampleName { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SampleName"; using Fn = Fn_get_SampleName; };
    ::System::String* get_SampleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_KEY_GET_SAMPLENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_KEY_GET_SAMPLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Detail = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Detail { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Detail"; using Fn = Fn_get_Detail; };
    ::System::String* get_Detail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_KEY_GET_DETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_KEY_GET_DETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::ProfileUtility__Key, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC24D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::ProfileUtility__Key a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_KEY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::ProfileUtility__Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_KEY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::ProfileUtility__Key a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EECB30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_KEY_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_KEY_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfileUtility__Key) == 0x10, "ProfileUtility__Key size mismatch");
static_assert(offsetof(ProfileUtility__Key, m_SampleName) == 0x0, "ProfileUtility__Key.m_SampleName offset mismatch");
static_assert(offsetof(ProfileUtility__Key, m_Detail) == 0x8, "ProfileUtility__Key.m_Detail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
