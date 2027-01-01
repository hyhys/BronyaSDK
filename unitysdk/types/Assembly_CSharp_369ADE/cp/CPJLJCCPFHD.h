#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define CPJLJCCPFHD_CTOR_OFFSET UNITYSDK_OFFSET(0xF307270)
#define CPJLJCCPFHD_UPDATESTART_OFFSET UNITYSDK_OFFSET(0xF306950)
#define CPJLJCCPFHD_UPDATEDONE_OFFSET UNITYSDK_OFFSET(0xF307030)

namespace offsets {
struct CPJLJCCPFHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68336u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKKMEHBICLN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF307270u;
    static constexpr ::std::uintptr_t kRva_UpdateStart = 0xF306950u;
    static constexpr int kSlot_UpdateStart = 6;
    static constexpr ::std::uintptr_t kRva_UpdateDone = 0xF307030u;
    static constexpr int kSlot_UpdateDone = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPJLJCCPFHD_TypeDefinitionIndex = 68336u;
#pragma pack(push, 1)
class CPJLJCCPFHD : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::Il2CppList<::RPG::Client::GridFightAdditionalTraitRoleChooseTraitEffect*>* CKKMEHBICLN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF307270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJLJCCPFHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJLJCCPFHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStart { static constexpr ::std::uintptr_t rva = 0xF306950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart; };
    ::System::Void UpdateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJLJCCPFHD_UPDATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJLJCCPFHD_UPDATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDone { static constexpr ::std::uintptr_t rva = 0xF307030u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateDone"; using Fn = Fn_UpdateDone; };
    ::System::Void UpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJLJCCPFHD_UPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJLJCCPFHD_UPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPJLJCCPFHD) == 0x18, "CPJLJCCPFHD size mismatch");
static_assert(offsetof(CPJLJCCPFHD, CKKMEHBICLN) == 0x10, "CPJLJCCPFHD.CKKMEHBICLN offset mismatch");
UNITYSDK_DIAG_POP
