#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MLBJDGBJENK_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F27C0)
#define MLBJDGBJENK_GET_ID_OFFSET UNITYSDK_OFFSET(0xC9F2610)
#define MLBJDGBJENK_SET_ID_OFFSET UNITYSDK_OFFSET(0xC9F2620)
#define MLBJDGBJENK_GET_SERVANTCARDOWNERTYPE_OFFSET UNITYSDK_OFFSET(0xC9F2630)
#define MLBJDGBJENK_SET_SERVANTCARDOWNERTYPE_OFFSET UNITYSDK_OFFSET(0xC9F2640)
#define MLBJDGBJENK_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC9F2650)
#define MLBJDGBJENK_SET_DESC_OFFSET UNITYSDK_OFFSET(0xC9F2660)
#define MLBJDGBJENK_GET_OWNERSNAME_OFFSET UNITYSDK_OFFSET(0xC9F2670)
#define MLBJDGBJENK_SET_OWNERSNAME_OFFSET UNITYSDK_OFFSET(0xC9F2680)
#define MLBJDGBJENK_GET_MIDDLEDESC_OFFSET UNITYSDK_OFFSET(0xC9F2690)
#define MLBJDGBJENK_SET_MIDDLEDESC_OFFSET UNITYSDK_OFFSET(0xC9F26A0)
#define MLBJDGBJENK_GET_FULLDESC_OFFSET UNITYSDK_OFFSET(0xC9F26B0)
#define MLBJDGBJENK_SET_FULLDESC_OFFSET UNITYSDK_OFFSET(0xC9F26C0)
#define MLBJDGBJENK_IKOHLMDFNGH_OFFSET UNITYSDK_OFFSET(0xC9F26D0)

namespace offsets {
struct MLBJDGBJENK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85844u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FullDesc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ServantCardOwnerType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MiddleDesc_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OwnersName_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F27C0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC9F2610u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xC9F2620u;
    static constexpr ::std::uintptr_t kRva_get_ServantCardOwnerType = 0xC9F2630u;
    static constexpr ::std::uintptr_t kRva_set_ServantCardOwnerType = 0xC9F2640u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xC9F2650u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xC9F2660u;
    static constexpr ::std::uintptr_t kRva_get_OwnersName = 0xC9F2670u;
    static constexpr ::std::uintptr_t kRva_set_OwnersName = 0xC9F2680u;
    static constexpr ::std::uintptr_t kRva_get_MiddleDesc = 0xC9F2690u;
    static constexpr ::std::uintptr_t kRva_set_MiddleDesc = 0xC9F26A0u;
    static constexpr ::std::uintptr_t kRva_get_FullDesc = 0xC9F26B0u;
    static constexpr ::std::uintptr_t kRva_set_FullDesc = 0xC9F26C0u;
    static constexpr ::std::uintptr_t kRva_IKOHLMDFNGH = 0xC9F26D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLBJDGBJENK_TypeDefinitionIndex = 85844u;
#pragma pack(push, 1)
class MLBJDGBJENK : public ::Il2CppObject {
public:
    ::System::String* m_FullDesc_k_u_BackingField; // 0x10
    ::RPG::GameCore::FateRinHouguOwnerType m_ServantCardOwnerType_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x1C
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_MiddleDesc_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_OwnersName_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC9F2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xC9F2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServantCardOwnerType = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantCardOwnerType { static constexpr ::std::uintptr_t rva = 0xC9F2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantCardOwnerType"; using Fn = Fn_get_ServantCardOwnerType; };
    ::RPG::GameCore::FateRinHouguOwnerType get_ServantCardOwnerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_GET_SERVANTCARDOWNERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_GET_SERVANTCARDOWNERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServantCardOwnerType = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_set_ServantCardOwnerType { static constexpr ::std::uintptr_t rva = 0xC9F2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantCardOwnerType"; using Fn = Fn_set_ServantCardOwnerType; };
    ::System::Void set_ServantCardOwnerType(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_SET_SERVANTCARDOWNERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_SET_SERVANTCARDOWNERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xC9F2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xC9F2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnersName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnersName { static constexpr ::std::uintptr_t rva = 0xC9F2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnersName"; using Fn = Fn_get_OwnersName; };
    ::RPG::Client::TextID get_OwnersName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_GET_OWNERSNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_GET_OWNERSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnersName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_OwnersName { static constexpr ::std::uintptr_t rva = 0xC9F2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnersName"; using Fn = Fn_set_OwnersName; };
    ::System::Void set_OwnersName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_SET_OWNERSNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_SET_OWNERSNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiddleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiddleDesc { static constexpr ::std::uintptr_t rva = 0xC9F2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiddleDesc"; using Fn = Fn_get_MiddleDesc; };
    ::RPG::Client::TextID get_MiddleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_GET_MIDDLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_GET_MIDDLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiddleDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MiddleDesc { static constexpr ::std::uintptr_t rva = 0xC9F26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiddleDesc"; using Fn = Fn_set_MiddleDesc; };
    ::System::Void set_MiddleDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_SET_MIDDLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_SET_MIDDLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FullDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullDesc { static constexpr ::std::uintptr_t rva = 0xC9F26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullDesc"; using Fn = Fn_get_FullDesc; };
    ::System::String* get_FullDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_GET_FULLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_GET_FULLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FullDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FullDesc { static constexpr ::std::uintptr_t rva = 0xC9F26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FullDesc"; using Fn = Fn_set_FullDesc; };
    ::System::Void set_FullDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_SET_FULLDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_SET_FULLDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKOHLMDFNGH = ::MLBJDGBJENK* (*)(::EOPFDKJOBIO*, const ::MethodInfo*);
    struct Hook_IKOHLMDFNGH { static constexpr ::std::uintptr_t rva = 0xC9F26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLMDFNGH"; using Fn = Fn_IKOHLMDFNGH; };
    static ::MLBJDGBJENK* IKOHLMDFNGH(::EOPFDKJOBIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLBJDGBJENK_IKOHLMDFNGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLBJDGBJENK* (*)(::EOPFDKJOBIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLBJDGBJENK_IKOHLMDFNGH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLBJDGBJENK) == 0x50, "MLBJDGBJENK size mismatch");
static_assert(offsetof(MLBJDGBJENK, m_FullDesc_k_u_BackingField) == 0x10, "MLBJDGBJENK.m_FullDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(MLBJDGBJENK, m_ServantCardOwnerType_k_u_BackingField) == 0x18, "MLBJDGBJENK.m_ServantCardOwnerType_k_u_BackingField offset mismatch");
static_assert(offsetof(MLBJDGBJENK, m_ID_k_u_BackingField) == 0x1C, "MLBJDGBJENK.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MLBJDGBJENK, m_Desc_k_u_BackingField) == 0x20, "MLBJDGBJENK.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(MLBJDGBJENK, m_MiddleDesc_k_u_BackingField) == 0x30, "MLBJDGBJENK.m_MiddleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(MLBJDGBJENK, m_OwnersName_k_u_BackingField) == 0x40, "MLBJDGBJENK.m_OwnersName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
