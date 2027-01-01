#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivitySubModeType.h"

#define NOPLLNPJONB_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA8A20)
#define NOPLLNPJONB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDA8AD0)
#define NOPLLNPJONB_BHEFAIAKGAI_OFFSET UNITYSDK_OFFSET(0xCDA8B20)
#define NOPLLNPJONB_GET_UPPERGROUPMAP_OFFSET UNITYSDK_OFFSET(0xCDA8B90)
#define NOPLLNPJONB_SET_UPPERGROUPMAP_OFFSET UNITYSDK_OFFSET(0xCDA8BA0)
#define NOPLLNPJONB_GET_SUBMODETYPE_OFFSET UNITYSDK_OFFSET(0xCDA8BB0)
#define NOPLLNPJONB_SET_SUBMODETYPE_OFFSET UNITYSDK_OFFSET(0xCDA8BC0)

namespace offsets {
struct NOPLLNPJONB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58374u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpperGroupMap_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SubModeType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDA8A20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDA8AD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BHEFAIAKGAI = 0xCDA8B20u;
    static constexpr ::std::uintptr_t kRva_get_UpperGroupMap = 0xCDA8B90u;
    static constexpr ::std::uintptr_t kRva_set_UpperGroupMap = 0xCDA8BA0u;
    static constexpr ::std::uintptr_t kRva_get_SubModeType = 0xCDA8BB0u;
    static constexpr ::std::uintptr_t kRva_set_SubModeType = 0xCDA8BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOPLLNPJONB_TypeDefinitionIndex = 58374u;
#pragma pack(push, 1)
class NOPLLNPJONB : public ::Il2CppObject {
public:
    ::KNLPEPPOIHE* m_UpperGroupMap_k_u_BackingField; // 0x10
    ::RPG::GameCore::ActivitySubModeType m_SubModeType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDA8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPLLNPJONB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPLLNPJONB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDA8AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPLLNPJONB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPLLNPJONB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BHEFAIAKGAI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BHEFAIAKGAI { static constexpr ::std::uintptr_t rva = 0xCDA8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEFAIAKGAI"; using Fn = Fn_BHEFAIAKGAI; };
    ::System::Void BHEFAIAKGAI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPLLNPJONB_BHEFAIAKGAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPLLNPJONB_BHEFAIAKGAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpperGroupMap = ::KNLPEPPOIHE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpperGroupMap { static constexpr ::std::uintptr_t rva = 0xCDA8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpperGroupMap"; using Fn = Fn_get_UpperGroupMap; };
    ::KNLPEPPOIHE* get_UpperGroupMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPLLNPJONB_GET_UPPERGROUPMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNLPEPPOIHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPLLNPJONB_GET_UPPERGROUPMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpperGroupMap = ::System::Void (*)(void*, ::KNLPEPPOIHE*, const ::MethodInfo*);
    struct Hook_set_UpperGroupMap { static constexpr ::std::uintptr_t rva = 0xCDA8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpperGroupMap"; using Fn = Fn_set_UpperGroupMap; };
    ::System::Void set_UpperGroupMap(::KNLPEPPOIHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPLLNPJONB_SET_UPPERGROUPMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNLPEPPOIHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPLLNPJONB_SET_UPPERGROUPMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubModeType = ::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubModeType { static constexpr ::std::uintptr_t rva = 0xCDA8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubModeType"; using Fn = Fn_get_SubModeType; };
    ::RPG::GameCore::ActivitySubModeType get_SubModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPLLNPJONB_GET_SUBMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPLLNPJONB_GET_SUBMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubModeType = ::System::Void (*)(void*, ::RPG::GameCore::ActivitySubModeType, const ::MethodInfo*);
    struct Hook_set_SubModeType { static constexpr ::std::uintptr_t rva = 0xCDA8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubModeType"; using Fn = Fn_set_SubModeType; };
    ::System::Void set_SubModeType(::RPG::GameCore::ActivitySubModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPLLNPJONB_SET_SUBMODETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivitySubModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPLLNPJONB_SET_SUBMODETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOPLLNPJONB) == 0x20, "NOPLLNPJONB size mismatch");
static_assert(offsetof(NOPLLNPJONB, m_UpperGroupMap_k_u_BackingField) == 0x10, "NOPLLNPJONB.m_UpperGroupMap_k_u_BackingField offset mismatch");
static_assert(offsetof(NOPLLNPJONB, m_SubModeType_k_u_BackingField) == 0x18, "NOPLLNPJONB.m_SubModeType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
