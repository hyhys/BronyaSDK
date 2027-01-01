#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define DILOEOCKNMI_CTOR_OFFSET UNITYSDK_OFFSET(0x109EFFB0)
#define DILOEOCKNMI_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0x109EFFC0)
#define DILOEOCKNMI_UPDATEADDROLE_OFFSET UNITYSDK_OFFSET(0x109F02A0)

namespace offsets {
struct DILOEOCKNMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68483u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109EFFB0u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0x109EFFC0u;
    static constexpr int kSlot_IsConcernedWith = 4;
    static constexpr ::std::uintptr_t kRva_UpdateAddRole = 0x109F02A0u;
    static constexpr int kSlot_UpdateAddRole = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DILOEOCKNMI_TypeDefinitionIndex = 68483u;
#pragma pack(push, 1)
class DILOEOCKNMI : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::RPG::Client::GridFightTrailblazeEffect* LBNBPMIFDHI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTrailblazeEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109EFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTrailblazeEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILOEOCKNMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrailblazeEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILOEOCKNMI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0x109EFFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILOEOCKNMI_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILOEOCKNMI_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_UpdateAddRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateAddRole { static constexpr ::std::uintptr_t rva = 0x109F02A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateAddRole"; using Fn = Fn_UpdateAddRole; };
    ::System::Void UpdateAddRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILOEOCKNMI_UPDATEADDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILOEOCKNMI_UPDATEADDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DILOEOCKNMI) == 0x18, "DILOEOCKNMI size mismatch");
static_assert(offsetof(DILOEOCKNMI, LBNBPMIFDHI) == 0x10, "DILOEOCKNMI.LBNBPMIFDHI offset mismatch");
UNITYSDK_DIAG_POP
