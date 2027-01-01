#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDLDMDFIOMP_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFB71FE0)
#define DDLDMDFIOMP_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_G_ONSCENEENTERED_0_OFFSET UNITYSDK_OFFSET(0xFB722E0)
#define DDLDMDFIOMP_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_1_OFFSET UNITYSDK_OFFSET(0xFB723B0)

namespace offsets {
struct DDLDMDFIOMP__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60309u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_activityService = 0x10u;
    static constexpr ::std::size_t kField_matchId = 0x18u;
    static constexpr ::std::size_t kField_trackId = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB71FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_g_u_OnSceneEntered_0 = 0xFB722E0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1 = 0xFB723B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDLDMDFIOMP__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 60309u;
#pragma pack(push, 1)
class DDLDMDFIOMP__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::OJHMEHAHDNI* activityService; // 0x10
    ::System::UInt32 matchId; // 0x18
    ::System::UInt32 trackId; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB71FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDLDMDFIOMP_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDLDMDFIOMP_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_g_u_OnSceneEntered_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_g_u_OnSceneEntered_0 { static constexpr ::std::uintptr_t rva = 0xFB722E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>g__OnSceneEntered|0"; using Fn = Fn_m_OnTaskBegin_g_u_OnSceneEntered_0; };
    ::System::Void m_OnTaskBegin_g_u_OnSceneEntered_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDLDMDFIOMP_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_G_ONSCENEENTERED_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDLDMDFIOMP_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_G_ONSCENEENTERED_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1 { static constexpr ::std::uintptr_t rva = 0xFB723B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1"; using Fn = Fn_m_OnTaskBegin_b_u_1; };
    ::System::Void m_OnTaskBegin_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDLDMDFIOMP_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDLDMDFIOMP_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDLDMDFIOMP__u_u_c_u_DisplayClass1_0) == 0x20, "DDLDMDFIOMP__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(DDLDMDFIOMP__u_u_c_u_DisplayClass1_0, activityService) == 0x10, "DDLDMDFIOMP__u_u_c_u_DisplayClass1_0.activityService offset mismatch");
static_assert(offsetof(DDLDMDFIOMP__u_u_c_u_DisplayClass1_0, matchId) == 0x18, "DDLDMDFIOMP__u_u_c_u_DisplayClass1_0.matchId offset mismatch");
static_assert(offsetof(DDLDMDFIOMP__u_u_c_u_DisplayClass1_0, trackId) == 0x1C, "DDLDMDFIOMP__u_u_c_u_DisplayClass1_0.trackId offset mismatch");
UNITYSDK_DIAG_POP
