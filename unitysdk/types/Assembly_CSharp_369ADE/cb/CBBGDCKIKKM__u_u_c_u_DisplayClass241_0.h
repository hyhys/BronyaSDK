#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS241_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD7BB0C0)
#define CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS241_0_BEGINDRAGFROMPLACEDUNIT_B_0_OFFSET UNITYSDK_OFFSET(0xD7BD6E0)

namespace offsets {
struct CBBGDCKIKKM__u_u_c_u_DisplayClass241_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87771u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_runtimeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7BB0C0u;
    static constexpr ::std::uintptr_t kRva_m_BeginDragFromPlacedUnit_b_u_0 = 0xD7BD6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBBGDCKIKKM__u_u_c_u_DisplayClass241_0_TypeDefinitionIndex = 87771u;
#pragma pack(push, 1)
class CBBGDCKIKKM__u_u_c_u_DisplayClass241_0 : public ::Il2CppObject {
public:
    ::CBBGDCKIKKM* u_u_4_u_this; // 0x10
    ::System::Int32 runtimeID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7BB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS241_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS241_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeginDragFromPlacedUnit_b_u_0 = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeginDragFromPlacedUnit_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD7BD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeginDragFromPlacedUnit>b__0"; using Fn = Fn_m_BeginDragFromPlacedUnit_b_u_0; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode m_BeginDragFromPlacedUnit_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS241_0_BEGINDRAGFROMPLACEDUNIT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS241_0_BEGINDRAGFROMPLACEDUNIT_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBBGDCKIKKM__u_u_c_u_DisplayClass241_0) == 0x20, "CBBGDCKIKKM__u_u_c_u_DisplayClass241_0 size mismatch");
static_assert(offsetof(CBBGDCKIKKM__u_u_c_u_DisplayClass241_0, u_u_4_u_this) == 0x10, "CBBGDCKIKKM__u_u_c_u_DisplayClass241_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CBBGDCKIKKM__u_u_c_u_DisplayClass241_0, runtimeID) == 0x18, "CBBGDCKIKKM__u_u_c_u_DisplayClass241_0.runtimeID offset mismatch");
UNITYSDK_DIAG_POP
