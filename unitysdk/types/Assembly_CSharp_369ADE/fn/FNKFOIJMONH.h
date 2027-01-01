#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SingleCardRefreshReason.h"

#define FNKFOIJMONH_CTOR_OFFSET UNITYSDK_OFFSET(0x172E0CC0)
#define FNKFOIJMONH_GMFKAFLHKPG_OFFSET UNITYSDK_OFFSET(0x172E0AD0)
#define FNKFOIJMONH_CLEAR_OFFSET UNITYSDK_OFFSET(0x172E0C10)
#define FNKFOIJMONH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x172E0BB0)
#define FNKFOIJMONH_GET_SUBMODE_OFFSET UNITYSDK_OFFSET(0x172E0C60)
#define FNKFOIJMONH_SET_SUBMODE_OFFSET UNITYSDK_OFFSET(0x172E0C70)
#define FNKFOIJMONH_GET_CARD_OFFSET UNITYSDK_OFFSET(0x172E0C80)
#define FNKFOIJMONH_SET_CARD_OFFSET UNITYSDK_OFFSET(0x172E0C90)
#define FNKFOIJMONH_GET_REASON_OFFSET UNITYSDK_OFFSET(0x172E0CA0)
#define FNKFOIJMONH_SET_REASON_OFFSET UNITYSDK_OFFSET(0x172E0CB0)

namespace offsets {
struct FNKFOIJMONH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85310u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Card_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SubMode_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172E0CC0u;
    static constexpr ::std::uintptr_t kRva_GMFKAFLHKPG = 0x172E0AD0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x172E0C10u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x172E0BB0u;
    static constexpr ::std::uintptr_t kRva_get_SubMode = 0x172E0C60u;
    static constexpr ::std::uintptr_t kRva_set_SubMode = 0x172E0C70u;
    static constexpr ::std::uintptr_t kRva_get_Card = 0x172E0C80u;
    static constexpr ::std::uintptr_t kRva_set_Card = 0x172E0C90u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0x172E0CA0u;
    static constexpr ::std::uintptr_t kRva_set_Reason = 0x172E0CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNKFOIJMONH_TypeDefinitionIndex = 85310u;
#pragma pack(push, 1)
class FNKFOIJMONH : public ::Il2CppObject {
public:
    ::BJHMBGLPOLB* m_Card_k_u_BackingField; // 0x10
    ::OOCCBMLAELL* m_SubMode_k_u_BackingField; // 0x18
    ::RPG::Client::FateRin::SingleCardRefreshReason m_Reason_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172E0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKFOIJMONH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKFOIJMONH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMFKAFLHKPG = ::FNKFOIJMONH* (*)(::OOCCBMLAELL*, ::BJHMBGLPOLB*, ::RPG::Client::FateRin::SingleCardRefreshReason, const ::MethodInfo*);
    struct Hook_GMFKAFLHKPG { static constexpr ::std::uintptr_t rva = 0x172E0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFKAFLHKPG"; using Fn = Fn_GMFKAFLHKPG; };
    static ::FNKFOIJMONH* GMFKAFLHKPG(::OOCCBMLAELL* a1, ::BJHMBGLPOLB* a2, ::RPG::Client::FateRin::SingleCardRefreshReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKFOIJMONH_GMFKAFLHKPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNKFOIJMONH* (*)(::OOCCBMLAELL*, ::BJHMBGLPOLB*, ::RPG::Client::FateRin::SingleCardRefreshReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKFOIJMONH_GMFKAFLHKPG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x172E0C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKFOIJMONH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKFOIJMONH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::OOCCBMLAELL*, ::BJHMBGLPOLB*, ::RPG::Client::FateRin::SingleCardRefreshReason, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x172E0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::OOCCBMLAELL* a1, ::BJHMBGLPOLB* a2, ::RPG::Client::FateRin::SingleCardRefreshReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKFOIJMONH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, ::BJHMBGLPOLB*, ::RPG::Client::FateRin::SingleCardRefreshReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKFOIJMONH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SubMode = ::OOCCBMLAELL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMode { static constexpr ::std::uintptr_t rva = 0x172E0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMode"; using Fn = Fn_get_SubMode; };
    ::OOCCBMLAELL* get_SubMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKFOIJMONH_GET_SUBMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOCCBMLAELL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKFOIJMONH_GET_SUBMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubMode = ::System::Void (*)(void*, ::OOCCBMLAELL*, const ::MethodInfo*);
    struct Hook_set_SubMode { static constexpr ::std::uintptr_t rva = 0x172E0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubMode"; using Fn = Fn_set_SubMode; };
    ::System::Void set_SubMode(::OOCCBMLAELL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKFOIJMONH_SET_SUBMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKFOIJMONH_SET_SUBMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Card = ::BJHMBGLPOLB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Card { static constexpr ::std::uintptr_t rva = 0x172E0C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Card"; using Fn = Fn_get_Card; };
    ::BJHMBGLPOLB* get_Card(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKFOIJMONH_GET_CARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJHMBGLPOLB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKFOIJMONH_GET_CARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Card = ::System::Void (*)(void*, ::BJHMBGLPOLB*, const ::MethodInfo*);
    struct Hook_set_Card { static constexpr ::std::uintptr_t rva = 0x172E0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Card"; using Fn = Fn_set_Card; };
    ::System::Void set_Card(::BJHMBGLPOLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKFOIJMONH_SET_CARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJHMBGLPOLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKFOIJMONH_SET_CARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Reason = ::RPG::Client::FateRin::SingleCardRefreshReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0x172E0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::RPG::Client::FateRin::SingleCardRefreshReason get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKFOIJMONH_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::SingleCardRefreshReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKFOIJMONH_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reason = ::System::Void (*)(void*, ::RPG::Client::FateRin::SingleCardRefreshReason, const ::MethodInfo*);
    struct Hook_set_Reason { static constexpr ::std::uintptr_t rva = 0x172E0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reason"; using Fn = Fn_set_Reason; };
    ::System::Void set_Reason(::RPG::Client::FateRin::SingleCardRefreshReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKFOIJMONH_SET_REASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::SingleCardRefreshReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKFOIJMONH_SET_REASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNKFOIJMONH) == 0x28, "FNKFOIJMONH size mismatch");
static_assert(offsetof(FNKFOIJMONH, m_Card_k_u_BackingField) == 0x10, "FNKFOIJMONH.m_Card_k_u_BackingField offset mismatch");
static_assert(offsetof(FNKFOIJMONH, m_SubMode_k_u_BackingField) == 0x18, "FNKFOIJMONH.m_SubMode_k_u_BackingField offset mismatch");
static_assert(offsetof(FNKFOIJMONH, m_Reason_k_u_BackingField) == 0x20, "FNKFOIJMONH.m_Reason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
