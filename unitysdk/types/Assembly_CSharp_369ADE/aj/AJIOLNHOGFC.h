#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJIOLNHOGFC_CTOR_OFFSET UNITYSDK_OFFSET(0x12A53EF0)
#define AJIOLNHOGFC_GET_LANE_OFFSET UNITYSDK_OFFSET(0x12A53EB0)
#define AJIOLNHOGFC_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x12A53EC0)
#define AJIOLNHOGFC_GET_ISELITE_OFFSET UNITYSDK_OFFSET(0x12A53ED0)
#define AJIOLNHOGFC_GET_ANCHORWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x12A53EE0)
#define AJIOLNHOGFC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x12A53FC0)
#define AJIOLNHOGFC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A54200)

namespace offsets {
struct AJIOLNHOGFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87852u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnchorWorldPosition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsElite_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::size_t kField_m_Lane_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A53EF0u;
    static constexpr ::std::uintptr_t kRva_get_Lane = 0x12A53EB0u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x12A53EC0u;
    static constexpr ::std::uintptr_t kRva_get_IsElite = 0x12A53ED0u;
    static constexpr ::std::uintptr_t kRva_get_AnchorWorldPosition = 0x12A53EE0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x12A53FC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x12A54200u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJIOLNHOGFC_TypeDefinitionIndex = 87852u;
#pragma pack(push, 1)
class AJIOLNHOGFC : public ::Il2CppObject {
public:
    ::Il2CppObject* m_AnchorWorldPosition_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsVisible_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsElite_k_u_BackingField; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 m_Lane_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A53EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJIOLNHOGFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJIOLNHOGFC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Lane = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lane { static constexpr ::std::uintptr_t rva = 0x12A53EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Lane"; using Fn = Fn_get_Lane; };
    ::System::Int32 get_Lane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJIOLNHOGFC_GET_LANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJIOLNHOGFC_GET_LANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x12A53EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::Il2CppObject* get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJIOLNHOGFC_GET_ISVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJIOLNHOGFC_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsElite = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsElite { static constexpr ::std::uintptr_t rva = 0x12A53ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsElite"; using Fn = Fn_get_IsElite; };
    ::Il2CppObject* get_IsElite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJIOLNHOGFC_GET_ISELITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJIOLNHOGFC_GET_ISELITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorWorldPosition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorWorldPosition { static constexpr ::std::uintptr_t rva = 0x12A53EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorWorldPosition"; using Fn = Fn_get_AnchorWorldPosition; };
    ::Il2CppObject* get_AnchorWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJIOLNHOGFC_GET_ANCHORWORLDPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJIOLNHOGFC_GET_ANCHORWORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x12A53FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJIOLNHOGFC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJIOLNHOGFC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x12A54200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJIOLNHOGFC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJIOLNHOGFC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJIOLNHOGFC) == 0x30, "AJIOLNHOGFC size mismatch");
static_assert(offsetof(AJIOLNHOGFC, m_AnchorWorldPosition_k_u_BackingField) == 0x10, "AJIOLNHOGFC.m_AnchorWorldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(AJIOLNHOGFC, m_IsVisible_k_u_BackingField) == 0x18, "AJIOLNHOGFC.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(AJIOLNHOGFC, m_IsElite_k_u_BackingField) == 0x20, "AJIOLNHOGFC.m_IsElite_k_u_BackingField offset mismatch");
static_assert(offsetof(AJIOLNHOGFC, GFAMGLFOMGI) == 0x28, "AJIOLNHOGFC.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(AJIOLNHOGFC, m_Lane_k_u_BackingField) == 0x2C, "AJIOLNHOGFC.m_Lane_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
