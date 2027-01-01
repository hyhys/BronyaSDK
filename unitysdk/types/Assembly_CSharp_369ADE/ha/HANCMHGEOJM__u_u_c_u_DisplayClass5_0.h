#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HANCMHGEOJM_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1763F070)
#define HANCMHGEOJM_U_U_C_U_DISPLAYCLASS5_0_PERSISTENTASYNCLOAD_B_0_OFFSET UNITYSDK_OFFSET(0x1763F100)

namespace offsets {
struct HANCMHGEOJM__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77243u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_renderItem = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1763F070u;
    static constexpr ::std::uintptr_t kRva_u_u_PersistentAsyncLoad_b_u_0 = 0x1763F100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HANCMHGEOJM__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 77243u;
#pragma pack(push, 1)
class HANCMHGEOJM__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::HANCMHGEOJM* u_u_4_u_this; // 0x10
    ::RPG::Client::OpenWorld::StreamingItemData* renderItem; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1763F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HANCMHGEOJM_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HANCMHGEOJM_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PersistentAsyncLoad_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_u_u_PersistentAsyncLoad_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1763F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PersistentAsyncLoad>b__0"; using Fn = Fn_u_u_PersistentAsyncLoad_b_u_0; };
    ::System::Void u_u_PersistentAsyncLoad_b_u_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HANCMHGEOJM_U_U_C_U_DISPLAYCLASS5_0_PERSISTENTASYNCLOAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HANCMHGEOJM_U_U_C_U_DISPLAYCLASS5_0_PERSISTENTASYNCLOAD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HANCMHGEOJM__u_u_c_u_DisplayClass5_0) == 0x20, "HANCMHGEOJM__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(HANCMHGEOJM__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "HANCMHGEOJM__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HANCMHGEOJM__u_u_c_u_DisplayClass5_0, renderItem) == 0x18, "HANCMHGEOJM__u_u_c_u_DisplayClass5_0.renderItem offset mismatch");
UNITYSDK_DIAG_POP
