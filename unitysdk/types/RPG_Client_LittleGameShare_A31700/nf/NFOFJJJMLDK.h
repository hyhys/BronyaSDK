#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFOFJJJMLDK_HCKHNPKFLNB_OFFSET UNITYSDK_OFFSET(0x1E7590A0)
#define NFOFJJJMLDK_BGECAFPJMDA_OFFSET UNITYSDK_OFFSET(0x1E759150)
#define NFOFJJJMLDK_BGECAFPJMDA_OFFSET_2 UNITYSDK_OFFSET(0x1E759210)
#define NFOFJJJMLDK_FLKOAFFOIKJ_OFFSET UNITYSDK_OFFSET(0x1E759290)

namespace offsets {
struct NFOFJJJMLDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38826u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HCKHNPKFLNB = 0x1E7590A0u;
    static constexpr ::std::uintptr_t kRva_BGECAFPJMDA = 0x1E759150u;
    static constexpr ::std::uintptr_t kRva_BGECAFPJMDA_2 = 0x1E759210u;
    static constexpr ::std::uintptr_t kRva_FLKOAFFOIKJ = 0x1E759290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFOFJJJMLDK_TypeDefinitionIndex = 38826u;
#pragma pack(push, 1)
class NFOFJJJMLDK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HCKHNPKFLNB = ::System::Void (*)(::PBGNKMMDBGD*, ::IFBFJDCECML*, ::System::UInt32, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*);
    struct Hook_HCKHNPKFLNB { static constexpr ::std::uintptr_t rva = 0x1E7590A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCKHNPKFLNB"; using Fn = Fn_HCKHNPKFLNB; };
    static ::System::Void HCKHNPKFLNB(::PBGNKMMDBGD* a1, ::IFBFJDCECML* a2, ::System::UInt32 a3, ::RPG::GameCore::CakeRaceTargetLockStatus a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFOFJJJMLDK_HCKHNPKFLNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PBGNKMMDBGD*, ::IFBFJDCECML*, ::System::UInt32, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFOFJJJMLDK_HCKHNPKFLNB_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BGECAFPJMDA = ::PFMAAAJFLOA* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*);
    struct Hook_BGECAFPJMDA { static constexpr ::std::uintptr_t rva = 0x1E759150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGECAFPJMDA"; using Fn = Fn_BGECAFPJMDA; };
    static ::PFMAAAJFLOA* BGECAFPJMDA(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::CakeRaceTargetLockStatus a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFOFJJJMLDK_BGECAFPJMDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFMAAAJFLOA* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFOFJJJMLDK_BGECAFPJMDA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BGECAFPJMDA_2 = ::PFMAAAJFLOA* (*)(::IFBFJDCECML*, ::System::UInt32, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*);
    struct Hook_BGECAFPJMDA_2 { static constexpr ::std::uintptr_t rva = 0x1E759210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGECAFPJMDA"; using Fn = Fn_BGECAFPJMDA_2; };
    static ::PFMAAAJFLOA* BGECAFPJMDA_2(::IFBFJDCECML* a1, ::System::UInt32 a2, ::RPG::GameCore::CakeRaceTargetLockStatus a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFOFJJJMLDK_BGECAFPJMDA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFMAAAJFLOA* (*)(::IFBFJDCECML*, ::System::UInt32, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFOFJJJMLDK_BGECAFPJMDA_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FLKOAFFOIKJ = ::System::Boolean (*)(::IFBFJDCECML*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_FLKOAFFOIKJ { static constexpr ::std::uintptr_t rva = 0x1E759290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLKOAFFOIKJ"; using Fn = Fn_FLKOAFFOIKJ; };
    static ::System::Boolean FLKOAFFOIKJ(::IFBFJDCECML* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFOFJJJMLDK_FLKOAFFOIKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IFBFJDCECML*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFOFJJJMLDK_FLKOAFFOIKJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFOFJJJMLDK) == 0x10, "NFOFJJJMLDK size mismatch");
UNITYSDK_DIAG_POP
