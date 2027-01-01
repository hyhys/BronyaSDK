#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF8F7B10)
#define RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS17_0_GETPREDOWNLOADALLSIZE_B_0_OFFSET UNITYSDK_OFFSET(0xF8FB6B0)

namespace RPG::Client {
namespace offsets {
struct VersionUpdateMgr__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63826u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_board = 0x10u;
    static constexpr ::std::size_t kField_queue = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8F7B10u;
    static constexpr ::std::uintptr_t kRva_m_GetPredownloadAllSize_b_u_0 = 0xF8FB6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionUpdateMgr__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 63826u;
#pragma pack(push, 1)
class VersionUpdateMgr__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::JIAFOPELMJJ* board; // 0x10
    ::EJLIOMPMHHI* queue; // 0x18
    ::Il2CppObject* callback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8F7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPredownloadAllSize_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPredownloadAllSize_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF8FB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPredownloadAllSize>b__0"; using Fn = Fn_m_GetPredownloadAllSize_b_u_0; };
    ::System::Void m_GetPredownloadAllSize_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS17_0_GETPREDOWNLOADALLSIZE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_U_U_C_U_DISPLAYCLASS17_0_GETPREDOWNLOADALLSIZE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionUpdateMgr__u_u_c_u_DisplayClass17_0) == 0x28, "VersionUpdateMgr__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(VersionUpdateMgr__u_u_c_u_DisplayClass17_0, board) == 0x10, "VersionUpdateMgr__u_u_c_u_DisplayClass17_0.board offset mismatch");
static_assert(offsetof(VersionUpdateMgr__u_u_c_u_DisplayClass17_0, queue) == 0x18, "VersionUpdateMgr__u_u_c_u_DisplayClass17_0.queue offset mismatch");
static_assert(offsetof(VersionUpdateMgr__u_u_c_u_DisplayClass17_0, callback) == 0x20, "VersionUpdateMgr__u_u_c_u_DisplayClass17_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
