#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCPNALBMKIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F8D10)
#define LCPNALBMKIB_HDILBJHMBMF_OFFSET UNITYSDK_OFFSET(0xC5F8DB0)
#define LCPNALBMKIB_DANKHPIIDOH_OFFSET UNITYSDK_OFFSET(0xC5F8F80)

namespace offsets {
struct LCPNALBMKIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69299u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACBJKDENILN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F8D10u;
    static constexpr ::std::uintptr_t kRva_HDILBJHMBMF = 0xC5F8DB0u;
    static constexpr int kSlot_HDILBJHMBMF = 4;
    static constexpr ::std::uintptr_t kRva_DANKHPIIDOH = 0xC5F8F80u;
    static constexpr int kSlot_DANKHPIIDOH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCPNALBMKIB_TypeDefinitionIndex = 69299u;
#pragma pack(push, 1)
class LCPNALBMKIB : public ::Il2CppObject {
public:
    ::Il2CppList<::GMPLIFIKJGC*>* ACBJKDENILN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCPNALBMKIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCPNALBMKIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDILBJHMBMF = ::System::Void (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_HDILBJHMBMF { static constexpr ::std::uintptr_t rva = 0xC5F8DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HDILBJHMBMF"; using Fn = Fn_HDILBJHMBMF; };
    ::System::Void HDILBJHMBMF(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCPNALBMKIB_HDILBJHMBMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCPNALBMKIB_HDILBJHMBMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HDILBJHMBMF(::RPG::Client::MainMissionData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DANKHPIIDOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DANKHPIIDOH { static constexpr ::std::uintptr_t rva = 0xC5F8F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DANKHPIIDOH"; using Fn = Fn_DANKHPIIDOH; };
    ::System::Void DANKHPIIDOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCPNALBMKIB_DANKHPIIDOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCPNALBMKIB_DANKHPIIDOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DANKHPIIDOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCPNALBMKIB) == 0x18, "LCPNALBMKIB size mismatch");
static_assert(offsetof(LCPNALBMKIB, ACBJKDENILN) == 0x10, "LCPNALBMKIB.ACBJKDENILN offset mismatch");
UNITYSDK_DIAG_POP
