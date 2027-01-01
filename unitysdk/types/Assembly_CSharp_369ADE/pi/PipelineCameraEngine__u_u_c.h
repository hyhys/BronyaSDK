#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIPELINECAMERAENGINE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF3B6F0)
#define RPG_CLIENT_PIPELINECAMERAENGINE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEF3B720)
#define RPG_CLIENT_PIPELINECAMERAENGINE_U_U_C_ONWORLDSHIFTING_B_56_0_OFFSET UNITYSDK_OFFSET(0xEF3B730)

namespace RPG::Client {
namespace offsets {
struct PipelineCameraEngine__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72885u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x378E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_56_0 = 0x378E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF3B6F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF3B720u;
    static constexpr ::std::uintptr_t kRva_u_u_OnWorldShifting_b_u_56_0 = 0xEF3B730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PipelineCameraEngine__u_u_c_TypeDefinitionIndex = 72885u;
#pragma pack(push, 1)
class PipelineCameraEngine__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::PipelineCameraEngine__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PipelineCameraEngine__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PipelineCameraEngine__u_u_c_TypeDefinitionIndex, 0x378E0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_56_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(PipelineCameraEngine__u_u_c_TypeDefinitionIndex, 0x378E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF3B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIPELINECAMERAENGINE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIPELINECAMERAENGINE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF3B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIPELINECAMERAENGINE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIPELINECAMERAENGINE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnWorldShifting_b_u_56_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnWorldShifting_b_u_56_0 { static constexpr ::std::uintptr_t rva = 0xEF3B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnWorldShifting>b__56_0"; using Fn = Fn_u_u_OnWorldShifting_b_u_56_0; };
    ::System::Void u_u_OnWorldShifting_b_u_56_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIPELINECAMERAENGINE_U_U_C_ONWORLDSHIFTING_B_56_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIPELINECAMERAENGINE_U_U_C_ONWORLDSHIFTING_B_56_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PipelineCameraEngine__u_u_c) == 0x10, "PipelineCameraEngine__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
