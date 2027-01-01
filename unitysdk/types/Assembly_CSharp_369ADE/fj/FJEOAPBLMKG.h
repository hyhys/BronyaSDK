#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJEOAPBLMKG_CTOR_OFFSET UNITYSDK_OFFSET(0x17217740)
#define FJEOAPBLMKG_GET_ID_OFFSET UNITYSDK_OFFSET(0x17217650)
#define FJEOAPBLMKG_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x17217660)
#define FJEOAPBLMKG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17217670)
#define FJEOAPBLMKG_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x17217750)

namespace offsets {
struct FJEOAPBLMKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65090u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POBMBPIIJND = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17217740u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x17217650u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x17217660u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17217670u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x17217750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJEOAPBLMKG_TypeDefinitionIndex = 65090u;
#pragma pack(push, 1)
class FJEOAPBLMKG : public ::Il2CppObject {
public:
    ::RPG::GameCore::PlayerOutfitDetailRow* POBMBPIIJND; // 0x10
    ::RPG::GameCore::AvatarOutfitModelConfig* m_Config_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::AvatarOutfitModelConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17217740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::AvatarOutfitModelConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEOAPBLMKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::AvatarOutfitModelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEOAPBLMKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x17217650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEOAPBLMKG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEOAPBLMKG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::AvatarOutfitModelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x17217660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::AvatarOutfitModelConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEOAPBLMKG_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarOutfitModelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEOAPBLMKG_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FJEOAPBLMKG* (*)(::RPG::GameCore::PlayerOutfitDetailRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17217670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FJEOAPBLMKG* BPLPBPMEODA(::RPG::GameCore::PlayerOutfitDetailRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEOAPBLMKG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJEOAPBLMKG* (*)(::RPG::GameCore::PlayerOutfitDetailRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEOAPBLMKG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::FJEOAPBLMKG* (*)(::System::UInt32, ::DKJDEDPEMPJ*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x17217750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::FJEOAPBLMKG* BPLPBPMEODA_2(::System::UInt32 a1, ::DKJDEDPEMPJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJEOAPBLMKG_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJEOAPBLMKG* (*)(::System::UInt32, ::DKJDEDPEMPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJEOAPBLMKG_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJEOAPBLMKG) == 0x28, "FJEOAPBLMKG size mismatch");
static_assert(offsetof(FJEOAPBLMKG, POBMBPIIJND) == 0x10, "FJEOAPBLMKG.POBMBPIIJND offset mismatch");
static_assert(offsetof(FJEOAPBLMKG, m_Config_k_u_BackingField) == 0x18, "FJEOAPBLMKG.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(FJEOAPBLMKG, m_ID_k_u_BackingField) == 0x20, "FJEOAPBLMKG.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
