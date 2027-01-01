#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E82B0B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2GETTICKS_OFFSET UNITYSDK_OFFSET(0x1E826180)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2GETMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x1E82A760)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2GETMILLISECONDSANDRESET_OFFSET UNITYSDK_OFFSET(0x1E826190)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2YIELD_OFFSET UNITYSDK_OFFSET(0x1E8261A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2HASH_OFFSET UNITYSDK_OFFSET(0x1E82B040)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Timers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38380u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_invFrequency = 0x15660u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E82B0B0u;
    static constexpr ::std::uintptr_t kRva_b2GetTicks = 0x1E826180u;
    static constexpr ::std::uintptr_t kRva_b2GetMilliseconds = 0x1E82A760u;
    static constexpr ::std::uintptr_t kRva_b2GetMillisecondsAndReset = 0x1E826190u;
    static constexpr ::std::uintptr_t kRva_b2Yield = 0x1E8261A0u;
    static constexpr ::std::uintptr_t kRva_b2Hash = 0x1E82B040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Timers_TypeDefinitionIndex = 38380u;
#pragma pack(push, 1)
class B2Timers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Double* StaticGet_s_invFrequency() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(B2Timers_TypeDefinitionIndex, 0x15660u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E82B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_b2GetTicks = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_b2GetTicks { static constexpr ::std::uintptr_t rva = 0x1E826180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetTicks"; using Fn = Fn_b2GetTicks; };
    static ::System::UInt64 b2GetTicks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2GETTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2GETTICKS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2GetMilliseconds = ::System::Single (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_b2GetMilliseconds { static constexpr ::std::uintptr_t rva = 0x1E82A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetMilliseconds"; using Fn = Fn_b2GetMilliseconds; };
    static ::System::Single b2GetMilliseconds(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2GETMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2GETMILLISECONDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetMillisecondsAndReset = ::System::Single (*)(::System::UInt64*, const ::MethodInfo*);
    struct Hook_b2GetMillisecondsAndReset { static constexpr ::std::uintptr_t rva = 0x1E826190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetMillisecondsAndReset"; using Fn = Fn_b2GetMillisecondsAndReset; };
    static ::System::Single b2GetMillisecondsAndReset(::System::UInt64* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2GETMILLISECONDSANDRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2GETMILLISECONDSANDRESET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Yield = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_b2Yield { static constexpr ::std::uintptr_t rva = 0x1E8261A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Yield"; using Fn = Fn_b2Yield; };
    static ::System::Void b2Yield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2YIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2YIELD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_b2Hash = ::System::UInt32 (*)(::System::UInt32, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2Hash { static constexpr ::std::uintptr_t rva = 0x1E82B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Hash"; using Fn = Fn_b2Hash; };
    static ::System::UInt32 b2Hash(::System::UInt32 a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2HASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TIMERS_B2HASH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Timers) == 0x10, "B2Timers size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
