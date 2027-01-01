#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJJLJFICILH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17500F90)
#define GJJLJFICILH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17500FC0)
#define GJJLJFICILH_U_U_C_ENSUREMODETYPESCACHE_B_3_0_OFFSET UNITYSDK_OFFSET(0x17500FD0)

namespace offsets {
struct GJJLJFICILH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78136u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x67F60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x67F68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17500F90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17500FC0u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureModeTypesCache_b_u_3_0 = 0x17500FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJJLJFICILH__u_u_c_TypeDefinitionIndex = 78136u;
#pragma pack(push, 1)
class GJJLJFICILH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GJJLJFICILH__u_u_c_TypeDefinitionIndex, 0x67F60u));
    }
    [[nodiscard]] static ::GJJLJFICILH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GJJLJFICILH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GJJLJFICILH__u_u_c_TypeDefinitionIndex, 0x67F68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17500F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJLJFICILH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJLJFICILH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17500FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJLJFICILH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJLJFICILH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnsureModeTypesCache_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*);
    struct Hook_u_u_EnsureModeTypesCache_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x17500FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureModeTypesCache>b__3_0"; using Fn = Fn_u_u_EnsureModeTypesCache_b_u_3_0; };
    ::System::Boolean u_u_EnsureModeTypesCache_b_u_3_0(::RPG::Client::PetMarble::Level::PetMarbleLevelModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJLJFICILH_U_U_C_ENSUREMODETYPESCACHE_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJLJFICILH_U_U_C_ENSUREMODETYPESCACHE_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJJLJFICILH__u_u_c) == 0x10, "GJJLJFICILH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
