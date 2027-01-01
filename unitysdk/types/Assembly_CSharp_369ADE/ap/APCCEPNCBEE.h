#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define APCCEPNCBEE_CTOR_OFFSET UNITYSDK_OFFSET(0x173B7530)
#define APCCEPNCBEE_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0x173B5EB0)
#define APCCEPNCBEE_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0x173B6760)
#define APCCEPNCBEE_FHONJDBHJGC_OFFSET UNITYSDK_OFFSET(0x173B6C90)
#define APCCEPNCBEE_IIFPGNCJCDG_OFFSET UNITYSDK_OFFSET(0x173B7130)

namespace offsets {
struct APCCEPNCBEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68183u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNOFGIMOLGC = 0x10u;
    static constexpr ::std::size_t kField_LLIAEIFPLAE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173B7530u;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0x173B5EB0u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0x173B6760u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_FHONJDBHJGC = 0x173B6C90u;
    static constexpr ::std::uintptr_t kRva_IIFPGNCJCDG = 0x173B7130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APCCEPNCBEE_TypeDefinitionIndex = 68183u;
#pragma pack(push, 1)
class APCCEPNCBEE : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    using CancelReason = ::APCCEPNCBEE__CancelReason;
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* PNOFGIMOLGC; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* LLIAEIFPLAE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173B7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCEPNCBEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCEPNCBEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0x173B5EB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCEPNCBEE_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCEPNCBEE_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0x173B6760u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCEPNCBEE_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCEPNCBEE_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FHONJDBHJGC = ::System::Void (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, ::APCCEPNCBEE__CancelReason, const ::MethodInfo*);
    struct Hook_FHONJDBHJGC { static constexpr ::std::uintptr_t rva = 0x173B6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHONJDBHJGC"; using Fn = Fn_FHONJDBHJGC; };
    ::System::Void FHONJDBHJGC(::RPG::Client::GridFightSpotLightTrack* a1, ::APCCEPNCBEE__CancelReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCEPNCBEE_FHONJDBHJGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, ::APCCEPNCBEE__CancelReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCEPNCBEE_FHONJDBHJGC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IIFPGNCJCDG = ::System::Boolean (*)(::RPG::Client::GridFightSpotLightTrack*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_IIFPGNCJCDG { static constexpr ::std::uintptr_t rva = 0x173B7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFPGNCJCDG"; using Fn = Fn_IIFPGNCJCDG; };
    static ::System::Boolean IIFPGNCJCDG(::RPG::Client::GridFightSpotLightTrack* a1, ::RPG::Client::GridFightRole* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCEPNCBEE_IIFPGNCJCDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightSpotLightTrack*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCEPNCBEE_IIFPGNCJCDG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APCCEPNCBEE) == 0x20, "APCCEPNCBEE size mismatch");
static_assert(offsetof(APCCEPNCBEE, PNOFGIMOLGC) == 0x10, "APCCEPNCBEE.PNOFGIMOLGC offset mismatch");
static_assert(offsetof(APCCEPNCBEE, LLIAEIFPLAE) == 0x18, "APCCEPNCBEE.LLIAEIFPLAE offset mismatch");
UNITYSDK_DIAG_POP
