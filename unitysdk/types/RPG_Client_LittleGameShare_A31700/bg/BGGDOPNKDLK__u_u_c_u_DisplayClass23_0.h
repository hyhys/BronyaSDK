#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E580E00)
#define BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS23_0_FINDPATHFINDLOCKTARGETFORREACHABLEPICKUPITEMINHALFSQUARE_B_0_OFFSET UNITYSDK_OFFSET(0x1E581ED0)

namespace offsets {
struct BGGDOPNKDLK__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38858u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_searchEndZ = 0x10u;
    static constexpr ::std::size_t kField_searchStartX = 0x14u;
    static constexpr ::std::size_t kField_searchStartZ = 0x18u;
    static constexpr ::std::size_t kField_searchEndX = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E580E00u;
    static constexpr ::std::uintptr_t kRva_m_FindPathFindLockTargetForReachablePickupItemInHalfSquare_b_u_0 = 0x1E581ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGGDOPNKDLK__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 38858u;
#pragma pack(push, 1)
class BGGDOPNKDLK__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::System::Int32 searchEndZ; // 0x10
    ::System::Int32 searchStartX; // 0x14
    ::System::Int32 searchStartZ; // 0x18
    ::System::Int32 searchEndX; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E580E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindPathFindLockTargetForReachablePickupItemInHalfSquare_b_u_0 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_FindPathFindLockTargetForReachablePickupItemInHalfSquare_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E581ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FindPathFindLockTargetForReachablePickupItemInHalfSquare>b__0"; using Fn = Fn_m_FindPathFindLockTargetForReachablePickupItemInHalfSquare_b_u_0; };
    ::System::Boolean m_FindPathFindLockTargetForReachablePickupItemInHalfSquare_b_u_0(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS23_0_FINDPATHFINDLOCKTARGETFORREACHABLEPICKUPITEMINHALFSQUARE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS23_0_FINDPATHFINDLOCKTARGETFORREACHABLEPICKUPITEMINHALFSQUARE_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGGDOPNKDLK__u_u_c_u_DisplayClass23_0) == 0x20, "BGGDOPNKDLK__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass23_0, searchEndZ) == 0x10, "BGGDOPNKDLK__u_u_c_u_DisplayClass23_0.searchEndZ offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass23_0, searchStartX) == 0x14, "BGGDOPNKDLK__u_u_c_u_DisplayClass23_0.searchStartX offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass23_0, searchStartZ) == 0x18, "BGGDOPNKDLK__u_u_c_u_DisplayClass23_0.searchStartZ offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass23_0, searchEndX) == 0x1C, "BGGDOPNKDLK__u_u_c_u_DisplayClass23_0.searchEndX offset mismatch");
UNITYSDK_DIAG_POP
