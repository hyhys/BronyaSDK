#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJOGAHHOJMH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9C4700)
#define MJOGAHHOJMH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC9C4740)
#define MJOGAHHOJMH_U_U_C_SETUPVIEW_B_11_0_OFFSET UNITYSDK_OFFSET(0xC9C4750)

namespace offsets {
struct MJOGAHHOJMH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75603u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2020u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x2028u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC9C4700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9C4740u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupView_b_u_11_0 = 0xC9C4750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJOGAHHOJMH__u_u_c_TypeDefinitionIndex = 75603u;
#pragma pack(push, 1)
class MJOGAHHOJMH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MJOGAHHOJMH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MJOGAHHOJMH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MJOGAHHOJMH__u_u_c_TypeDefinitionIndex, 0x2020u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MJOGAHHOJMH__u_u_c_TypeDefinitionIndex, 0x2028u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC9C4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9C4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupView_b_u_11_0 = ::System::Int32 (*)(void*, ::RPG::Client::RogueMagicScepterDataItem*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*);
    struct Hook_u_u_SetupView_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xC9C4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupView>b__11_0"; using Fn = Fn_u_u_SetupView_b_u_11_0; };
    ::System::Int32 u_u_SetupView_b_u_11_0(::RPG::Client::RogueMagicScepterDataItem* a1, ::RPG::Client::RogueMagicScepterDataItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJOGAHHOJMH_U_U_C_SETUPVIEW_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueMagicScepterDataItem*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJOGAHHOJMH_U_U_C_SETUPVIEW_B_11_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJOGAHHOJMH__u_u_c) == 0x10, "MJOGAHHOJMH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
