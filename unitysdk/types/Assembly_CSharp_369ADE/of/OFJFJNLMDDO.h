#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFJFJNLMDDO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF21E80)
#define OFJFJNLMDDO_GET_HASNODE_OFFSET UNITYSDK_OFFSET(0xCF21BB0)
#define OFJFJNLMDDO_GET_TIMELINEPOSITION_OFFSET UNITYSDK_OFFSET(0xCF21BC0)
#define OFJFJNLMDDO_GET_ISCROSSED_OFFSET UNITYSDK_OFFSET(0xCF21BD0)
#define OFJFJNLMDDO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCF21BE0)
#define OFJFJNLMDDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF21DF0)

namespace offsets {
struct OFJFJNLMDDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87873u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsCrossed_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HasNode_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TimelinePosition_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF21E80u;
    static constexpr ::std::uintptr_t kRva_get_HasNode = 0xCF21BB0u;
    static constexpr ::std::uintptr_t kRva_get_TimelinePosition = 0xCF21BC0u;
    static constexpr ::std::uintptr_t kRva_get_IsCrossed = 0xCF21BD0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCF21BE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF21DF0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFJFJNLMDDO_TypeDefinitionIndex = 87873u;
#pragma pack(push, 1)
class OFJFJNLMDDO : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsCrossed_k_u_BackingField; // 0x10
    ::Il2CppObject* m_HasNode_k_u_BackingField; // 0x18
    ::Il2CppObject* m_TimelinePosition_k_u_BackingField; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF21E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJFJNLMDDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJFJNLMDDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNode = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNode { static constexpr ::std::uintptr_t rva = 0xCF21BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNode"; using Fn = Fn_get_HasNode; };
    ::Il2CppObject* get_HasNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJFJNLMDDO_GET_HASNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJFJNLMDDO_GET_HASNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimelinePosition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimelinePosition { static constexpr ::std::uintptr_t rva = 0xCF21BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimelinePosition"; using Fn = Fn_get_TimelinePosition; };
    ::Il2CppObject* get_TimelinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJFJNLMDDO_GET_TIMELINEPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJFJNLMDDO_GET_TIMELINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCrossed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCrossed { static constexpr ::std::uintptr_t rva = 0xCF21BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCrossed"; using Fn = Fn_get_IsCrossed; };
    ::Il2CppObject* get_IsCrossed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJFJNLMDDO_GET_ISCROSSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJFJNLMDDO_GET_ISCROSSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCF21BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJFJNLMDDO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJFJNLMDDO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF21DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFJFJNLMDDO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFJFJNLMDDO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFJFJNLMDDO) == 0x30, "OFJFJNLMDDO size mismatch");
static_assert(offsetof(OFJFJNLMDDO, m_IsCrossed_k_u_BackingField) == 0x10, "OFJFJNLMDDO.m_IsCrossed_k_u_BackingField offset mismatch");
static_assert(offsetof(OFJFJNLMDDO, m_HasNode_k_u_BackingField) == 0x18, "OFJFJNLMDDO.m_HasNode_k_u_BackingField offset mismatch");
static_assert(offsetof(OFJFJNLMDDO, m_TimelinePosition_k_u_BackingField) == 0x20, "OFJFJNLMDDO.m_TimelinePosition_k_u_BackingField offset mismatch");
static_assert(offsetof(OFJFJNLMDDO, GFAMGLFOMGI) == 0x28, "OFJFJNLMDDO.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
