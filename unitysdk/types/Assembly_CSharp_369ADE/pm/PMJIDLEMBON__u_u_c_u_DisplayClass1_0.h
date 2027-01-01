#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMJIDLEMBON_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD47D890)
#define PMJIDLEMBON_U_U_C_U_DISPLAYCLASS1_0_CREATEITEM_B_0_OFFSET UNITYSDK_OFFSET(0xD47D8B0)

namespace offsets {
struct PMJIDLEMBON__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68679u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_equip = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD47D890u;
    static constexpr ::std::uintptr_t kRva_m_CreateItem_b_u_0 = 0xD47D8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMJIDLEMBON__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 68679u;
#pragma pack(push, 1)
class PMJIDLEMBON__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::PMJIDLEMBON* u_u_4_u_this; // 0x10
    ::RPG::Client::EquipmentItemData* equip; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD47D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJIDLEMBON_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJIDLEMBON_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateItem_b_u_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateItem_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD47D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateItem>b__0"; using Fn = Fn_m_CreateItem_b_u_0; };
    ::System::String* m_CreateItem_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJIDLEMBON_U_U_C_U_DISPLAYCLASS1_0_CREATEITEM_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJIDLEMBON_U_U_C_U_DISPLAYCLASS1_0_CREATEITEM_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMJIDLEMBON__u_u_c_u_DisplayClass1_0) == 0x20, "PMJIDLEMBON__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(PMJIDLEMBON__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "PMJIDLEMBON__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PMJIDLEMBON__u_u_c_u_DisplayClass1_0, equip) == 0x18, "PMJIDLEMBON__u_u_c_u_DisplayClass1_0.equip offset mismatch");
UNITYSDK_DIAG_POP
