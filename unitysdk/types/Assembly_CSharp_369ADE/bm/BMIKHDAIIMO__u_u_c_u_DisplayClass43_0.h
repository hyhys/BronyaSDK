#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCE20050)
#define BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS43_0_PERSISTENTASYNCLOAD_B_0_OFFSET UNITYSDK_OFFSET(0xCE24900)

namespace offsets {
struct BMIKHDAIIMO__u_u_c_u_DisplayClass43_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77238u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderItem = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE20050u;
    static constexpr ::std::uintptr_t kRva_u_u_PersistentAsyncLoad_b_u_0 = 0xCE24900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMIKHDAIIMO__u_u_c_u_DisplayClass43_0_TypeDefinitionIndex = 77238u;
#pragma pack(push, 1)
class BMIKHDAIIMO__u_u_c_u_DisplayClass43_0 : public ::Il2CppObject {
public:
    ::RPG::Client::OpenWorld::StreamingItemData* renderItem; // 0x10
    ::BMIKHDAIIMO* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE20050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PersistentAsyncLoad_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_u_u_PersistentAsyncLoad_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCE24900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PersistentAsyncLoad>b__0"; using Fn = Fn_u_u_PersistentAsyncLoad_b_u_0; };
    ::System::Void u_u_PersistentAsyncLoad_b_u_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS43_0_PERSISTENTASYNCLOAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIKHDAIIMO_U_U_C_U_DISPLAYCLASS43_0_PERSISTENTASYNCLOAD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMIKHDAIIMO__u_u_c_u_DisplayClass43_0) == 0x20, "BMIKHDAIIMO__u_u_c_u_DisplayClass43_0 size mismatch");
static_assert(offsetof(BMIKHDAIIMO__u_u_c_u_DisplayClass43_0, renderItem) == 0x10, "BMIKHDAIIMO__u_u_c_u_DisplayClass43_0.renderItem offset mismatch");
static_assert(offsetof(BMIKHDAIIMO__u_u_c_u_DisplayClass43_0, u_u_4_u_this) == 0x18, "BMIKHDAIIMO__u_u_c_u_DisplayClass43_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
