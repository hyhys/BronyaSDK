#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDBIPEFKBOP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCB96BD0)
#define NDBIPEFKBOP_U_U_C_U_DISPLAYCLASS4_0_PRELOADASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xCB970A0)

namespace offsets {
struct NDBIPEFKBOP__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62090u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onComplete = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::size_t kField_preloadedNum = 0x20u;
    static constexpr ::std::size_t kField_preloadCount = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB96BD0u;
    static constexpr ::std::uintptr_t kRva_m_PreloadAsync_b_u_0 = 0xCB970A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDBIPEFKBOP__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 62090u;
#pragma pack(push, 1)
class NDBIPEFKBOP__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::OnPreloadOperationDelegate* onComplete; // 0x10
    ::DHGOECAECHA* u_u_9_u_0; // 0x18
    ::System::Int32 preloadedNum; // 0x20
    ::System::Int32 preloadCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB96BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDBIPEFKBOP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDBIPEFKBOP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreloadAsync_b_u_0 = ::System::Void (*)(void*, ::AIBOPLOBAFN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PreloadAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCB970A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreloadAsync>b__0"; using Fn = Fn_m_PreloadAsync_b_u_0; };
    ::System::Void m_PreloadAsync_b_u_0(::AIBOPLOBAFN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDBIPEFKBOP_U_U_C_U_DISPLAYCLASS4_0_PRELOADASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIBOPLOBAFN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDBIPEFKBOP_U_U_C_U_DISPLAYCLASS4_0_PRELOADASYNC_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDBIPEFKBOP__u_u_c_u_DisplayClass4_0) == 0x28, "NDBIPEFKBOP__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(NDBIPEFKBOP__u_u_c_u_DisplayClass4_0, onComplete) == 0x10, "NDBIPEFKBOP__u_u_c_u_DisplayClass4_0.onComplete offset mismatch");
static_assert(offsetof(NDBIPEFKBOP__u_u_c_u_DisplayClass4_0, u_u_9_u_0) == 0x18, "NDBIPEFKBOP__u_u_c_u_DisplayClass4_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(NDBIPEFKBOP__u_u_c_u_DisplayClass4_0, preloadedNum) == 0x20, "NDBIPEFKBOP__u_u_c_u_DisplayClass4_0.preloadedNum offset mismatch");
static_assert(offsetof(NDBIPEFKBOP__u_u_c_u_DisplayClass4_0, preloadCount) == 0x24, "NDBIPEFKBOP__u_u_c_u_DisplayClass4_0.preloadCount offset mismatch");
UNITYSDK_DIAG_POP
