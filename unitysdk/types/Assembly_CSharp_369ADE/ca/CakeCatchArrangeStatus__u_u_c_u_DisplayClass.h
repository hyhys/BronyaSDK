#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKECATCHARRANGESTATUS_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB78600)
#define RPG_CLIENT_CAKECATCHARRANGESTATUS_U_U_C_U_DISPLAYCLASS13_0_ISPLACEDINFREEAREA_B_0_OFFSET UNITYSDK_OFFSET(0xDB78720)

namespace RPG::Client {
namespace offsets {
struct CakeCatchArrangeStatus__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65599u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_slotId = 0x10u;
    static constexpr ::std::size_t kField_index = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB78600u;
    static constexpr ::std::uintptr_t kRva_m_IsPlacedInFreeArea_b_u_0 = 0xDB78720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchArrangeStatus__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 65599u;
#pragma pack(push, 1)
class CakeCatchArrangeStatus__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::UInt32 slotId; // 0x10
    ::System::Int32 index; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB78600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsPlacedInFreeArea_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::CakeCatchFreeAreaPosition*, const ::MethodInfo*);
    struct Hook_m_IsPlacedInFreeArea_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB78720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsPlacedInFreeArea>b__0"; using Fn = Fn_m_IsPlacedInFreeArea_b_u_0; };
    ::System::Boolean m_IsPlacedInFreeArea_b_u_0(::RPG::Client::CakeCatchFreeAreaPosition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGESTATUS_U_U_C_U_DISPLAYCLASS13_0_ISPLACEDINFREEAREA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CakeCatchFreeAreaPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGESTATUS_U_U_C_U_DISPLAYCLASS13_0_ISPLACEDINFREEAREA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchArrangeStatus__u_u_c_u_DisplayClass13_0) == 0x18, "CakeCatchArrangeStatus__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(CakeCatchArrangeStatus__u_u_c_u_DisplayClass13_0, slotId) == 0x10, "CakeCatchArrangeStatus__u_u_c_u_DisplayClass13_0.slotId offset mismatch");
static_assert(offsetof(CakeCatchArrangeStatus__u_u_c_u_DisplayClass13_0, index) == 0x14, "CakeCatchArrangeStatus__u_u_c_u_DisplayClass13_0.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
