#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE882FC0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE882FF0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_U_U_C_INITTRANSFORMCHANGECALLBACK_B_106_0_OFFSET UNITYSDK_OFFSET(0xE883000)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimView__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80773u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x42140u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_106_0 = 0x42148u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE882FC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE882FF0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitTransformChangeCallback_b_u_106_0 = 0xE883000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimView__u_u_c_TypeDefinitionIndex = 80773u;
#pragma pack(push, 1)
class FiveDimView__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::LittleGame::FiveDim::FiveDimView__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimView__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimView__u_u_c_TypeDefinitionIndex, 0x42140u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_106_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimView__u_u_c_TypeDefinitionIndex, 0x42148u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE882FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE882FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitTransformChangeCallback_b_u_106_0 = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimView*, const ::MethodInfo*);
    struct Hook_u_u_InitTransformChangeCallback_b_u_106_0 { static constexpr ::std::uintptr_t rva = 0xE883000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitTransformChangeCallback>b__106_0"; using Fn = Fn_u_u_InitTransformChangeCallback_b_u_106_0; };
    ::System::Void u_u_InitTransformChangeCallback_b_u_106_0(::RPG::Client::LittleGame::FiveDim::FiveDimView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_U_U_C_INITTRANSFORMCHANGECALLBACK_B_106_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMVIEW_U_U_C_INITTRANSFORMCHANGECALLBACK_B_106_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimView__u_u_c) == 0x10, "FiveDimView__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
