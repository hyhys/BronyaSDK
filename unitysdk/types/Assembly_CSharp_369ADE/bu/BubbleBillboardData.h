#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BILLBOARD_BUBBLEBILLBOARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1AAB0)
#define RPG_CLIENT_BILLBOARD_BUBBLEBILLBOARDDATA_GET_SPEAKER_OFFSET UNITYSDK_OFFSET(0xDB1CBA0)
#define RPG_CLIENT_BILLBOARD_BUBBLEBILLBOARDDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0xDB1CBB0)
#define RPG_CLIENT_BILLBOARD_BUBBLEBILLBOARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xDB1CBF0)

namespace RPG::Client::Billboard {
namespace offsets {
struct BubbleBillboardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78555u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Speaker_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1AAB0u;
    static constexpr ::std::uintptr_t kRva_get_Speaker = 0xDB1CBA0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xDB1CBB0u;
    static constexpr int kSlot_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xDB1CBF0u;
    static constexpr int kSlot_Clone = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BubbleBillboardData_TypeDefinitionIndex = 78555u;
#pragma pack(push, 1)
class BubbleBillboardData : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* m_Speaker_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BUBBLEBILLBOARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BUBBLEBILLBOARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Speaker = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speaker { static constexpr ::std::uintptr_t rva = 0xDB1CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speaker"; using Fn = Fn_get_Speaker; };
    ::UnityEngine::GameObject* get_Speaker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BUBBLEBILLBOARDDATA_GET_SPEAKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BUBBLEBILLBOARDDATA_GET_SPEAKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xDB1CBB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BUBBLEBILLBOARDDATA_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BUBBLEBILLBOARDDATA_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clone = ::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xDB1CBF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::Billboard::IBillboardTypeData* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BUBBLEBILLBOARDDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BUBBLEBILLBOARDDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Billboard::IBillboardTypeData* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Billboard::IBillboardTypeData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BubbleBillboardData) == 0x18, "BubbleBillboardData size mismatch");
static_assert(offsetof(BubbleBillboardData, m_Speaker_k_u_BackingField) == 0x10, "BubbleBillboardData.m_Speaker_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Billboard
