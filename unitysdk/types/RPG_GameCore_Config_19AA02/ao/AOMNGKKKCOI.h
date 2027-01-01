#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define AOMNGKKKCOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECFE4D0)
#define AOMNGKKKCOI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECFE490)
#define AOMNGKKKCOI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECFE4E0)

namespace offsets {
struct AOMNGKKKCOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24238u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOCMHABKLGJ = 0x18u;
    static constexpr ::std::size_t kField_KMDEBAKFJML = 0x20u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECFE4D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECFE490u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECFE4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOMNGKKKCOI_TypeDefinitionIndex = 24238u;
#pragma pack(push, 1)
class AOMNGKKKCOI : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* HOCMHABKLGJ; // 0x18
    ::RPG::GameCore::DynamicFloat* KMDEBAKFJML; // 0x20
    ::System::Boolean GNDCCBNILML; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECFE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMNGKKKCOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMNGKKKCOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AOMNGKKKCOI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECFE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AOMNGKKKCOI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMNGKKKCOI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AOMNGKKKCOI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMNGKKKCOI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AOMNGKKKCOI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECFE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AOMNGKKKCOI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMNGKKKCOI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AOMNGKKKCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMNGKKKCOI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOMNGKKKCOI) == 0x30, "AOMNGKKKCOI size mismatch");
static_assert(offsetof(AOMNGKKKCOI, HOCMHABKLGJ) == 0x18, "AOMNGKKKCOI.HOCMHABKLGJ offset mismatch");
static_assert(offsetof(AOMNGKKKCOI, KMDEBAKFJML) == 0x20, "AOMNGKKKCOI.KMDEBAKFJML offset mismatch");
static_assert(offsetof(AOMNGKKKCOI, GNDCCBNILML) == 0x28, "AOMNGKKKCOI.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
