#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16FD3370)
#define ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_U_U_C_U_DISPLAYCLASS10_0_ASYNCLOAD_B_0_OFFSET UNITYSDK_OFFSET(0x16FD36B0)

namespace EnviromentSystem {
namespace offsets {
struct EnviroAssetProperty__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51550u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onLoadFinish = 0x18u;
    static constexpr ::std::size_t kField_temp = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x28u;
    static constexpr ::std::size_t kField_asyncCount = 0x30u;
    static constexpr ::std::size_t kField_asyncLoadTotalCount = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FD3370u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncLoad_b_u_0 = 0x16FD36B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroAssetProperty__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 51550u;
#pragma pack(push, 1)
class EnviroAssetProperty__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::EnviromentSystem::EnviroAssetProperty* u_u_4_u_this; // 0x10
    ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* onLoadFinish; // 0x18
    ::Il2CppList<::EnviromentSystem::EnviroAssetProperty__IFHBMIMLLLK*>* temp; // 0x20
    ::Il2CppObject* u_u_9_u_0; // 0x28
    ::System::Int32 asyncCount; // 0x30
    ::System::Int32 asyncLoadTotalCount; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FD3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AsyncLoad_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_AsyncLoad_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16FD36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncLoad>b__0"; using Fn = Fn_u_u_AsyncLoad_b_u_0; };
    ::System::Void u_u_AsyncLoad_b_u_0(::UnityEngine::Object* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_U_U_C_U_DISPLAYCLASS10_0_ASYNCLOAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROASSETPROPERTY_U_U_C_U_DISPLAYCLASS10_0_ASYNCLOAD_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroAssetProperty__u_u_c_u_DisplayClass10_0) == 0x38, "EnviroAssetProperty__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(EnviroAssetProperty__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x10, "EnviroAssetProperty__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EnviroAssetProperty__u_u_c_u_DisplayClass10_0, onLoadFinish) == 0x18, "EnviroAssetProperty__u_u_c_u_DisplayClass10_0.onLoadFinish offset mismatch");
static_assert(offsetof(EnviroAssetProperty__u_u_c_u_DisplayClass10_0, temp) == 0x20, "EnviroAssetProperty__u_u_c_u_DisplayClass10_0.temp offset mismatch");
static_assert(offsetof(EnviroAssetProperty__u_u_c_u_DisplayClass10_0, u_u_9_u_0) == 0x28, "EnviroAssetProperty__u_u_c_u_DisplayClass10_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(EnviroAssetProperty__u_u_c_u_DisplayClass10_0, asyncCount) == 0x30, "EnviroAssetProperty__u_u_c_u_DisplayClass10_0.asyncCount offset mismatch");
static_assert(offsetof(EnviroAssetProperty__u_u_c_u_DisplayClass10_0, asyncLoadTotalCount) == 0x34, "EnviroAssetProperty__u_u_c_u_DisplayClass10_0.asyncLoadTotalCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
