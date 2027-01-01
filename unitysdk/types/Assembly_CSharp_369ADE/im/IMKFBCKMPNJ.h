#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMKFBCKMPNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBE919C0)
#define IMKFBCKMPNJ_HDILBJHMBMF_OFFSET UNITYSDK_OFFSET(0xBE914F0)

namespace offsets {
struct IMKFBCKMPNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69313u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE919C0u;
    static constexpr ::std::uintptr_t kRva_HDILBJHMBMF = 0xBE914F0u;
    static constexpr int kSlot_HDILBJHMBMF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMKFBCKMPNJ_TypeDefinitionIndex = 69313u;
#pragma pack(push, 1)
class IMKFBCKMPNJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE919C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKFBCKMPNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKFBCKMPNJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDILBJHMBMF = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_HDILBJHMBMF { static constexpr ::std::uintptr_t rva = 0xBE914F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HDILBJHMBMF"; using Fn = Fn_HDILBJHMBMF; };
    ::System::Boolean HDILBJHMBMF(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKFBCKMPNJ_HDILBJHMBMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKFBCKMPNJ_HDILBJHMBMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HDILBJHMBMF(::RPG::Client::MainMissionData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMKFBCKMPNJ) == 0x10, "IMKFBCKMPNJ size mismatch");
UNITYSDK_DIAG_POP
