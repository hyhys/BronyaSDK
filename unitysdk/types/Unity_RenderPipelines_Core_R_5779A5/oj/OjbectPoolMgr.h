#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_OJBECTPOOLMGR_CCTOR_OFFSET UNITYSDK_OFFSET(0x2146E960)
#define UNITYENGINE_RENDERING_OJBECTPOOLMGR_CLEAR_OFFSET UNITYSDK_OFFSET(0x2146E720)

namespace UnityEngine::Rendering {
namespace offsets {
struct OjbectPoolMgr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37191u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_AllPool = 0x3BC80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2146E960u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x2146E720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OjbectPoolMgr_TypeDefinitionIndex = 37191u;
#pragma pack(push, 1)
class OjbectPoolMgr : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Rendering::IObjPool*>** StaticGet_s_AllPool() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Rendering::IObjPool*>**>(::Il2CppClass::GetStaticFieldFromIndex(OjbectPoolMgr_TypeDefinitionIndex, 0x3BC80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2146E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_OJBECTPOOLMGR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_OJBECTPOOLMGR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x2146E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    static ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_OJBECTPOOLMGR_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_OJBECTPOOLMGR_CLEAR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OjbectPoolMgr) == 0x10, "OjbectPoolMgr size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
