#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B3EC0)
#define HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS13_0_OPENLEVELPROGRESS_B_0_OFFSET UNITYSDK_OFFSET(0x177B4910)

namespace offsets {
struct HIJKHNMJNCP__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86125u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeCompletion = 0x10u;
    static constexpr ::std::size_t kField_isAutoPlay = 0x18u;
    static constexpr ::std::size_t kField_levelID = 0x1Cu;
    static constexpr ::std::size_t kField_currentNodeID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177B3EC0u;
    static constexpr ::std::uintptr_t kRva_m_OpenLevelProgress_b_u_0 = 0x177B4910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIJKHNMJNCP__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 86125u;
#pragma pack(push, 1)
class HIJKHNMJNCP__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* closeCompletion; // 0x10
    ::System::Boolean isAutoPlay; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 levelID; // 0x1C
    ::System::UInt32 currentNodeID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177B3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenLevelProgress_b_u_0 = ::HFLOBMIGPCJ* (*)(void*, ::GCDDOPGIKFC__LKIEHCBAOGL*, const ::MethodInfo*);
    struct Hook_m_OpenLevelProgress_b_u_0 { static constexpr ::std::uintptr_t rva = 0x177B4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenLevelProgress>b__0"; using Fn = Fn_m_OpenLevelProgress_b_u_0; };
    ::HFLOBMIGPCJ* m_OpenLevelProgress_b_u_0(::GCDDOPGIKFC__LKIEHCBAOGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS13_0_OPENLEVELPROGRESS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFLOBMIGPCJ* (*)(void*, ::GCDDOPGIKFC__LKIEHCBAOGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS13_0_OPENLEVELPROGRESS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIJKHNMJNCP__u_u_c_u_DisplayClass13_0) == 0x28, "HIJKHNMJNCP__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass13_0, closeCompletion) == 0x10, "HIJKHNMJNCP__u_u_c_u_DisplayClass13_0.closeCompletion offset mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass13_0, isAutoPlay) == 0x18, "HIJKHNMJNCP__u_u_c_u_DisplayClass13_0.isAutoPlay offset mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass13_0, levelID) == 0x1C, "HIJKHNMJNCP__u_u_c_u_DisplayClass13_0.levelID offset mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass13_0, currentNodeID) == 0x20, "HIJKHNMJNCP__u_u_c_u_DisplayClass13_0.currentNodeID offset mismatch");
UNITYSDK_DIAG_POP
