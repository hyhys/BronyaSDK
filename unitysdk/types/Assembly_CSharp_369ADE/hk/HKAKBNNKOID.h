#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define HKAKBNNKOID_CTOR_OFFSET UNITYSDK_OFFSET(0x1780A320)
#define HKAKBNNKOID_UPDATE_OFFSET UNITYSDK_OFFSET(0x1780A420)
#define HKAKBNNKOID_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0x1780A350)
#define HKAKBNNKOID_GET_COSTEDCOIN_OFFSET UNITYSDK_OFFSET(0x1780A4A0)
#define HKAKBNNKOID_SET_COSTEDCOIN_OFFSET UNITYSDK_OFFSET(0x1780A4B0)
#define HKAKBNNKOID_GET_COSTEDTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1780A4C0)
#define HKAKBNNKOID_SET_COSTEDTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1780A4D0)

namespace offsets {
struct HKAKBNNKOID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67850u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CostedCoin_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CostedThreshold_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1780A320u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1780A420u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0x1780A350u;
    static constexpr ::std::uintptr_t kRva_get_CostedCoin = 0x1780A4A0u;
    static constexpr ::std::uintptr_t kRva_set_CostedCoin = 0x1780A4B0u;
    static constexpr ::std::uintptr_t kRva_get_CostedThreshold = 0x1780A4C0u;
    static constexpr ::std::uintptr_t kRva_set_CostedThreshold = 0x1780A4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKAKBNNKOID_TypeDefinitionIndex = 67850u;
#pragma pack(push, 1)
class HKAKBNNKOID : public ::RPG::Client::GridFightGameModifier {
public:
    ::System::UInt32 m_CostedCoin_k_u_BackingField; // 0x28
    ::System::UInt32 m_CostedThreshold_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1780A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAKBNNKOID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAKBNNKOID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1780A420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAKBNNKOID_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAKBNNKOID_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0x1780A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAKBNNKOID_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAKBNNKOID_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostedCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostedCoin { static constexpr ::std::uintptr_t rva = 0x1780A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostedCoin"; using Fn = Fn_get_CostedCoin; };
    ::System::UInt32 get_CostedCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAKBNNKOID_GET_COSTEDCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAKBNNKOID_GET_COSTEDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostedCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CostedCoin { static constexpr ::std::uintptr_t rva = 0x1780A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostedCoin"; using Fn = Fn_set_CostedCoin; };
    ::System::Void set_CostedCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAKBNNKOID_SET_COSTEDCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAKBNNKOID_SET_COSTEDCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostedThreshold = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostedThreshold { static constexpr ::std::uintptr_t rva = 0x1780A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostedThreshold"; using Fn = Fn_get_CostedThreshold; };
    ::System::UInt32 get_CostedThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAKBNNKOID_GET_COSTEDTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAKBNNKOID_GET_COSTEDTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostedThreshold = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CostedThreshold { static constexpr ::std::uintptr_t rva = 0x1780A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostedThreshold"; using Fn = Fn_set_CostedThreshold; };
    ::System::Void set_CostedThreshold(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAKBNNKOID_SET_COSTEDTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAKBNNKOID_SET_COSTEDTHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKAKBNNKOID) == 0x30, "HKAKBNNKOID size mismatch");
static_assert(offsetof(HKAKBNNKOID, m_CostedCoin_k_u_BackingField) == 0x28, "HKAKBNNKOID.m_CostedCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAKBNNKOID, m_CostedThreshold_k_u_BackingField) == 0x2C, "HKAKBNNKOID.m_CostedThreshold_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
