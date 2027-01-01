#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJIJOGCFJDN.h"

#define HABKNNCLNKD_CTOR_OFFSET UNITYSDK_OFFSET(0x176206A0)
#define HABKNNCLNKD_GET_COST_OFFSET UNITYSDK_OFFSET(0x17620690)
#define HABKNNCLNKD_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0x17620760)
#define HABKNNCLNKD_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x17620830)

namespace offsets {
struct HABKNNCLNKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82526u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHIFIODLPCB = 0x28u;
    static constexpr ::std::size_t kField_m_Cost_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176206A0u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0x17620690u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0x17620760u;
    static constexpr int kSlot_MOKNCFJICIC = 4;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0x17620830u;
    static constexpr int kSlot_DHFBDMHFNIK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HABKNNCLNKD_TypeDefinitionIndex = 82526u;
#pragma pack(push, 1)
class HABKNNCLNKD : public ::LJIJOGCFJDN {
public:
    ::System::Int32 CHIFIODLPCB; // 0x28
    ::System::Int32 m_Cost_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176206A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::FCOJPEGEIEI* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABKNNCLNKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABKNNCLNKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Cost = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0x17620690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::Int32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABKNNCLNKD_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABKNNCLNKD_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0x17620760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABKNNCLNKD_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABKNNCLNKD_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MOKNCFJICIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0x17620830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABKNNCLNKD_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABKNNCLNKD_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHFBDMHFNIK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HABKNNCLNKD) == 0x30, "HABKNNCLNKD size mismatch");
static_assert(offsetof(HABKNNCLNKD, CHIFIODLPCB) == 0x28, "HABKNNCLNKD.CHIFIODLPCB offset mismatch");
static_assert(offsetof(HABKNNCLNKD, m_Cost_k_u_BackingField) == 0x2C, "HABKNNCLNKD.m_Cost_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
