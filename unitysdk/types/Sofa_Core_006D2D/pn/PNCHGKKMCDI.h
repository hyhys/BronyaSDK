#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNCHGKKMCDI_CTOR_OFFSET UNITYSDK_OFFSET(0x20E3B060)
#define PNCHGKKMCDI_GET_CONTROLSELECTOR_OFFSET UNITYSDK_OFFSET(0x20E3B0E0)
#define PNCHGKKMCDI_GET_FENCE_OFFSET UNITYSDK_OFFSET(0x20E3B0F0)
#define PNCHGKKMCDI_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E3B100)

namespace offsets {
struct PNCHGKKMCDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45960u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ControlSelector_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Fence_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E3B060u;
    static constexpr ::std::uintptr_t kRva_get_ControlSelector = 0x20E3B0E0u;
    static constexpr ::std::uintptr_t kRva_get_Fence = 0x20E3B0F0u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0x20E3B100u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNCHGKKMCDI_TypeDefinitionIndex = 45960u;
#pragma pack(push, 1)
class PNCHGKKMCDI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::PNCHGKKMCDI__u_u_c_u_DisplayClass7_0;
    ::Il2CppObject* m_ControlSelector_k_u_BackingField; // 0x10
    ::System::Boolean m_Fence_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E3B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCHGKKMCDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCHGKKMCDI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ControlSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlSelector { static constexpr ::std::uintptr_t rva = 0x20E3B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ControlSelector"; using Fn = Fn_get_ControlSelector; };
    ::Il2CppObject* get_ControlSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCHGKKMCDI_GET_CONTROLSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCHGKKMCDI_GET_CONTROLSELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Fence = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fence { static constexpr ::std::uintptr_t rva = 0x20E3B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fence"; using Fn = Fn_get_Fence; };
    ::System::Boolean get_Fence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCHGKKMCDI_GET_FENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCHGKKMCDI_GET_FENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0x20E3B100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCHGKKMCDI_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCHGKKMCDI_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNCHGKKMCDI) == 0x20, "PNCHGKKMCDI size mismatch");
static_assert(offsetof(PNCHGKKMCDI, m_ControlSelector_k_u_BackingField) == 0x10, "PNCHGKKMCDI.m_ControlSelector_k_u_BackingField offset mismatch");
static_assert(offsetof(PNCHGKKMCDI, m_Fence_k_u_BackingField) == 0x18, "PNCHGKKMCDI.m_Fence_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
